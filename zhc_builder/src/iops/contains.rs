//! `contains(cts, value)`: whether the encrypted `value` equals one of the `n` encrypted integers
//! `cts`. Inputs `cts[0..n]` then `value`, output one encrypted boolean.
//!
//! [`contains_hybrid`], within zhc's noise budget (sum of absolute coefficients of a lookup input
//! at most 12): every element is compared with `value` into a row of equality booleans, then the
//! circuit ORs the AND of each row ([`Builder::ct_any_all`]). The low blocks are compared as
//! packed 4-bit chunks, the high ones block by block with a bivariate lookup (as tfhe-rs' CUDA
//! backend does for every block), split so that packing `value` runs in the same level as the
//! bivariate lookups and a row is down to [`MAX_BOOLS`] booleans after the second level.
//! 64 bits, `n = 10`: 4 levels, 242 PBS.
use crate::{CiphertextBlock, CiphertextBool, CiphertextInteger, builder::Builder};
use zhc_crypto::integer_semantics::SpecInteger;
use zhc_langs::ioplang::Lut1;

/// Most fresh booleans summed into one lookup input: zhc's noise budget (12 fresh blocks), also
/// within the GPU's (squared norm 12) and the data region (sum at most 15).
const MAX_BOOLS: usize = 12;

/// `n` elements and a value, low blocks packed, high blocks bivariate. See
/// [`Builder::iop_contains_hybrid`].
pub fn contains_hybrid(spec: SpecInteger, n: u16) -> Builder {
    build(spec, n, |b, cts, v| b.iop_contains_hybrid(cts, v))
}

fn build(
    spec: SpecInteger,
    n: u16,
    f: impl Fn(&Builder, &[CiphertextInteger], &CiphertextInteger) -> CiphertextBool,
) -> Builder {
    assert!(n >= 1, "contains needs at least one element");
    let builder = Builder::new(spec.block_spec());
    let cts: Vec<_> = (0..n).map(|_| builder.ciphertext_integer_input(spec.int_size())).collect();
    let value = builder.ciphertext_integer_input(spec.int_size());
    let out = f(&builder, &cts, &value);
    builder.ciphertext_bool_output(out);
    builder
}

impl Builder {
    /// The low `2 * c` blocks compared as packed chunks ([`Self::ct_chunk_eqs`]), the high `b`
    /// blocks one bivariate lookup each ([`Self::ct_block_eqs`]), their booleans ANDed by groups
    /// of at most [`MAX_BOOLS`] in the level of the chunk comparisons. `c` is the largest with `c + ceil(b / MAX_BOOLS) <=
    /// MAX_BOOLS`, so a row is one lookup from its AND after two levels (32 blocks: `c = 11`,
    /// `b = 10`).
    pub fn iop_contains_hybrid(
        &self,
        cts: &[CiphertextInteger],
        value: &CiphertextInteger,
    ) -> CiphertextBool {
        let v = self.ciphertext_integer_split(value);
        let nb = v.len();
        let c = (0..=nb / 2)
            .rev()
            .find(|&c| c + (nb - 2 * c).div_ceil(MAX_BOOLS) <= MAX_BOOLS)
            .expect("c = 0 fits up to 144 blocks");
        let vp = self.ct_pack_fresh(&v[..2 * c]);
        let all = |k: usize| self.ld_lut(&format!("CtAll{k}"), move |x| (x as usize == k) as u16);
        let rows = cts
            .iter()
            .map(|ct| {
                let a = self.ciphertext_integer_split(ct);
                let mut row = self.ct_chunk_eqs(&a[..2 * c], &vp);
                for g in self.ct_block_eqs(&a[2 * c..], &v[2 * c..]).chunks(MAX_BOOLS) {
                    row.push(match g {
                        [x] => *x,
                        g => self.block_lookup(self.vector_add_reduce(g), all(g.len())),
                    });
                }
                row
            })
            .collect();
        self.ct_any_all(rows)
    }

    /// `[a_k == v_k]` per block: one bivariate lookup on `4 * v_k + a_k`.
    fn ct_block_eqs(&self, a: &[CiphertextBlock], v: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let eq = self.ld_lut("CtEqBlock", |x| ((x >> 2) == (x & 3)) as u16);
        a.iter().zip(v).map(|(a, v)| self.block_lookup(self.block_pack(v, a), eq.clone())).collect()
    }

    /// `v` packed two blocks per chunk, each chunk refreshed by a lookup: the `V_j` of
    /// [`Self::ct_chunk_eqs`].
    fn ct_pack_fresh(&self, v: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let fresh = self.ld_lut("CtFresh", |x| x);
        self.vector_pack(v).iter().map(|p| self.block_lookup(p, fresh.clone())).collect()
    }

    /// `[a's chunk j == V_j]`: `4 * a_hi + a_lo - V_j` is in [-15, 15] and 0 iff the chunks are
    /// equal, so `IsNull` (wrapping: a negative difference sets the padding bit, where the table
    /// is negated, and `-0 = 0`) gives the boolean.
    fn ct_chunk_eqs(&self, a: &[CiphertextBlock], vp: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let is_null = Lut1::is_null(*self.spec());
        self.vector_pack(a)
            .iter()
            .zip(vp)
            .map(|(a, v)| self.block_wrapping_lookup(self.block_wrapping_sub(a, v), is_null.clone()))
            .collect()
    }

    /// OR over the rows of the AND of each row, rows of fresh booleans.
    ///
    /// AND: each level sums full groups of [`MAX_BOOLS`] and looks up `sum == len`; a remainder
    /// shorter than a group is carried to the next level as is. A row stops at one boolean, or at
    /// two: two rows of two (`x = r0 + r1` in [0, 2]) share one lookup on `3 * x1 + x2` (noise 8,
    /// squared norm 20). OR: sums of at most [`MAX_BOOLS`], `sum != 0`.
    pub(crate) fn ct_any_all(&self, mut rows: Vec<Vec<CiphertextBlock>>) -> CiphertextBool {
        let all = |k: usize| self.ld_lut(&format!("CtAll{k}"), move |x| (x as usize == k) as u16);
        while rows.iter().any(|r| r.len() > 2) {
            rows = rows
                .into_iter()
                .map(|r| {
                    if r.len() <= 2 {
                        return r;
                    }
                    if r.len() <= MAX_BOOLS {
                        return vec![self.block_lookup(self.vector_add_reduce(&r), all(r.len()))];
                    }
                    let full = r.len() / MAX_BOOLS * MAX_BOOLS;
                    let mut next: Vec<_> = r[..full]
                        .chunks(MAX_BOOLS)
                        .map(|g| self.block_lookup(self.vector_add_reduce(g), all(MAX_BOOLS)))
                        .collect();
                    next.extend_from_slice(&r[full..]);
                    next
                })
                .collect();
        }
        // One boolean per row, or one per pair of rows of two.
        let mut any: Vec<CiphertextBlock> = Vec::new();
        let mut twos = Vec::new();
        for r in rows {
            match r.as_slice() {
                [m] => any.push(*m),
                [r0, r1] => twos.push(self.block_add(r0, r1)),
                _ => unreachable!(),
            }
        }
        let either = self.ld_lut("CtEither2", |y| (y / 3 == 2 || y % 3 == 2) as u16);
        for p in twos.chunks(2) {
            any.push(match p {
                [x1, x2] => self.block_lookup(self.block_mac(x1, x2, 3), either.clone()),
                [x] => self.block_lookup(x, all(2)),
                _ => unreachable!(),
            });
        }
        let nonzero = self.ld_lut("CtAny", |x| (x != 0) as u16);
        while any.len() > 1 {
            any = any
                .chunks(MAX_BOOLS)
                .map(|g| if g.len() == 1 { g[0] } else { self.block_lookup(self.vector_add_reduce(g), nonzero.clone()) })
                .collect();
        }
        self.ciphertext_bool_store_block(&any[0])
    }
}

#[cfg(test)]
mod test {
    use super::*;
    use rand::RngExt;
    use zhc_crypto::integer_semantics::EmulatedCiphertextBool;
    use zhc_langs::ioplang::IopValue;

    fn semantic(inp: &[IopValue]) -> Option<Vec<IopValue>> {
        let vals: Vec<_> = inp
            .iter()
            .map(|x| match x {
                IopValue::CiphertextInteger(c) => *c,
                _ => unreachable!(),
            })
            .collect();
        let (v, cts) = vals.split_last().unwrap();
        let found = cts.iter().any(|c| c.as_storage() == v.as_storage());
        Some(vec![IopValue::CiphertextBool(EmulatedCiphertextBool::from_bool(found, v.spec().block_spec()))])
    }

    type Build = fn(SpecInteger, u16) -> Builder;
    const BUILDS: [(&str, Build); 1] = [("contains_hybrid", contains_hybrid)];

    /// Small widths, where random inputs match often.
    #[test]
    fn correctness_contains_random() {
        for (_, build) in BUILDS {
            for size in [2u16, 4, 6, 8] {
                for n in [1u16, 2, 3, 5, 10, 17] {
                    let bd = build(SpecInteger::new(size, 2, 2), n);
                    bd.check_noise();
                    bd.test_random(60, semantic);
                }
            }
        }
    }

    /// 64 bits: the value at each position, absent, and near misses (one block differs, in each
    /// block position, by each nonzero amount), for the element counts of the comparison.
    #[test]
    fn correctness_contains_64() {
        let spec = SpecInteger::new(64, 2, 2);
        let mut rng = rand::rng();
        for (name, build) in BUILDS {
            for n in [1u16, 2, 3, 10, 17, 33] {
                let bd = build(spec, n);
                bd.check_noise();
                let run = |cts: &[u128], v: u128| {
                    let mut inp: Vec<IopValue> =
                        cts.iter().map(|&c| IopValue::CiphertextInteger(spec.from_int(c))).collect();
                    inp.push(IopValue::CiphertextInteger(spec.from_int(v)));
                    let expected = semantic(&inp).unwrap();
                    assert_eq!(bd.interpret().with_inputs(&inp).get_outputs(), expected, "{name} n={n} v={v:#x} cts={cts:x?}");
                };
                for _ in 0..4 {
                    let v = rng.random::<u64>() as u128;
                    // Near misses of v in every block position, every element.
                    let mut cts: Vec<u128> = (0..n as usize)
                        .map(|i| {
                            let blk = (i * 7 + rng.random_range(0..32)) % 32;
                            let d = rng.random_range(1..4u128);
                            let digit = (v >> (2 * blk)) & 3;
                            v & !(3 << (2 * blk)) | (((digit + d) & 3) << (2 * blk))
                        })
                        .collect();
                    run(&cts, v);
                    for pos in 0..n as usize {
                        let keep = cts[pos];
                        cts[pos] = v;
                        run(&cts, v);
                        cts[pos] = keep;
                    }
                    let all_differ: Vec<u128> = (0..n).map(|_| !v & ((1 << 64) - 1)).collect();
                    run(&all_differ, v);
                }
                for v in [0u128, (1 << 64) - 1] {
                    run(&vec![v; n as usize], v);
                    run(&vec![v ^ 1; n as usize], v);
                    run(&vec![v ^ (3 << 62); n as usize], v);
                }
            }
        }
    }
}
