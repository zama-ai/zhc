//! The batched GPU program: what the GPU executor runs for one operation at one width.
//!
//! A program is a list of operations over an arena of big-LWE blocks, numbered by [`Slot`].
//! Input and output blocks are bound to slots; every other slot is written once, by a
//! [`GpuOp::Affine`] row or a [`GpuOp::PbsBatch`] (the program is in SSA form).
//!
//! - [`GpuOp::Affine`]: for each row, `out = sum(coeff * slot) + constant`, wrapping, with the
//!   constant in plaintext units of the block (the executor multiplies it by delta).
//! - [`GpuOp::KsBatch`]: keyswitches the listed slots into small-LWE staging positions `0..n`.
//! - [`GpuOp::PbsBatch`]: bootstraps staging positions `ks_idx[i]` through LUT `luts[i]`; output
//!   `j` of sample `i` goes to slot `dsts[i][j]`. All samples of one launch have the same number of
//!   outputs `many`.
use std::fmt::Write as _;

use zhc::crypto::integer_semantics::{
    SpecBlock,
    lut::{Lut1, Lut2, RawLut},
};
use zhc::langs::hpulang::{TDstId, TSrcId};

/// Index of one big-LWE block in the program's arena.
pub type Slot = u32;
/// Index into [`GpuProgram::luts`].
pub type LutId = u32;

/// A lookup table used by the program, with the number of outputs it produces.
#[derive(Clone, Debug, PartialEq, Eq)]
pub enum GpuLut {
    One(Lut1),
    Two(Lut2),
}

impl GpuLut {
    pub fn many(&self) -> u8 {
        match self {
            GpuLut::One(_) => 1,
            GpuLut::Two(_) => 2,
        }
    }
    /// The table over the whole data space; a two-output table holds output `j` at
    /// `x + j * len / 2`, as the GPU many-LUT bootstrap reads it.
    pub fn raw(&self) -> &RawLut {
        match self {
            GpuLut::One(l) => &l.0,
            GpuLut::Two(l) => &l.0,
        }
    }
}

/// Affine rows in compressed sparse row form.
#[derive(Clone, Debug, PartialEq, Eq)]
pub struct Csr {
    /// Row `r` uses terms `row_ptr[r]..row_ptr[r + 1]`.
    pub row_ptr: Vec<u32>,
    pub col: Vec<Slot>,
    /// Signed integer coefficients, applied with wrapping arithmetic.
    pub coeff: Vec<i64>,
    /// Per-row constant in plaintext units of the block, wrapping.
    pub constant: Vec<u64>,
    /// Slot written by each row.
    pub out: Vec<Slot>,
}

impl Default for Csr {
    fn default() -> Self {
        Csr {
            row_ptr: vec![0],
            col: Vec::new(),
            coeff: Vec::new(),
            constant: Vec::new(),
            out: Vec::new(),
        }
    }
}

impl Csr {
    pub fn n_rows(&self) -> usize {
        self.out.len()
    }
    pub fn row(&self, r: usize) -> impl Iterator<Item = (Slot, i64)> + '_ {
        let (a, b) = (self.row_ptr[r] as usize, self.row_ptr[r + 1] as usize);
        self.col[a..b]
            .iter()
            .copied()
            .zip(self.coeff[a..b].iter().copied())
    }
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub enum GpuOp {
    Affine(Csr),
    KsBatch {
        srcs: Vec<Slot>,
    },
    PbsBatch {
        many: u8,
        ks_idx: Vec<u32>,
        luts: Vec<LutId>,
        dsts: Vec<Vec<Slot>>,
    },
}

#[derive(Clone, Debug, PartialEq, Eq)]
pub struct GpuProgram {
    pub spec: SpecBlock,
    pub n_slots: u32,
    /// Block count of each input, in argument order.
    pub input_blocks: Vec<usize>,
    /// Block count of each output, in return order.
    pub output_blocks: Vec<usize>,
    /// Whether each output is a boolean (one block encrypting 0 or 1), in return order.
    pub output_bool: Vec<bool>,
    /// Input blocks, bound to slots before the first operation.
    pub inputs: Vec<(TSrcId, Slot)>,
    /// Output blocks, read from slots after the last operation. Several outputs may share a slot.
    pub outputs: Vec<(TDstId, Slot)>,
    pub luts: Vec<GpuLut>,
    pub ops: Vec<GpuOp>,
}

/// Noise levels of a program in the bookkeeping of tfhe-rs: an input block and a PBS output have
/// level 1, a constant level 0, and a row `sum(c_i * x_i) + k` has level `sum(|c_i| * level(x_i))`.
#[derive(Clone, Debug, Default, PartialEq, Eq)]
pub struct NoiseLevels {
    /// Largest level of a block read by a keyswitch, i.e. of a PBS input.
    pub max_pbs_input: u64,
    /// Largest level written by any affine row.
    pub max_row: u64,
    /// Largest level of an output block.
    pub max_output: u64,
}

impl GpuProgram {
    /// The ops of each PBS batch of the schedule, as ranges of `ops`: the affine launch computing
    /// the batch's sources (if any), its keyswitch and its PBS launches. The output rows after the
    /// last batch belong to none.
    pub fn batches(&self) -> Vec<std::ops::Range<usize>> {
        let is_pbs = |op: Option<&GpuOp>| matches!(op, Some(GpuOp::PbsBatch { .. }));
        let mut batches = Vec::new();
        let mut start = 0;
        for i in 0..self.ops.len() {
            if is_pbs(self.ops.get(i)) && !is_pbs(self.ops.get(i + 1)) {
                batches.push(start..i + 1);
                start = i + 1;
            }
        }
        batches
    }

    /// Levels of every slot, propagated in execution order (rows may read rows).
    pub fn noise_levels(&self) -> Result<NoiseLevels, String> {
        let mut level: Vec<Option<u64>> = vec![None; self.n_slots as usize];
        let get = |level: &[Option<u64>], s: Slot| {
            level
                .get(s as usize)
                .copied()
                .flatten()
                .ok_or_else(|| format!("slot {s} read before it is written"))
        };
        for (_, s) in &self.inputs {
            level[*s as usize] = Some(1);
        }
        let mut out = NoiseLevels::default();
        for op in &self.ops {
            match op {
                GpuOp::Affine(csr) => {
                    // A launch reads before it writes: compute every row, then store.
                    let mut written = Vec::with_capacity(csr.n_rows());
                    for r in 0..csr.n_rows() {
                        let mut l = 0u64;
                        for (s, c) in csr.row(r) {
                            l = l.saturating_add(c.unsigned_abs().saturating_mul(get(&level, s)?));
                        }
                        out.max_row = out.max_row.max(l);
                        written.push((csr.out[r], l));
                    }
                    for (s, l) in written {
                        level[s as usize] = Some(l);
                    }
                }
                GpuOp::KsBatch { srcs } => {
                    for s in srcs {
                        out.max_pbs_input = out.max_pbs_input.max(get(&level, *s)?);
                    }
                }
                GpuOp::PbsBatch { dsts, .. } => {
                    for s in dsts.iter().flatten() {
                        level[*s as usize] = Some(1);
                    }
                }
            }
        }
        for (_, s) in &self.outputs {
            out.max_output = out.max_output.max(get(&level, *s)?);
        }
        Ok(out)
    }

    /// Checks the noise rule of tfhe-rs with `max_noise_level`: no block above it anywhere, and
    /// every output nominal (a PBS output), since the executor hands outputs back as clean
    /// ciphertexts.
    pub fn check_noise_rule(&self, max_noise_level: u64) -> Result<NoiseLevels, String> {
        let l = self.noise_levels()?;
        if l.max_pbs_input > max_noise_level || l.max_row > max_noise_level {
            return Err(format!(
                "noise level {} at a PBS input and {} in a row, above max_noise_level \
                 {max_noise_level}",
                l.max_pbs_input, l.max_row
            ));
        }
        if l.max_output > 1 {
            return Err(format!(
                "output with noise level {}: not nominal",
                l.max_output
            ));
        }
        Ok(l)
    }

    /// Number of bootstrapped samples.
    pub fn pbs_count(&self) -> usize {
        self.ops
            .iter()
            .map(|op| match op {
                GpuOp::PbsBatch { luts, .. } => luts.len(),
                _ => 0,
            })
            .sum()
    }

    /// Human-readable listing, one line per operation.
    pub fn listing(&self) -> String {
        let mut out = format!(
            "gpu_program slots={} inputs={} outputs={} luts={} pbs={}\n",
            self.n_slots,
            self.inputs.len(),
            self.outputs.len(),
            self.luts.len(),
            self.pbs_count()
        );
        for (i, op) in self.ops.iter().enumerate() {
            let _ = match op {
                GpuOp::Affine(csr) => writeln!(out, "{i:3} affine rows={}", csr.n_rows()),
                GpuOp::KsBatch { srcs } => writeln!(out, "{i:3} ks n={}", srcs.len()),
                GpuOp::PbsBatch { many, luts, .. } => {
                    writeln!(out, "{i:3} pbs many={many} n={}", luts.len())
                }
            };
        }
        out
    }
}

#[cfg(test)]
mod tests {
    //! The program run on clear blocks (zhc's block emulation, negacyclic PBS included) must
    //! give the operation's clear result.
    use super::*;
    use crate::{Circuit, Iop, compile_circuit, compile_iop};
    use rand::{RngExt, SeedableRng, rngs::SmallRng};

    /// Runs `p` on clear blocks; values are complete block bits (padding included).
    fn run(p: &GpuProgram, inputs: &[u128]) -> Vec<u128> {
        let spec = p.spec;
        let msg_bits = spec.message_size() as u32;
        let mask = (1u64 << spec.complete_size()) - 1;
        let mut slot = vec![0u64; p.n_slots as usize];
        for (id, s) in &p.inputs {
            let v = inputs[id.src_pos as usize] >> (id.block_pos * msg_bits);
            slot[*s as usize] = (v as u64) & ((1 << msg_bits) - 1);
        }
        let pbs = |lut: &RawLut, x: u64| {
            lut.pbs(spec.from_complete((x & mask) as u16))
                .raw_complete_bits() as u64
        };
        let mut staging = Vec::new();
        for op in &p.ops {
            match op {
                GpuOp::Affine(csr) => {
                    let rows: Vec<u64> = (0..csr.n_rows())
                        .map(|r| {
                            csr.row(r).fold(csr.constant[r], |acc, (s, c)| {
                                acc.wrapping_add(slot[s as usize].wrapping_mul(c as u64))
                            }) & mask
                        })
                        .collect();
                    for (r, v) in rows.into_iter().enumerate() {
                        slot[csr.out[r] as usize] = v;
                    }
                }
                GpuOp::KsBatch { srcs } => {
                    staging = srcs.iter().map(|s| slot[*s as usize]).collect()
                }
                GpuOp::PbsBatch {
                    ks_idx, luts, dsts, ..
                } => {
                    for ((k, l), d) in ks_idx.iter().zip(luts).zip(dsts) {
                        let lut = p.luts[*l as usize].raw();
                        let half = lut.lut().len() as u64 / 2;
                        for (j, s) in d.iter().enumerate() {
                            slot[*s as usize] = pbs(lut, staging[*k as usize] + j as u64 * half);
                        }
                    }
                }
            }
        }
        let mut out = vec![0u128; p.output_blocks.len()];
        for (id, s) in &p.outputs {
            let v = slot[*s as usize];
            assert!(v < 1 << msg_bits, "output block {id:?} not clean: {v}");
            out[id.dst_pos as usize] |= (v as u128) << (id.block_pos * msg_bits);
        }
        out
    }

    fn erc7984(bits: u32, from: u128, to: u128, amount: u128) -> Vec<u128> {
        let m = (1u128 << bits) - 1;
        if from >= amount {
            vec![from - amount, (to + amount) & m]
        } else {
            vec![from, to]
        }
    }

    #[test]
    fn erc7984_matches_clear() {
        let mut rng = SmallRng::seed_from_u64(7984);
        for bits in [8u32, 16, 32, 64] {
            let p = compile_iop(&Iop::Erc7984, bits as u16).unwrap();
            let l = p.check_noise_rule(12).unwrap();
            println!("{bits} bits: {l:?}\n{}", p.listing());
            let m = (1u128 << bits) - 1;
            let mut cases = vec![
                (0, 0, 0),
                (5, 3, 5),
                (4, 3, 5),
                (m, m, m),
                (m, 1, 0),
                (1, m, 1),
            ];
            cases.extend((0..200).map(|_| {
                let r = |rng: &mut SmallRng| rng.random::<u64>() as u128 & m;
                (r(&mut rng), r(&mut rng), r(&mut rng))
            }));
            for (from, to, amount) in cases {
                assert_eq!(
                    run(&p, &[from, to, amount]),
                    erc7984(bits, from, to, amount),
                    "{bits} bits: from {from} to {to} amount {amount}"
                );
            }
        }
    }

    /// The backend's whitepaper circuit: zhc's transfer function, within the default budget of 5
    /// as on the backend.
    #[test]
    fn erc7984_whitepaper_matches_clear() {
        let mut rng = SmallRng::seed_from_u64(347);
        for bits in [16u32, 32, 64] {
            let p = compile_circuit(&Circuit::Erc7984Whitepaper, bits as u16).unwrap();
            let l = p.check_noise_rule(5).unwrap();
            println!(
                "{bits} bits: {l:?}, {} levels, {} PBS\n{}",
                p.batches().len(),
                p.pbs_count(),
                p.listing()
            );
            let m = (1u128 << bits) - 1;
            let mut cases = vec![(0, 0, 0), (5, 3, 5), (4, 3, 5), (m, m, m), (m, 1, 0), (1, m, 1)];
            cases.extend((0..200).map(|_| {
                let r = |rng: &mut SmallRng| rng.random::<u64>() as u128 & m;
                (r(&mut rng), r(&mut rng), r(&mut rng))
            }));
            for (from, to, amount) in cases {
                assert_eq!(
                    run(&p, &[from, to, amount]),
                    erc7984(bits, from, to, amount),
                    "{bits} bits: from {from} to {to} amount {amount}"
                );
            }
        }
    }

    /// The low-depth addition and multiplication, within the budget of 12.
    #[test]
    fn low_depth_add_mul_match_clear() {
        let mut rng = SmallRng::seed_from_u64(64);
        for bits in [8u32, 16, 32, 64] {
            let m = (1u128 << bits) - 1;
            let add = compile_circuit(&Circuit::AddLowDepth, bits as u16).unwrap();
            let mul = compile_circuit(&Circuit::MulLowDepth, bits as u16).unwrap();
            let tri = compile_circuit(&Circuit::MulTriLowDepth, bits as u16).unwrap();
            for p in [&add, &mul, &tri] {
                let l = p.check_noise_rule(12).unwrap();
                println!("{bits} bits: {l:?}\n{}", p.listing());
            }
            let mut cases = vec![(0, 0), (m, m), (m, 1), (1, m)];
            cases.extend((0..100).map(|_| {
                let r = |rng: &mut SmallRng| rng.random::<u64>() as u128 & m;
                (r(&mut rng), r(&mut rng))
            }));
            for (a, b) in cases {
                assert_eq!(run(&add, &[a, b]), vec![(a + b) & m], "{bits} bits: {a} + {b}");
                assert_eq!(run(&mul, &[a, b]), vec![(a * b) & m], "{bits} bits: {a} * {b}");
                assert_eq!(run(&tri, &[a, b]), vec![(a * b) & m], "{bits} bits: tri {a} * {b}");
            }
        }
    }

    /// Goldschmidt division at 64 bits: quotient and remainder, divisor 0 included (all-ones
    /// quotient, the dividend as remainder).
    #[test]
    fn div_goldschmidt_matches_clear() {
        let p = compile_circuit(&Circuit::DivGoldschmidt, 64).unwrap();
        let l = p.check_noise_rule(12).unwrap();
        println!("64 bits: {l:?}, {} levels, {} PBS", p.batches().len(), p.pbs_count());
        let m = u64::MAX as u128;
        let mut rng = SmallRng::seed_from_u64(9);
        let mut cases = vec![(0, 1), (m, 1), (m, m), (5, 0), (m, 3), (1, m), (m - 1, m)];
        cases.extend((0..50).map(|_| {
            let d = rng.random::<u64>() >> (rng.random::<u32>() % 64);
            (rng.random::<u64>() as u128, d as u128)
        }));
        for (n, d) in cases {
            let expected = if d == 0 { vec![m, n] } else { vec![n / d, n % d] };
            assert_eq!(run(&p, &[n, d]), expected, "{n} / {d}");
        }
    }

    /// Hybrid contains of 10 elements at 64 bits: absent, present at each position, and a near
    /// miss one bit away.
    #[test]
    fn contains_hybrid_matches_clear() {
        let p = compile_circuit(&Circuit::ContainsHybrid { n: 10 }, 64).unwrap();
        let l = p.check_noise_rule(12).unwrap();
        println!("64 bits: {l:?}, {} levels, {} PBS", p.batches().len(), p.pbs_count());
        let mut rng = SmallRng::seed_from_u64(10);
        for _ in 0..10 {
            let mut v: Vec<u128> = (0..11).map(|_| rng.random::<u64>() as u128).collect();
            assert_eq!(run(&p, &v), vec![0], "absent: {v:x?}");
            for pos in 0..10 {
                let keep = v[pos];
                v[pos] = v[10];
                assert_eq!(run(&p, &v), vec![1], "at {pos}: {v:x?}");
                v[pos] = v[10] ^ (1 << (rng.random::<u32>() % 64));
                assert_eq!(run(&p, &v), vec![0], "near miss at {pos}: {v:x?}");
                v[pos] = keep;
            }
        }
    }

    /// Four tree-ripple transfers in one program, each against the clear transfer.
    #[test]
    fn erc7984_tree_ripple_matches_clear() {
        let mut rng = SmallRng::seed_from_u64(4);
        for bits in [16u32, 64] {
            let p = compile_circuit(&Circuit::Erc7984TreeRipple { n: 4 }, bits as u16).unwrap();
            let l = p.check_noise_rule(12).unwrap();
            println!("{bits} bits: {l:?}\n{}", p.listing());
            let m = (1u128 << bits) - 1;
            for _ in 0..50 {
                let inputs: Vec<u128> = (0..12).map(|_| rng.random::<u64>() as u128 & m).collect();
                let expected: Vec<u128> = (inputs.chunks(3))
                    .flat_map(|t| erc7984(bits, t[0], t[1], t[2]))
                    .collect();
                assert_eq!(run(&p, &inputs), expected, "{bits} bits: {inputs:?}");
            }
        }
    }

    /// kv_store get on 64 entries, 64-bit keys and values: stored keys, near misses one digit
    /// away and random misses.
    #[test]
    fn kv_store_get_matches_clear() {
        let mut rng = SmallRng::seed_from_u64(64);
        let mut keys: Vec<u64> = Vec::new();
        while keys.len() < 64 {
            let k = rng.random::<u64>();
            if !keys.contains(&k) {
                keys.push(k);
            }
        }
        let values: Vec<u128> = (0..64).map(|_| rng.random::<u64>() as u128).collect();
        let circuit = Circuit::KvStoreGet { keys: keys.clone(), value_bits: 64 };
        let p = compile_circuit(&circuit, 64).unwrap();
        let l = p.check_noise_rule(12).unwrap();
        println!("{circuit}: {l:?}, {} levels, {} PBS", p.batches().len(), p.pbs_count());
        let get = |key: u64| {
            let mut inputs = vec![key as u128];
            inputs.extend(&values);
            run(&p, &inputs)
        };
        for (i, &k) in keys.iter().enumerate().step_by(7).chain([(63, &keys[63])]) {
            assert_eq!(get(k), vec![values[i], 1], "key {i}: {k:#x}");
            let near = k ^ (1 << (2 * (rng.random::<u32>() % 32)));
            if !keys.contains(&near) {
                assert_eq!(get(near), vec![0, 0], "near miss of key {i}: {near:#x}");
            }
        }
        for _ in 0..4 {
            let miss = rng.random::<u64>();
            if !keys.contains(&miss) {
                assert_eq!(get(miss), vec![0, 0], "miss: {miss:#x}");
            }
        }
    }
}
