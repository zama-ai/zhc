//! Goldschmidt division of 64-bit unsigned integers, ported from the tfhe-rs CUDA backend
//! (`goldschmidt_division.cuh`), on the low-depth multiplication of this crate.
//!
//! The fixed-point model is the one native implements and whose correctness is proven in Lean
//! (tfhe-rs-internal, `th_n4_correctness`): same normalisation, same 9-bit seed table, same three
//! rounds with the same truncation schedule, same final `+1` correction. Every truncated
//! multiply-add drops exactly the columns native drops (`mul_add_find_max_columns`), so the
//! intermediate values match native's golden trace bit for bit.
//!
//! What differs is only how each step is built from PBS: the column sums use
//! [`ld_column_sum`](Builder::ld_column_sum), the negations and the correction use the low-depth
//! adder, and the seed table is a two-level selection tree.
//!
//! Steps, for `N / D` with 32-block operands and a 34-block fixed point:
//! 1. `lz = leading_zeros(D)`; `d = (D << lz) * 4^2` (Q0.68, in [1/2, 1)); `n = (N << lz) / 2^60`;
//! 2. `x0 = seed(top 10 bits of d)`, `n <- n + trunc(n * x0)`, `d <- d + trunc(d * x0)`;
//! 3. three rounds: `x = -d` (a true negation), a window of `x`, then `n <- n + trunc(n * x)`
//!    and, but in the last round, `d <- d + trunc(d * x)`;
//! 4. `q` = integer part of `n`; `r = N - q * D`; if `r >= D`, `q + 1` and `r - D`;
//!    `D = 0` gives an all-ones quotient and `N` as remainder.
use zhc_crypto::integer_semantics::SpecInteger;

use crate::{CiphertextBlock, CiphertextInteger, ShiftRotKind, builder::Builder};
/// Creates an IR for 64-bit Goldschmidt division: inputs `(n, d)`, outputs `(n / d, n % d)`.
pub fn div_goldschmidt(spec: SpecInteger) -> Builder {
    let builder = Builder::new(spec.block_spec());
    let a = builder.ciphertext_integer_input(spec.int_size());
    let b = builder.ciphertext_integer_input(spec.int_size());
    let (q, r) = builder.iop_div_goldschmidt(&a, &b);
    builder.ciphertext_integer_output(q);
    builder.ciphertext_integer_output(r);
    builder
}

const NUM_BLOCKS: usize = 32;
const FP_BLOCKS: usize = NUM_BLOCKS + 2;
const X0_BLOCKS: usize = 5;
const LUT_PRECISION: u32 = 9;
const X_BLOCKS: [usize; 3] = [5, 9, 16];
const X_ZERO_BLOCKS: [usize; 3] = [4, 8, 16];

// Column-skip bound of native's fixed-point multiply-add, ported as is (saturating u128).
fn sat_mul(a: u128, b: u128) -> u128 {
    a.checked_mul(b).unwrap_or(u128::MAX)
}
fn sat_pow(base: u128, exp: u32) -> u128 {
    (0..exp).fold(1, |acc, _| sat_mul(acc, base))
}
fn triangular_max(columns: u32, beta: u128) -> u128 {
    let t1 = sat_mul(columns as u128, sat_pow(beta, columns + 1));
    let t2 = sat_mul(columns as u128 + 1, sat_pow(beta, columns));
    if t1 < t2 { 1 } else { t1 - t2 + 1 }
}
fn general_max(columns: u32, beta: u128, rhs_len: u32) -> u128 {
    if columns <= rhs_len {
        return triangular_max(columns, beta);
    }
    let tri = triangular_max(rhs_len, beta);
    let rect = sat_mul(
        sat_mul(
            sat_mul(rhs_len as u128, sat_pow(beta, rhs_len)),
            sat_pow(beta, columns - rhs_len) - 1,
        ),
        beta - 1,
    );
    tri.checked_add(rect).unwrap_or(u128::MAX)
}
/// Low columns whose total worst-case weight stays below `2^precision`: never computed.
fn find_max_columns(rhs_len: u32, precision: u32) -> usize {
    if rhs_len == 0 {
        return 0;
    }
    let target = 1u128 << precision;
    for columns in 0..=4096u32 {
        if general_max(columns, 4, rhs_len) >= target {
            return if columns == 0 { 0 } else { columns as usize - 1 };
        }
    }
    unreachable!("could not determine the number of columns to skip")
}

/// The seed: for d's top 10 bits `i` (top bit set), `x0` with `(1 + x0 / 2^10) * d < 1`.
fn seed_value(input: u32) -> u32 {
    if input < (1 << LUT_PRECISION) {
        // Top bit clear: only for D = 0, whose result is overridden.
        return 0;
    }
    ((1u64 << (2 + 2 * LUT_PRECISION)) / (input as u64 + 1) - (1u64 << (LUT_PRECISION + 1))) as u32
}

impl Builder {
    /// 64-bit Goldschmidt division: `(lhs / rhs, lhs % rhs)`. See the module documentation.
    pub fn iop_div_goldschmidt(
        &self,
        lhs: &CiphertextInteger,
        rhs: &CiphertextInteger,
    ) -> (CiphertextInteger, CiphertextInteger) {
        let num = self.ciphertext_integer_split(lhs);
        let den = self.ciphertext_integer_split(rhs);
        let (q, r) = self.iop_div_goldschmidt_raw(&num, &den, None);
        (
            self.ciphertext_integer_join(q, None),
            self.ciphertext_integer_join(r, None),
        )
    }

    /// `trunc(lhs * rhs / 4^s) + added` on `L = lhs.len()` blocks, `s = R + rescaling`, dropping
    /// the low columns that weigh less than one ulp of `2^-precision` (native's
    /// `host_mul_add_fixed_point_with_rescaling`).
    fn gs_mul_add(
        &self,
        lhs: &[CiphertextBlock],
        rhs: &[CiphertextBlock],
        rescaling: usize,
        precision: u32,
        added: &[CiphertextBlock],
    ) -> Vec<CiphertextBlock> {
        let (l, r_len) = (lhs.len(), rhs.len());
        let w = l + r_len + rescaling;
        let skip = find_max_columns(r_len as u32, precision);
        let s = r_len + rescaling;
        let mut cols: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; w - skip];
        let lo = self.ld_lut("MulPpLo", |v| ((v >> 2) * (v & 3)) % 4);
        let hi = self.ld_lut("MulPpHi", |v| ((v >> 2) * (v & 3)) / 4);
        for r in 0..r_len {
            for a in 0..l {
                let c = a + r;
                if c < skip || c >= w {
                    continue;
                }
                let p = self.block_pack(lhs[a], rhs[r]);
                cols[c - skip].push((self.block_lookup(p, lo.clone()), 3));
                if c + 1 < w {
                    cols[c + 1 - skip].push((self.block_lookup(p, hi.clone()), 2));
                }
            }
        }
        for (i, b) in added.iter().enumerate() {
            cols[s - skip + i].push((*b, 3));
        }
        let sum = self.ld_column_sum(cols, false);
        sum[s - skip..s - skip + l].to_vec()
    }

    /// Seed table on 5 blocks (10 bits, top block highest): a two-level selection. The low two
    /// blocks index every candidate output, the top three select one candidate.
    fn gs_seed(&self, d_top: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        assert_eq!(d_top.len(), X0_BLOCKS);
        let [b0, b1, b2, b3, b4] = [d_top[0], d_top[1], d_top[2], d_top[3], d_top[4]];
        let low = self.block_pack(b1, b0);
        let top = self.block_pack(b4, b3);
        let keep = self.ld_lut("GsKeepIf", |v| if (v >> 2) == 1 { v & 3 } else { 0 });
        let msg = self.ld_lut("GsMsg", |v| v % 4);
        // Normalised d has its top bit set: top = 4 * b4 + b3 >= 8.
        let mut selected: Vec<Vec<CiphertextBlock>> = vec![vec![]; X0_BLOCKS];
        for u in 8..16u16 {
            let eq_u = self.block_lookup(top, self.ld_lut(&format!("GsEq{u}"), move |v| (v == u) as u16));
            for wv in 0..4u16 {
                let e = self.block_lookup(
                    self.block_pack(eq_u, b2),
                    self.ld_lut(&format!("GsEq1And{wv}"), move |v| (v == 4 + wv) as u16),
                );
                for j in 0..X0_BLOCKS {
                    let f = move |p: u16| {
                        let input = (u as u32) * 64 + (wv as u32) * 16 + p as u32;
                        ((seed_value(input) >> (2 * j)) & 3) as u16
                    };
                    if (0..16).all(|p| f(p) == 0) {
                        continue;
                    }
                    let val = self.block_lookup(low, self.ld_lut(&format!("GsSeed{u}_{wv}_{j}"), f));
                    selected[j].push(self.block_lookup(self.block_pack(e, val), keep.clone()));
                }
            }
        }
        // Exactly one candidate is nonzero: sum in groups, refresh, sum, refresh.
        selected
            .iter()
            .map(|terms| {
                let mut level = terms.clone();
                while level.len() > 1 {
                    level = level
                        .chunks(8)
                        .map(|c| {
                            let s = c[1..].iter().fold(c[0], |acc, x| self.block_add(acc, x));
                            self.block_lookup(s, msg.clone())
                        })
                        .collect();
                }
                level.first().copied().unwrap_or_else(|| self.block_let_ciphertext(0))
            })
            .collect()
    }

    /// Two's complement negation, carry propagated.
    fn gs_negate(&self, x: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let three = self.block_let_plaintext(3);
        let one = self.block_let_ciphertext(1);
        let mut s: Vec<CiphertextBlock> = x.iter().map(|b| self.block_plaintext_sub(three, b)).collect();
        s[0] = self.block_add(s[0], one);
        self.ld_propagate(s).0
    }

    /// Goldschmidt division on blocks. `probes`, when given, receives the fixed-point values of
    /// native's golden trace in its order: (d, n) after normalisation, the seed `x0`, (d, n)
    /// after the seed multiply and after rounds 0 and 1, and n after round 2.
    pub fn iop_div_goldschmidt_raw(
        &self,
        num: &[CiphertextBlock],
        den: &[CiphertextBlock],
        mut probes: Option<&mut Vec<Vec<CiphertextBlock>>>,
    ) -> (Vec<CiphertextBlock>, Vec<CiphertextBlock>) {
        let spec = *self.spec();
        assert!(
            spec.message_size() == 2 && spec.carry_size() == 2,
            "Goldschmidt division supports the 2_2 block spec only"
        );
        assert!(
            num.len() == NUM_BLOCKS && den.len() == NUM_BLOCKS,
            "Goldschmidt division is only proven for 64-bit operands"
        );
        let mut probe = |v: &[CiphertextBlock]| {
            if let Some(p) = probes.as_deref_mut() {
                p.push(v.to_vec());
            }
        };
        let zero = self.block_let_ciphertext(0);
        let one = self.block_let_ciphertext(1);
        let three = self.block_let_plaintext(3);

        // 1. Normalisation.
        self.push_comment("Normalise");
        let den_int = self.ciphertext_integer_join(den.to_vec(), None);
        let lz = self.iop_lead0(&den_int);
        // The count and the shifter return blocks that are sums of lookups; packing two of them
        // (the shifter packs its amount, the multiply packs its operands) exceeds the GPU noise
        // budget, so both are refreshed.
        let fresh = self.ld_lut("GsRefresh", |v| v % 4);
        let refresh = |bs: &[CiphertextBlock]| -> Vec<CiphertextBlock> {
            bs.iter().map(|b| self.block_lookup(b, fresh.clone())).collect()
        };
        let lz_blocks = refresh(&self.ciphertext_integer_split(&lz));
        let amount = self.ciphertext_integer_join(lz_blocks, None);
        let shifted_d = self.iop_shiftrot(&den_int, &amount, ShiftRotKind::ShiftLeft);
        let mut d: Vec<CiphertextBlock> = vec![zero, zero];
        d.extend(refresh(&self.ciphertext_integer_split(&shifted_d)));
        let mut wide: Vec<CiphertextBlock> = num.to_vec();
        wide.extend(std::iter::repeat_n(zero, NUM_BLOCKS));
        let wide = self.ciphertext_integer_join(wide, None);
        let wide = self.ciphertext_integer_split(&self.iop_shiftrot(&wide, &amount, ShiftRotKind::ShiftLeft));
        let mut n: Vec<CiphertextBlock> = refresh(&wide[2 * NUM_BLOCKS - FP_BLOCKS..]);
        let nz = self.ld_lut("GsNonZero", |v| (v != 0) as u16);
        let nz_flags: Vec<CiphertextBlock> = den.iter().map(|b| self.block_lookup(b, nz.clone())).collect();
        let d_nonzero = {
            let or = self.ld_lut("GsOr", |v| (v != 0) as u16);
            let mut level = nz_flags;
            while level.len() > 1 {
                level = level
                    .chunks(8)
                    .map(|c| {
                        let s = c[1..].iter().fold(c[0], |acc, x| self.block_add(acc, x));
                        self.block_lookup(s, or.clone())
                    })
                    .collect();
            }
            level[0]
        };
        self.pop_comment();
        probe(&d);
        probe(&n);

        // 2. Seed.
        self.push_comment("Seed");
        let x0 = self.gs_seed(&d[FP_BLOCKS - X0_BLOCKS..]);
        probe(&x0);
        let precision = 2 * X0_BLOCKS as u32;
        let n1 = self.gs_mul_add(&n, &x0, 0, precision, &n);
        let d1 = self.gs_mul_add(&d, &x0, 0, precision, &d);
        (n, d) = (n1, d1);
        self.pop_comment();
        probe(&d);
        probe(&n);

        // 3. Rounds.
        for i in 0..3 {
            self.push_comment(format!("Round {i}"));
            let x = self.gs_negate(&d);
            let (xb, xz) = (X_BLOCKS[i], X_ZERO_BLOCKS[i]);
            let window = &x[FP_BLOCKS - xz - xb..FP_BLOCKS - xz];
            let precision = 2 * (xz + xb) as u32;
            let n1 = self.gs_mul_add(&n, window, xz, precision, &n);
            if i + 1 < 3 {
                d = self.gs_mul_add(&d, window, xz, precision, &d);
                probe(&d);
            }
            n = n1;
            probe(&n);
            self.pop_comment();
        }

        // 4. Quotient, remainder, correction.
        self.push_comment("Finalise");
        let q: Vec<CiphertextBlock> = n[FP_BLOCKS - NUM_BLOCKS..].to_vec();
        // r = N - q * D = N + sum(3 - t) - 3 * (number of product terms), modulo 4^32.
        let lo = self.ld_lut("MulPpLo", |v| ((v >> 2) * (v & 3)) % 4);
        let hi = self.ld_lut("MulPpHi", |v| ((v >> 2) * (v & 3)) / 4);
        let mut cols: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; NUM_BLOCKS];
        let mut count = [0u128; NUM_BLOCKS];
        for a in 0..NUM_BLOCKS {
            for b in 0..NUM_BLOCKS - a {
                let p = self.block_pack(q[a], den[b]);
                let t = self.block_lookup(p, lo.clone());
                cols[a + b].push((self.block_plaintext_sub(three, t), 3));
                count[a + b] += 1;
                if a + b + 1 < NUM_BLOCKS {
                    let t = self.block_lookup(p, hi.clone());
                    cols[a + b + 1].push((self.block_plaintext_sub(three, t), 3));
                    count[a + b + 1] += 1;
                }
            }
        }
        for (c, b) in num.iter().enumerate() {
            cols[c].push((*b, 3));
        }
        let modulus = 1u128 << (2 * NUM_BLOCKS);
        let weight: u128 = (0..NUM_BLOCKS).map(|c| 3 * count[c] << (2 * c)).fold(0, |a, x| (a + x) % modulus);
        let correction = (modulus - weight) % modulus;
        for c in 0..NUM_BLOCKS {
            let digit = ((correction >> (2 * c)) & 3) as u8;
            if digit != 0 {
                cols[c].push((self.block_let_ciphertext(digit), digit as u16));
            }
        }
        let r = self.ld_column_sum(cols, false);

        // r - D and its borrow: r >= D means q was one short.
        let mut s: Vec<CiphertextBlock> = (0..NUM_BLOCKS)
            .map(|i| self.block_add(r[i], self.block_plaintext_sub(three, den[i])))
            .collect();
        s[0] = self.block_add(s[0], one);
        let (r_minus_d, ge) = self.ld_propagate(s);
        let mut s = q.clone();
        s[0] = self.block_add(s[0], one);
        let (q_plus_1, _) = self.ld_propagate(s);

        // Three-way selection: [q | r], [q + 1 | r - D], or [max | N] when D = 0.
        let z2 = self.block_plaintext_sub(self.block_let_plaintext(1), d_nonzero);
        let sel = self.block_add(ge, self.block_add(z2, z2));
        let f_keep = self.block_lookup(sel, self.ld_lut("GsSelKeep", |v| (v == 0) as u16));
        let f_bump = self.block_lookup(sel, self.ld_lut("GsSelBump", |v| (v == 1) as u16));
        let f_zero = self.block_lookup(sel, self.ld_lut("GsSelZero", |v| (v >= 2) as u16));
        let keep = self.ld_lut("GsKeepIf", |v| if (v >> 2) == 1 { v & 3 } else { 0 });
        let msg = self.ld_lut("GsMsg", |v| v % 4);
        let max = self.block_let_ciphertext(3);
        let pick = |a: CiphertextBlock, b: CiphertextBlock, c: CiphertextBlock| {
            let ma = self.block_lookup(self.block_pack(f_keep, a), keep.clone());
            let mb = self.block_lookup(self.block_pack(f_bump, b), keep.clone());
            let mc = self.block_lookup(self.block_pack(f_zero, c), keep.clone());
            let s = self.block_add(self.block_add(ma, mb), mc);
            self.block_lookup(s, msg.clone())
        };
        let q_out: Vec<CiphertextBlock> = (0..NUM_BLOCKS).map(|i| pick(q[i], q_plus_1[i], max)).collect();
        let r_out: Vec<CiphertextBlock> = (0..NUM_BLOCKS).map(|i| pick(r[i], r_minus_d[i], num[i])).collect();
        self.pop_comment();
        (q_out, r_out)
    }
}

#[cfg(test)]
mod test {
    use super::*;
    use zhc_langs::ioplang::IopValue;

    /// Every pair of edge values (0, small values, thirds and halves of the range, the maximum
    /// and the powers of two), divisor 0 included: all-ones quotient, the dividend as remainder.
    fn edge_cases(build: impl Fn(SpecInteger) -> Builder, widths: &[u16]) {
        for &nb in widths {
            let spec = SpecInteger::new(nb, 2, 2);
            let bd = build(spec);
            bd.check_noise();
            let max = spec.int_mask();
            let vals = [0, 1, 2, 3, 4, 5, 7, max / 3, max / 2, max / 2 + 1, max - 1, max];
            let pow2: Vec<u128> = (0..nb).map(|i| 1u128 << i).collect();
            let all: Vec<u128> = vals.iter().chain(&pow2).copied().filter(|&v| v <= max).collect();
            for &a in &all {
                for &b in &all {
                    let (q, r) = if b == 0 { (max, a) } else { (a / b, a % b) };
                    let out = bd
                        .interpret()
                        .with_inputs(&[
                            IopValue::CiphertextInteger(spec.from_int(a)),
                            IopValue::CiphertextInteger(spec.from_int(b)),
                        ])
                        .get_outputs();
                    assert_eq!(
                        out.to_vec(),
                        vec![
                            IopValue::CiphertextInteger(spec.from_int(q)),
                            IopValue::CiphertextInteger(spec.from_int(r)),
                        ],
                        "{a} / {b} at {nb}b"
                    );
                }
            }
        }
    }

    #[test]
    fn skip_columns_match_native() {
        // Native's shapes: seed (R = 5, 10 bits) and the three rounds.
        let ks: Vec<usize> = std::iter::once(find_max_columns(5, 10))
            .chain((0..3).map(|i| find_max_columns(X_BLOCKS[i] as u32, 2 * (X_BLOCKS[i] + X_ZERO_BLOCKS[i]) as u32)))
            .collect();
        // The seed step's documented example: L = 34, R = 5, k = 3.
        assert_eq!(ks[0], 3, "{ks:?}");
    }

    /// Every intermediate value against native's golden trace (generated from the Lean model).
    #[test]
    fn golden_trace() {
        let golden = include_str!("goldschmidt_golden.txt");
        let rows: Vec<Vec<&str>> = golden
            .lines()
            .map(str::trim)
            .filter(|l| !l.is_empty() && !l.starts_with('#') && !l.starts_with("n,"))
            .map(|l| l.split(',').collect())
            .collect();
        assert_eq!(rows.len() % 6, 0);

        let spec = SpecInteger::new(64, 2, 2);
        let bd = Builder::new(spec.block_spec());
        let a = bd.ciphertext_integer_input(64);
        let b = bd.ciphertext_integer_input(64);
        let mut probes = vec![];
        let (q, r) = bd.iop_div_goldschmidt_raw(
            &bd.ciphertext_integer_split(&a),
            &bd.ciphertext_integer_split(&b),
            Some(&mut probes),
        );
        bd.ciphertext_integer_output(bd.ciphertext_integer_join(q, None));
        bd.ciphertext_integer_output(bd.ciphertext_integer_join(r, None));
        assert_eq!(probes.len(), 10);
        for p in &probes {
            bd.ciphertext_integer_output(bd.ciphertext_integer_join(p.clone(), None));
        }

        for case in rows.chunks(6) {
            let (nv, dv): (u128, u128) = (case[0][0].parse().unwrap(), case[0][1].parse().unwrap());
            let out = bd
                .interpret()
                .with_inputs(&[
                    IopValue::CiphertextInteger(spec.from_int(nv)),
                    IopValue::CiphertextInteger(spec.from_int(dv)),
                ])
                .get_outputs();
            let val = |i: usize| match &out[i] {
                IopValue::CiphertextInteger(x) => x.as_storage(),
                o => panic!("{o:?}"),
            };
            assert_eq!((val(0), val(1)), (nv / dv, nv % dv), "{nv} / {dv}");
            // Golden rows: step 0 (D, N), lut (F0), steps 1..3 (D, N), step 4 (N).
            let expect: Vec<u128> = vec![
                case[0][3].parse().unwrap(),
                case[0][4].parse().unwrap(),
                case[1][5].parse::<u128>().unwrap() - 1024,
                case[2][3].parse().unwrap(),
                case[2][4].parse().unwrap(),
                case[3][3].parse().unwrap(),
                case[3][4].parse().unwrap(),
                case[4][3].parse().unwrap(),
                case[4][4].parse().unwrap(),
                case[5][4].parse().unwrap(),
            ];
            let names = ["D0", "N0", "x0", "D1", "N1", "D2", "N2", "D3", "N3", "N4"];
            for (k, e) in expect.iter().enumerate() {
                assert_eq!(val(2 + k), *e, "{nv} / {dv}: {}", names[k]);
            }
        }
    }

    #[test]
    fn edge_cases_div_goldschmidt() {
        edge_cases(div_goldschmidt, &[64]);
    }

    #[test]
    fn correctness_div_goldschmidt() {
        fn semantic(inp: &[IopValue]) -> Option<Vec<IopValue>> {
            let [IopValue::CiphertextInteger(a), IopValue::CiphertextInteger(b)] = inp else {
                unreachable!()
            };
            let (n, d) = (a.as_storage(), b.as_storage());
            let (q, r) = if d == 0 { (a.spec().int_mask(), n) } else { (n / d, n % d) };
            Some(vec![
                IopValue::CiphertextInteger(a.spec().from_int(q)),
                IopValue::CiphertextInteger(a.spec().from_int(r)),
            ])
        }
        div_goldschmidt(SpecInteger::new(64, 2, 2)).test_random(300, semantic);
    }
}
