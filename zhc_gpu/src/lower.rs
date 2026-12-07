//! Lowering of a scheduled HPU program to a [`GpuProgram`].
//!
//! The scheduled HPU dialect is SSA. Every ciphertext value outside a `Batch` region is an affine
//! combination of *base* values: input blocks, PBS outputs and constants. The lowering tracks
//! that combination symbolically and only gives a value a slot when a PBS reads it or an output
//! stores it. A value that is exactly one base value is referenced in place.
//!
//! Each `Batch` region becomes one `Affine` launch computing the PBS sources not already in a
//! slot, one `KsBatch`, and one `PbsBatch` per output count present in the region. Output
//! stores become one final `Affine` launch.
use std::collections::{BTreeMap, HashMap};

use zhc::crypto::integer_semantics::SpecBlock;
use zhc::ir::{IR, ValId};
use zhc::langs::hpulang::{HpuInstructionSet, HpuLang, TDstId, TSrcId};

use crate::program::{Csr, GpuLut, GpuOp, GpuProgram, LutId, Slot};

#[derive(Debug, Clone, PartialEq, Eq)]
pub struct LowerError(pub String);

impl std::fmt::Display for LowerError {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        write!(f, "GPU lowering: {}", self.0)
    }
}
impl std::error::Error for LowerError {}

fn unsupported<T>(what: impl std::fmt::Display) -> Result<T, LowerError> {
    Err(LowerError(format!("unsupported instruction {what}")))
}

/// `sum(coeff * slot) + cst`: coefficients signed, constant in plaintext units, all wrapping.
#[derive(Clone, Debug, Default, PartialEq, Eq, Hash)]
struct Expr {
    terms: BTreeMap<Slot, i64>,
    cst: u64,
}

impl Expr {
    fn slot(s: Slot) -> Self {
        Expr {
            terms: BTreeMap::from([(s, 1)]),
            cst: 0,
        }
    }
    fn constant(c: u64) -> Self {
        Expr {
            terms: BTreeMap::new(),
            cst: c,
        }
    }
    fn as_slot(&self) -> Option<Slot> {
        match (self.cst, self.terms.iter().next()) {
            (0, Some((s, 1))) if self.terms.len() == 1 => Some(*s),
            _ => None,
        }
    }
    fn scaled(&self, k: i64) -> Self {
        let mut out = Expr::constant(self.cst.wrapping_mul(k as u64));
        for (s, c) in &self.terms {
            out.add_term(*s, c.wrapping_mul(k));
        }
        out
    }
    fn plus(&self, other: &Expr) -> Self {
        let mut out = self.clone();
        out.cst = out.cst.wrapping_add(other.cst);
        for (s, c) in &other.terms {
            out.add_term(*s, *c);
        }
        out
    }
    fn plus_cst(&self, c: u64) -> Self {
        let mut out = self.clone();
        out.cst = out.cst.wrapping_add(c);
        out
    }
    fn add_term(&mut self, s: Slot, c: i64) {
        let e = self.terms.entry(s).or_insert(0);
        *e = e.wrapping_add(c);
        if *e == 0 {
            self.terms.remove(&s);
        }
    }
}

#[derive(Default)]
struct Lowering {
    n_slots: u32,
    exprs: HashMap<ValId, Expr>,
    inputs: Vec<(TSrcId, Slot)>,
    input_slot: HashMap<TSrcId, Slot>,
    outputs: Vec<(TDstId, Slot)>,
    luts: Vec<GpuLut>,
    ops: Vec<GpuOp>,
    /// Rows already emitted before a batch, so an identical expression is computed once.
    materialized: HashMap<Expr, Slot>,
    /// Rows of the final output launch, kept apart since they only exist at the very end.
    materialized_out: HashMap<Expr, Slot>,
}

impl Lowering {
    fn fresh(&mut self) -> Slot {
        self.n_slots += 1;
        self.n_slots - 1
    }

    fn expr(&self, v: ValId) -> Result<Expr, LowerError> {
        self.exprs
            .get(&v)
            .cloned()
            .ok_or_else(|| LowerError(format!("value {v:?} used before definition")))
    }

    fn lut_id(&mut self, lut: GpuLut) -> LutId {
        match self.luts.iter().position(|l| *l == lut) {
            Some(i) => i as LutId,
            None => {
                self.luts.push(lut);
                (self.luts.len() - 1) as LutId
            }
        }
    }

    /// Returns a slot holding `e`, appending a row to `rows` if it must be computed.
    fn materialize(&mut self, e: &Expr, rows: &mut Csr, epilogue: bool) -> Slot {
        if let Some(s) = e.as_slot() {
            return s;
        }
        if let Some(s) = self.materialized.get(e) {
            return *s;
        }
        if let Some(s) = self.materialized_out.get(e).filter(|_| epilogue) {
            return *s;
        }
        let out = self.fresh();
        for (s, k) in &e.terms {
            rows.col.push(*s);
            rows.coeff.push(*k);
        }
        rows.row_ptr.push(rows.col.len() as u32);
        rows.constant.push(e.cst);
        rows.out.push(out);
        let cache = if epilogue {
            &mut self.materialized_out
        } else {
            &mut self.materialized
        };
        cache.insert(e.clone(), out);
        out
    }

    fn lower_batch(
        &mut self,
        block: &IR<HpuLang>,
        args: &[ValId],
        rets: &[ValId],
    ) -> Result<(), LowerError> {
        use HpuInstructionSet::*;
        // Batch arguments are bound to the BatchArg positions in increasing order, and the
        // returns come out in increasing BatchRet position order (see the HPU interpreter).
        let mut arg_positions: Vec<_> = block
            .walk_ops_linear()
            .filter_map(|op| match op.get_instruction() {
                BatchArg { pos, .. } => Some(*pos),
                _ => None,
            })
            .collect();
        arg_positions.sort_unstable();
        if arg_positions.len() != args.len() {
            return Err(LowerError("batch argument count mismatch".into()));
        }
        let arg_of_pos: HashMap<_, usize> = arg_positions
            .iter()
            .enumerate()
            .map(|(i, p)| (*p, i))
            .collect();

        // Inner values: a batch argument index or a PBS output slot.
        enum Inner {
            Arg(usize),
            Out(Slot),
        }
        let mut inner: HashMap<ValId, Inner> = HashMap::new();
        // (argument index, lut, output slots)
        let mut samples: Vec<(usize, LutId, Vec<Slot>)> = Vec::new();
        let mut ret_of_pos: BTreeMap<_, ValId> = BTreeMap::new();

        for op in block.walk_ops_linear() {
            let a = op.get_arg_valids();
            let r = op.get_return_valids();
            let (lut, n_out) = match op.get_instruction() {
                BatchArg { pos, .. } => {
                    inner.insert(r[0], Inner::Arg(arg_of_pos[pos]));
                    continue;
                }
                BatchRet { pos, .. } => {
                    ret_of_pos.insert(*pos, a[0]);
                    continue;
                }
                Pbs { lut } | PbsF { lut } => (GpuLut::One(lut.clone()), 1),
                Pbs2 { lut } | Pbs2F { lut } => (GpuLut::Two(lut.clone()), 2),
                other => return unsupported(format!("{other:?} inside a batch")),
            };
            let Some(Inner::Arg(src)) = inner.get(&a[0]) else {
                return Err(LowerError("PBS source is not a batch argument".into()));
            };
            let src = *src;
            let id = self.lut_id(lut);
            let outs: Vec<Slot> = (0..n_out).map(|_| self.fresh()).collect();
            for (v, s) in r.iter().zip(&outs) {
                inner.insert(*v, Inner::Out(*s));
            }
            samples.push((src, id, outs));
        }
        if samples.is_empty() {
            return Err(LowerError("empty batch".into()));
        }

        // Sources: the non-trivial ones are computed in one affine launch.
        let mut rows = Csr::default();
        let mut arg_slot: Vec<Option<Slot>> = vec![None; args.len()];
        let mut ks_srcs: Vec<Slot> = Vec::new();
        let mut ks_pos: Vec<Option<u32>> = vec![None; args.len()];
        for (src, _, _) in &samples {
            if arg_slot[*src].is_none() {
                let e = self.expr(args[*src])?;
                arg_slot[*src] = Some(self.materialize(&e, &mut rows, false));
            }
            if ks_pos[*src].is_none() {
                ks_pos[*src] = Some(ks_srcs.len() as u32);
                ks_srcs.push(arg_slot[*src].unwrap());
            }
        }
        if rows.n_rows() > 0 {
            self.ops.push(GpuOp::Affine(rows));
        }
        self.ops.push(GpuOp::KsBatch { srcs: ks_srcs });
        for many in [1u8, 2] {
            let mut ks_idx = Vec::new();
            let mut luts = Vec::new();
            let mut dsts = Vec::new();
            for (src, lut, outs) in samples.iter().filter(|s| s.2.len() == many as usize) {
                ks_idx.push(ks_pos[*src].unwrap());
                luts.push(*lut);
                dsts.push(outs.clone());
            }
            if !luts.is_empty() {
                self.ops.push(GpuOp::PbsBatch {
                    many,
                    ks_idx,
                    luts,
                    dsts,
                });
            }
        }

        // Returns of the region.
        if ret_of_pos.len() != rets.len() {
            return Err(LowerError("batch return count mismatch".into()));
        }
        for (v, ret) in ret_of_pos.values().zip(rets) {
            let e = match inner.get(v) {
                Some(Inner::Out(s)) => Expr::slot(*s),
                Some(Inner::Arg(i)) => self.expr(args[*i])?,
                None => return Err(LowerError("batch return of unknown value".into())),
            };
            self.exprs.insert(*ret, e);
        }
        Ok(())
    }
}

/// Lowers a scheduled HPU program (output of the HPU scheduler, `Batch` regions in place).
/// The program's input and output shapes and output types are left empty: [`crate::compile`]
/// fills them.
pub fn lower(ir: &IR<HpuLang>, spec: SpecBlock) -> Result<GpuProgram, LowerError> {
    use HpuInstructionSet::*;
    let mut l = Lowering::default();
    let mut epilogue = Csr::default();
    for op in ir.walk_ops_linear() {
        let a = op.get_arg_valids();
        let r = op.get_return_valids();
        let e = |i: usize, l: &Lowering| l.expr(a[i]);
        let new = match op.get_instruction() {
            SrcLd { from } => {
                let s = match l.input_slot.get(from) {
                    Some(s) => *s,
                    None => {
                        let s = l.fresh();
                        l.input_slot.insert(from.clone(), s);
                        l.inputs.push((from.clone(), s));
                        s
                    }
                };
                Expr::slot(s)
            }
            CstCt { cst } => Expr::constant(cst.0 as u64),
            AddCt => e(0, &l)?.plus(&e(1, &l)?),
            SubCt => e(0, &l)?.plus(&e(1, &l)?.scaled(-1)),
            Mac { cst } => e(0, &l)?.scaled(cst.0 as i64).plus(&e(1, &l)?),
            AddCst { cst } => e(0, &l)?.plus_cst(cst.0 as u64),
            SubCst { cst } => e(0, &l)?.plus_cst((cst.0 as u64).wrapping_neg()),
            CstSub { cst } => e(0, &l)?.scaled(-1).plus_cst(cst.0 as u64),
            MulCst { cst } => e(0, &l)?.scaled(cst.0 as i64),
            DstSt { to } => {
                let ex = e(0, &l)?;
                let s = l.materialize(&ex, &mut epilogue, true);
                l.outputs.push((to.clone(), s));
                continue;
            }
            Batch { block } => {
                l.lower_batch(block, a, r)?;
                continue;
            }
            other => return unsupported(format!("{other:?}")),
        };
        l.exprs.insert(r[0], new);
    }
    if epilogue.n_rows() > 0 {
        l.ops.push(GpuOp::Affine(epilogue));
    }
    l.outputs.sort_by_key(|(id, _)| (id.dst_pos, id.block_pos));
    Ok(GpuProgram {
        spec,
        n_slots: l.n_slots,
        input_blocks: Vec::new(),
        output_blocks: Vec::new(),
        output_bool: Vec::new(),
        inputs: l.inputs,
        outputs: l.outputs,
        luts: l.luts,
        ops: l.ops,
    })
}
