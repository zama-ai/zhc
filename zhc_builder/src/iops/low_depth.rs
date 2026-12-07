//! Circuits written for the GPU, where latency is the number of PBS levels: low-depth addition
//! and multiplication, and the tree-ripple ERC7984 transfer (few PBS, for batches).
//!
//! The addition follows tfhe-rs' carry propagation (`advanced_add_assign_with_carry_at_least_4_bits`,
//! sequential resolution of group carries), with one change: the last level reads the raw block
//! sum directly instead of a many-LUT "shifted block", so every level is single-output.
//!
//! Levels, for `n` blocks in `G = ceil(n/4)` groups of 4:
//! 1. block states (carry generated / propagated), one PBS per block but the last;
//! 2. in-group cumulative sums of states: a carry *simulator* per block and a carry status per
//!    group;
//! 3. sequential resolution of group carries, 3 groups per level;
//! 4. one extract per block: `out = ((2 * sum + simulator + group_carry) >> 1) mod 4`.
//!
//! At 64 bits (32 blocks, 8 groups) this is 5 levels, where the Hillis-Steele circuit has 7.
//! Only the 2_2 block spec is supported.
use zhc_crypto::integer_semantics::SpecInteger;
use zhc_langs::ioplang::{Lut1, Lut2};

use crate::{CiphertextBlock, CiphertextInteger, builder::Builder};

/// Creates an IR for low-depth addition of two encrypted integers.
pub fn add_low_depth(spec: SpecInteger) -> Builder {
    let builder = Builder::new(spec.block_spec());
    let a = builder.ciphertext_integer_input(spec.int_size());
    let b = builder.ciphertext_integer_input(spec.int_size());
    let res = builder.iop_add_low_depth(&a, &b, None).0;
    builder.ciphertext_integer_output(res);
    builder
}

/// `n` independent tree-ripple transfers ([`Builder::iop_erc_7984_tree_ripple`]) in one circuit:
/// inputs `(from, to, amount)` per transfer, outputs `(new_from, new_to)` per transfer, as
/// [`erc7984_simd`](crate::erc7984_simd). Fewer levels than zhc's ripple transfer, few PBS.
pub fn erc7984_tree_ripple_simd(spec: SpecInteger, n: u16) -> Builder {
    let builder = Builder::new(spec.block_spec());
    for _ in 0..n {
        let from = builder.ciphertext_integer_input(spec.int_size());
        let to = builder.ciphertext_integer_input(spec.int_size());
        let amount = builder.ciphertext_integer_input(spec.int_size());
        let (new_from, new_to) = builder.iop_erc_7984_tree_ripple(&from, &to, &amount);
        builder.ciphertext_integer_output(new_from);
        builder.ciphertext_integer_output(new_to);
    }
    builder
}

/// Creates an IR for low-depth wrapping multiplication of two encrypted integers. Same function
/// as [`mul`](crate::mul). See [`Builder::iop_mul_low_depth`].
pub fn mul_low_depth(spec: SpecInteger) -> Builder {
    let builder = Builder::new(spec.block_spec());
    let a = builder.ciphertext_integer_input(spec.int_size());
    let b = builder.ciphertext_integer_input(spec.int_size());
    let r = builder.iop_mul_low_depth(&a, &b);
    builder.ciphertext_integer_output(r);
    builder
}

/// Creates an IR for the triangular multiplication built for depth: the partial products of
/// zhc's triangular multiplication, a parallel correction and the low-depth column sum. Same
/// function as [`mul`](crate::mul). See [`Builder::iop_mul_tri_low_depth`].
pub fn mul_tri_low_depth(spec: SpecInteger) -> Builder {
    let builder = Builder::new(spec.block_spec());
    let a = builder.ciphertext_integer_input(spec.int_size());
    let b = builder.ciphertext_integer_input(spec.int_size());
    let r = builder.iop_mul_tri_low_depth(&a, &b);
    builder.ciphertext_integer_output(r);
    builder
}

const GROUP: usize = 4;
/// Largest raw block sum the carry propagation accepts on every block.
const LD_MAX_SUM: u16 = 6;
/// Most fresh terms in one column handed to the carry propagation: its extract row doubles the
/// column, so `k` terms give a squared norm of `4k + 2`, at most 25.
const LD_MAX_TERMS: usize = 5;
/// Largest value of the data region (carry and message, 2_2).
const DATA_MAX: u16 = 15;
/// Most terms summed into one lookup input: zhc's budget for summed fresh blocks (`NU_BOOL`).
const CHUNK_MAX_TERMS: usize = 8;
/// Largest input of a two-output lookup: the top data bit selects the table.
const LUT2_MAX: u16 = 7;

impl Builder {
    pub(crate) fn ld_lut(&self, name: &str, f: impl Fn(u16) -> u16) -> Lut1 {
        let spec = *self.spec();
        Lut1::from_fn(name, spec, move |b| spec.from_data(f(b.raw_data_bits())))
    }

    /// Output may set the padding bit: `f` returns a value of the complete block width.
    pub(crate) fn ld_lut_complete(&self, name: &str, f: impl Fn(u16) -> u16) -> Lut1 {
        let spec = *self.spec();
        Lut1::from_fn(name, spec, move |b| spec.from_complete(f(b.raw_data_bits())))
    }

    /// Low-depth addition with optional carry-in. Returns the clean sum blocks and the
    /// carry-out block (encrypting 0 or 1).
    pub fn iop_add_low_depth_raw(
        &self,
        lhs: &[CiphertextBlock],
        rhs: &[CiphertextBlock],
        cin: Option<&CiphertextBlock>,
    ) -> (Vec<CiphertextBlock>, CiphertextBlock) {
        let spec = *self.spec();
        assert!(
            spec.message_size() == 2 && spec.carry_size() == 2,
            "low-depth add supports the 2_2 block spec only"
        );
        assert_eq!(lhs.len(), rhs.len());
        let n = lhs.len();
        assert!(n > 0);

        // Raw block sums, at most 3 + 3 (+ 1 carry-in on block 0).
        self.push_comment("Raw sum");
        let mut s: Vec<CiphertextBlock> = (0..n).map(|i| self.block_add(lhs[i], rhs[i])).collect();
        if let Some(c) = cin {
            s[0] = self.block_add(s[0], c);
        }
        self.pop_comment();
        self.ld_propagate(s)
    }

    /// Carry propagation of the low-depth adder, on raw block sums `s[i] <= 6` (block 0 may
    /// reach 7). Returns the clean blocks of `sum(s[i] * 4^i)` and the carry-out block.
    pub fn ld_propagate(&self, s: Vec<CiphertextBlock>) -> (Vec<CiphertextBlock>, CiphertextBlock) {
        let msg: u16 = 4;
        let n = s.len();
        let ys = self.ld_propagate_ys(s);
        self.push_comment("Extract");
        let extract = self.ld_lut("LdExtract", move |v| (v >> 1) % msg);
        let out: Vec<CiphertextBlock> = ys.iter().map(|y| self.block_lookup(y, extract.clone())).collect();
        let carry_out = self.block_lookup(
            ys[n - 1],
            self.ld_lut("LdCarryOut", move |v| ((v >> 1) >= msg) as u16),
        );
        self.pop_comment();
        (out, carry_out)
    }

    /// Carry propagation up to the last level: per block `y = 2 * s + carry_in`, where the
    /// result block is `(y >> 1) mod 4` and the block's carry-out is `(y >> 1) >= 4`. `y <= 15`.
    pub fn ld_propagate_ys(&self, s: Vec<CiphertextBlock>) -> Vec<CiphertextBlock> {
        let spec = *self.spec();
        assert!(
            spec.message_size() == 2 && spec.carry_size() == 2,
            "low-depth add supports the 2_2 block spec only"
        );
        let n = s.len();
        assert!(n > 0);
        let msg: u16 = 4;
        let n_groups = n.div_ceil(GROUP);

        // Level 1: block states. r = 2 generate, 1 propagate, 0 none.
        let r = move |v: u16| -> u16 {
            if v >= msg {
                2
            } else if v == msg - 1 {
                1
            } else {
                0
            }
        };
        self.push_comment("Block states");
        let states: Vec<CiphertextBlock> = (0..n.saturating_sub(1))
            .map(|i| {
                let (g, j) = (i / GROUP, i % GROUP);
                if g == 0 && j == 0 {
                    self.block_lookup(s[i], self.ld_lut("LdState00", move |v| (v >= msg) as u16))
                } else if g == 0 {
                    let name = format!("LdStateG0B{j}");
                    self.block_lookup(s[i], self.ld_lut(&name, move |v| r(v) << (j - 1)))
                } else if j < GROUP - 1 {
                    let name = format!("LdStateGnB{j}");
                    self.block_lookup(s[i], self.ld_lut(&name, move |v| r(v) << j))
                } else {
                    // r << 3 reaches 16: the padding bit.
                    let name = format!("LdStateGnB{j}");
                    self.block_padding_lookup(s[i], self.ld_lut_complete(&name, move |v| r(v) << j))
                }
            })
            .collect();
        self.pop_comment();

        // Level 2: in-group cumulative sums.
        //  sim[i]: carry into block i inside its group, 2 = yes, 1 = iff the group gets a carry,
        //          0 = no. Group-first blocks get a constant 1 instead.
        //  carry_into[g]: carry into group g, once resolved (0 or 1).
        //  pgn[g]: status of group g >= 1 for sequential resolution, shifted by k = (g-1) % 3:
        //          0 none, 1 << k propagate, 2 << k generate.
        self.push_comment("Group states");
        let mut sim: Vec<Option<CiphertextBlock>> = vec![None; n];
        let mut carry_into: Vec<Option<CiphertextBlock>> = vec![None; n_groups];
        let mut pgn: Vec<Option<CiphertextBlock>> = vec![None; n_groups];
        for g in 0..n_groups {
            let mut cs: Option<CiphertextBlock> = None;
            for j in 0..GROUP {
                let i = g * GROUP + j;
                if i + 1 >= n {
                    break;
                }
                cs = Some(match cs {
                    None => states[i],
                    Some(prev) if g >= 1 && j == GROUP - 1 => self.block_temper_add(prev, states[i]),
                    Some(prev) => self.block_add(prev, states[i]),
                });
                let c = cs.unwrap();
                if j < GROUP - 1 {
                    let lut = if g == 0 {
                        self.ld_lut(&format!("LdSimG0P{j}"), move |v| {
                            if (v >> j) & 1 == 1 { 2 } else { 0 }
                        })
                    } else {
                        self.ld_lut(&format!("LdSimGnP{j}"), move |v| {
                            let mask = (2u16 << j) - 1;
                            if v >= (2u16 << j) {
                                2
                            } else if v & mask == mask {
                                1
                            } else {
                                0
                            }
                        })
                    };
                    sim[i + 1] = Some(self.block_lookup(c, lut));
                } else if g == 0 {
                    let lut = self.ld_lut("LdCarryG0", |v| (v >> 3) & 1);
                    carry_into[1] = Some(self.block_lookup(c, lut));
                } else {
                    // Negacyclic: inputs at or above 16 set the padding bit and get the negated
                    // output; adding 1 << k afterwards maps {none, propagate, generate} to
                    // {0, 1 << k, 2 << k}.
                    let k = ((g - 1) % 3) as u32;
                    let lut = self.ld_lut_complete(&format!("LdPgn{k}"), move |v| {
                        if v == 15 { 0 } else { (32u16 - (1u16 << k)) % 32 }
                    });
                    let x = self.block_wrapping_lookup(c, lut);
                    let off = self.block_let_ciphertext(1u8 << k);
                    pgn[g] = Some(self.block_wrapping_add(x, off));
                }
            }
        }
        self.pop_comment();

        // Levels 3+: sequential resolution, 3 groups per level.
        self.push_comment("Group carries");
        let mut g = 1;
        while g + 1 < n_groups {
            let mut cum = carry_into[g].unwrap();
            for t in 0..3 {
                let gg = g + t;
                if gg + 1 >= n_groups {
                    break;
                }
                cum = self.block_add(cum, pgn[gg].unwrap());
                let lut = self.ld_lut(&format!("LdResolve{t}"), move |v| (v >> (t + 1)) & 1);
                carry_into[gg + 1] = Some(self.block_lookup(cum, lut));
            }
            g += 3;
        }
        self.pop_comment();

        // Last level: y values, extracted by the caller.
        let one = self.block_let_ciphertext(1);
        let mut ys = Vec::with_capacity(n);
        for i in 0..n {
            let (g, j) = (i / GROUP, i % GROUP);
            let mut y = self.block_add(s[i], s[i]);
            if j == 0 && g >= 1 {
                y = self.block_add(y, one);
            } else if let Some(si) = sim[i] {
                y = self.block_add(y, si);
            }
            if g >= 1 {
                y = self.block_add(y, carry_into[g].unwrap());
            }
            ys.push(y);
        }
        ys
    }

    /// Low-depth addition of two integers with optional carry-in: `(sum, carry_out block)`.
    pub fn iop_add_low_depth(
        &self,
        lhs: &CiphertextInteger,
        rhs: &CiphertextInteger,
        cin: Option<&CiphertextBlock>,
    ) -> (CiphertextInteger, CiphertextBlock) {
        let l = self.ciphertext_integer_split(lhs);
        let r = self.ciphertext_integer_split(rhs);
        let (out, carry) = self.iop_add_low_depth_raw(&l, &r, cin);
        (self.ciphertext_integer_join(out, None), carry)
    }

}

impl Builder {
    /// Low-depth wrapping multiplication, after tfhe-rs' CUDA multiplication:
    /// 1. partial products `a[i] * b[j]` for `i + j < n`, low half in column `i + j` and high
    ///    half in column `i + j + 1`, one PBS each, all in one level;
    /// 2. column reduction rounds: in every round, every column whose terms sum (by their
    ///    bounds) above what the adder accepts is cut into chunks that fit the data region; each
    ///    chunk is bootstrapped into its message (same column) and carry (next column), with one
    ///    two-output PBS when the chunk is at most 7 and two PBS otherwise. All columns of a
    ///    round share one level;
    /// 3. the carry propagation of the low-depth adder on the column sums.
    pub fn iop_mul_low_depth(&self, lhs: &CiphertextInteger, rhs: &CiphertextInteger) -> CiphertextInteger {
        self.iop_mul_low_depth_with(lhs, rhs, false)
    }

    /// [`iop_mul_low_depth`](Self::iop_mul_low_depth), choosing whether small chunks use one
    /// two-output PBS (`use_lut2`) or two one-output PBS. On the GPU a launch has one output
    /// count, so mixing both in a level costs a second launch.
    pub fn iop_mul_low_depth_with(
        &self,
        lhs: &CiphertextInteger,
        rhs: &CiphertextInteger,
        use_lut2: bool,
    ) -> CiphertextInteger {
        let a = self.ciphertext_integer_split(lhs);
        let b = self.ciphertext_integer_split(rhs);
        let out = self.iop_mul_low_depth_raw(&a, &b, use_lut2);
        self.ciphertext_integer_join(out, None)
    }

    pub fn iop_mul_low_depth_raw(
        &self,
        a: &[CiphertextBlock],
        b: &[CiphertextBlock],
        use_lut2: bool,
    ) -> Vec<CiphertextBlock> {
        let spec = *self.spec();
        assert!(
            spec.message_size() == 2 && spec.carry_size() == 2,
            "low-depth mul supports the 2_2 block spec only"
        );
        assert_eq!(a.len(), b.len());
        let n = a.len();
        // Columns of (block, upper bound of its value).
        let mut cols: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; n];

        self.push_comment("Partial products");
        let lo = self.ld_lut("MulPpLo", |v| ((v >> 2) * (v & 3)) % 4);
        let hi = self.ld_lut("MulPpHi", |v| ((v >> 2) * (v & 3)) / 4);
        for i in 0..n {
            for j in 0..n - i {
                let p = self.block_pack(a[i], b[j]);
                cols[i + j].push((self.block_lookup(p, lo.clone()), 3));
                if i + j + 1 < n {
                    cols[i + j + 1].push((self.block_lookup(p, hi.clone()), 2));
                }
            }
        }
        self.pop_comment();

        self.ld_column_sum(cols, use_lut2)
    }

    /// Wrapping multiplication with the partial products of zhc's triangular multiplication
    /// ([`iop_mul_tri_window`](Self::iop_mul_tri_window)), everything else built for depth.
    ///
    /// With `f(s) = s (s - 3) / 2`, `x * y = f(x + y) - f(x) - f(y)`, so modulo `4^n`
    /// `a * b = sum_(i + j < n) (f(a_i + b_j) + 1) 4^(i + j) - N + Q`, with
    /// `N = sum_(i + j < n) 4^(i + j)` and `Q = -sum_(i + j < n) (f(a_i) + f(b_j)) 4^(i + j)
    /// = -E / 3`, `E = sum_k e_k 4^k`, `e_k = -(f(a_k) + f(b_k))` in `0..=2` (`f` is 0, -1, -1, 0
    /// on digits).
    ///
    /// 1. partial products: one two-output PBS per pair on `a_i + b_j <= 6`, the base-4 digits of
    ///    `f(a_i + b_j) + 1` in `0..=10` (low at most 3, high at most 2), all in one level: half
    ///    the PBS of [`iop_mul_low_depth`](Self::iop_mul_low_depth). The last column's pairs use
    ///    the same two-output PBS (high digit unused), so that only the `e` of step 2 (one-output:
    ///    their packed input exceeds what a two-output PBS reads) need a second launch in that
    ///    level;
    /// 2. `Q`, in parallel with the column reduction. zhc's triangular circuit divides by 3 with a
    ///    carry chain, one level per column. Its carry after digit `k` is `-c(T_k)`, with
    ///    `T_k = e_0 + ... + e_k`, `c(0) = 0` and `c(T) = (T - 1) mod 3 + 1` otherwise: it is
    ///    congruent to `-T_k` modulo 3 and lies in `-3..=-1` once `T_k > 0`. So digit `k` of `Q`
    ///    is `(e_k + c(T_(k-1))) mod 4`. `c` of a sum of `c` values is `c` of the sum of their
    ///    `T`, so every prefix is a looked-up sum: local prefixes in groups of 7 `e`, then the
    ///    totals of the groups before a position plus its local prefix (at most 5 terms of at most
    ///    3). 4 levels: `e`, local prefixes, prefixes, digits;
    /// 3. [`ld_column_sum`](Self::ld_column_sum) of the partial products and the digits of `-N`,
    ///    the digits of `Q` joining at the round after they are ready.
    ///
    /// Up to 36 blocks (72 bits): beyond, the prefixes need one more level. Its first level is
    /// wider than the GPU cost model's default cap: it is scheduled whole (`Circuit::cost_model`
    /// in `zhc_gpu`).
    pub fn iop_mul_tri_low_depth(&self, lhs: &CiphertextInteger, rhs: &CiphertextInteger) -> CiphertextInteger {
        let a = self.ciphertext_integer_split(lhs);
        let b = self.ciphertext_integer_split(rhs);
        let out = self.iop_mul_tri_low_depth_raw(&a, &b);
        self.ciphertext_integer_join(out, None)
    }

    pub fn iop_mul_tri_low_depth_raw(&self, a: &[CiphertextBlock], b: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        /// `e` per group of local prefixes: `7 * 2` fits the data region.
        const GROUP_E: usize = 7;
        /// Round of the column reduction at which the digits of `Q` are ready.
        const Q_ROUND: usize = 3;
        let spec = *self.spec();
        assert!(
            spec.message_size() == 2 && spec.carry_size() == 2,
            "triangular low-depth mul supports the 2_2 block spec only"
        );
        assert_eq!(a.len(), b.len());
        let n = a.len();
        assert!(n <= 36, "triangular low-depth mul supports up to 36 blocks");
        let add_all = |t: &[CiphertextBlock]| t[1..].iter().fold(t[0], |acc, x| self.block_add(acc, x));

        // f(s) + 1 = (s - 1) (s - 2) / 2, for s = a_i + b_j <= 6 (inputs up to 7 for the table).
        let pp = |s: u16| {
            let s = s.min(7) as i32;
            ((s - 1) * (s - 2) / 2) as u16
        };
        self.push_comment("Partial products");
        let pp_lut = Lut2::from_fn(
            "MulTriPp",
            spec,
            move |x| spec.from_data(pp(x.raw_data_bits()) % 4),
            move |x| spec.from_data(pp(x.raw_data_bits()) / 4),
        );
        let mut cols: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; n];
        for i in 0..n {
            for j in 0..n - i {
                let s = self.block_add(a[i], b[j]);
                let (lo, hi) = self.block_lookup2(s, pp_lut.clone());
                cols[i + j].push((lo, 3));
                if i + j + 1 < n {
                    cols[i + j + 1].push((hi, 2));
                }
            }
        }
        self.pop_comment();

        // -N mod 4^n, N = sum_c (c + 1) 4^c: plaintext digits.
        let mut neg_n = vec![0u16; n];
        let mut carry = 0;
        for (c, d) in neg_n.iter_mut().enumerate() {
            let v = c as u16 + 1 + carry;
            (*d, carry) = (v % 4, v / 4);
        }
        let mut carry = 1;
        for d in neg_n.iter_mut() {
            let v = 3 - *d + carry;
            (*d, carry) = (v % 4, v / 4);
        }
        for (col, &d) in cols.iter_mut().zip(&neg_n) {
            if d > 0 {
                col.push((self.block_let_ciphertext(d as u8), d));
            }
        }

        self.push_comment("Correction");
        let e_lut = self.ld_lut("MulTriE", |v| u16::from(matches!(v >> 2, 1 | 2)) + u16::from(matches!(v & 3, 1 | 2)));
        let e: Vec<CiphertextBlock> =
            (0..n).map(|k| self.block_lookup(self.block_pack(a[k], b[k]), e_lut.clone())).collect();
        let c_lut = self.ld_lut("MulTriC", |t| if t == 0 { 0 } else { (t - 1) % 3 + 1 });
        // c(T_j) for j < n - 1: local prefixes, then group totals plus local prefix.
        let m = n.saturating_sub(1);
        let local: Vec<CiphertextBlock> = (0..m)
            .map(|j| {
                let g0 = j / GROUP_E * GROUP_E;
                if j == g0 { e[j] } else { self.block_lookup(add_all(&e[g0..=j]), c_lut.clone()) }
            })
            .collect();
        let totals: Vec<CiphertextBlock> =
            (0..m.div_ceil(GROUP_E)).map(|g| local[((g + 1) * GROUP_E).min(m) - 1]).collect();
        let prefix: Vec<CiphertextBlock> = (0..m)
            .map(|j| {
                let g = j / GROUP_E;
                if g == 0 {
                    local[j]
                } else {
                    let mut t = totals[..g].to_vec();
                    t.push(local[j]);
                    self.block_lookup(add_all(&t), c_lut.clone())
                }
            })
            .collect();
        // Digit k of Q: (e_k + c(T_(k-1))) mod 4; digit 0 is e_0.
        let q_lut = self.ld_lut("MulTriQ", |v| v % 4);
        let mut late: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; n];
        late[0].push((e[0], 2));
        for k in 1..n {
            late[k].push((self.block_lookup(self.block_add(e[k], prefix[k - 1]), q_lut.clone()), 3));
        }
        self.pop_comment();

        self.ld_column_sum_late(cols, late, Q_ROUND)
    }

    /// Clean blocks of `sum(column c) * 4^c` modulo `4^cols.len()`, from columns of terms given
    /// with an upper bound of their value. Column reduction rounds (all columns in one level per
    /// round), then the carry propagation of the low-depth adder. Terms must be clean or affine
    /// combinations within the noise budget of one fresh block; trivial constants are free.
    pub fn ld_column_sum(
        &self,
        cols: Vec<Vec<(CiphertextBlock, u16)>>,
        use_lut2: bool,
    ) -> Vec<CiphertextBlock> {
        self.ld_column_sum_with(cols, use_lut2, false, None)
    }

    /// [`Self::ld_column_sum`] with terms computed in parallel that are ready only after the
    /// first rounds: `late` joins the columns before round `at`, or once every column fits, so
    /// that no early round waits for them.
    pub fn ld_column_sum_late(
        &self,
        cols: Vec<Vec<(CiphertextBlock, u16)>>,
        late: Vec<Vec<(CiphertextBlock, u16)>>,
        at: usize,
    ) -> Vec<CiphertextBlock> {
        self.ld_column_sum_with(cols, false, false, Some((at, late)))
    }

    /// [`Self::ld_column_sum`] for wide sums: the rounds stop as soon as every column fits one
    /// lookup (bounds summing to at most 15, at most 8 terms), then one carry-save round splits
    /// every column that is not a lone digit into its message and its carry. Each column then
    /// holds at most a digit and an incoming carry (at most 6), so the reduction never ripples a
    /// carry through the columns one round at a time, which the default rule (stop at 6) can do
    /// when columns are long and sparse.
    pub fn ld_column_sum_carry_save(&self, cols: Vec<Vec<(CiphertextBlock, u16)>>) -> Vec<CiphertextBlock> {
        self.ld_column_sum_with(cols, false, true, None)
    }

    fn ld_column_sum_with(
        &self,
        mut cols: Vec<Vec<(CiphertextBlock, u16)>>,
        use_lut2: bool,
        carry_save: bool,
        mut late: Option<(usize, Vec<Vec<(CiphertextBlock, u16)>>)>,
    ) -> Vec<CiphertextBlock> {
        let spec = *self.spec();
        let n = cols.len();
        let msg_lut = self.ld_lut("MulMsg", |v| v % 4);
        let carry_lut = self.ld_lut("MulCarry", |v| v >> 2);
        let msg_carry_lut = Lut2::from_fn(
            "MulMsgCarry",
            spec,
            move |b| spec.from_data(b.raw_data_bits() % 4),
            move |b| spec.from_data(b.raw_data_bits() >> 2),
        );
        let fits = |col: &[(CiphertextBlock, u16)]| {
            if carry_save {
                col.len() <= CHUNK_MAX_TERMS && col.iter().map(|t| t.1).sum::<u16>() <= DATA_MAX
            } else {
                col.len() <= LD_MAX_TERMS && col.iter().map(|t| t.1).sum::<u16>() <= LD_MAX_SUM
            }
        };
        let mut round = 0;
        loop {
            if late.as_ref().is_some_and(|(at, _)| round >= *at || cols.iter().all(|c| fits(c))) {
                let (_, terms) = late.take().expect("checked above");
                for (col, t) in cols.iter_mut().zip(terms) {
                    col.extend(t);
                }
            }
            if cols.iter().all(|c| fits(c)) {
                break;
            }
            self.push_comment(format!("Reduce {round}"));
            let mut next: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; n];
            for c in 0..n {
                let mut terms = std::mem::take(&mut cols[c]);
                if fits(&terms) {
                    next[c].extend(terms);
                    continue;
                }
                // First fit decreasing into chunks of at most DATA_MAX.
                terms.sort_by(|x, y| y.1.cmp(&x.1));
                let mut chunks: Vec<(Vec<CiphertextBlock>, u16)> = vec![];
                for (blk, d) in terms {
                    match chunks
                        .iter_mut()
                        .find(|ch| ch.1 + d <= DATA_MAX && ch.0.len() < CHUNK_MAX_TERMS)
                    {
                        Some(ch) => {
                            ch.0.push(blk);
                            ch.1 += d;
                        }
                        None => chunks.push((vec![blk], d)),
                    }
                }
                for (blks, d) in chunks {
                    // A lone term passes through when it is already a clean digit; a scaled
                    // term (bound above 3, from a constant multiplication) is bootstrapped.
                    if blks.len() == 1 && d <= 3 {
                        next[c].push((blks[0], d));
                        continue;
                    }
                    let mut sum = blks[0];
                    for x in &blks[1..] {
                        sum = self.block_add(sum, x);
                    }
                    let last = c + 1 == n;
                    if last {
                        next[c].push((self.block_lookup(sum, msg_lut.clone()), d.min(3)));
                    } else if use_lut2 && d <= LUT2_MAX {
                        let (m, k) = self.block_lookup2(sum, msg_carry_lut.clone());
                        next[c].push((m, d.min(3)));
                        next[c + 1].push((k, d >> 2));
                    } else {
                        next[c].push((self.block_lookup(sum, msg_lut.clone()), d.min(3)));
                        next[c + 1].push((self.block_lookup(sum, carry_lut.clone()), d >> 2));
                    }
                }
            }
            cols = next;
            round += 1;
            self.pop_comment();
        }
        if carry_save {
            // Every column fits one lookup: split it into message and carry, unless it is a
            // lone digit already.
            self.push_comment("Carry-save round");
            let mut next: Vec<Vec<(CiphertextBlock, u16)>> = vec![vec![]; n];
            for c in 0..n {
                let terms: Vec<_> = std::mem::take(&mut cols[c]).into_iter().filter(|t| t.1 > 0).collect();
                let d: u16 = terms.iter().map(|t| t.1).sum();
                if terms.len() <= 1 && d <= 3 {
                    next[c].extend(terms);
                    continue;
                }
                let mut sum = terms[0].0;
                for t in &terms[1..] {
                    sum = self.block_add(sum, t.0);
                }
                next[c].push((self.block_lookup(sum, msg_lut.clone()), d.min(3)));
                if c + 1 < n && d >= 4 {
                    next[c + 1].push((self.block_lookup(sum, carry_lut.clone()), d >> 2));
                }
            }
            cols = next;
            self.pop_comment();
        }

        // Column sums; an empty column is a trivial zero.
        let zero = self.block_let_ciphertext(0);
        let s: Vec<CiphertextBlock> = cols
            .iter()
            .map(|col| {
                let mut it = col.iter().filter(|t| t.1 > 0);
                match it.next() {
                    None => zero,
                    Some(first) => it.fold(first.0, |acc, t| self.block_add(acc, t.0)),
                }
            })
            .collect();
        self.ld_propagate(s).0
    }
}

impl Builder {
    /// Tree-ripple ERC7984 transfer: [`iop_erc_7984_ripple`](Self::iop_erc_7984_ripple) with its
    /// ripple comparison replaced by a comparison tree.
    ///
    /// 1. one comparison digit per block, `pack(from_i, amount_i)` through a lookup: 0 (`<`),
    ///    1 (`=`), 2 (`>`); one level;
    /// 2. a binary tree of `pack(d_hi, d_lo)` through `CmpReduce` (`d_hi` unless equal, then
    ///    `d_lo`) down to one digit; `ceil(log2 n)` levels;
    /// 3. `amount' = digit >= 1 ? amount : 0` from `pack(digit, amount_i)`, one PBS per block;
    /// 4. `new_to = to + amount'` and `new_from = from + !amount' + 1`, two ripple-carry adders
    ///    sharing their levels.
    ///
    /// At 64 bits: 159 PBS (ripple transfer: 128) in 39 levels (ripple transfer: 65). Every PBS
    /// input packs two clean blocks or adds at most three, so the noise level stays at most 5
    /// (`max_noise_level` of the 2_2 parameters) and outputs are fresh.
    pub fn iop_erc_7984_tree_ripple(
        &self,
        from: &CiphertextInteger,
        to: &CiphertextInteger,
        amount: &CiphertextInteger,
    ) -> (CiphertextInteger, CiphertextInteger) {
        let spec = *self.spec();
        let f = self.ciphertext_integer_split(from);
        let a = self.ciphertext_integer_split(amount);
        self.push_comment("Compare blocks");
        let digit = Lut1::from_fn("CmpCarryMsg", spec, |x| {
            let lo = x.raw_message_bits();
            let hi = x.move_carry_to_message().raw_message_bits();
            x.spec().from_message(if hi < lo { 0 } else if hi == lo { 1 } else { 2 })
        });
        let mut d: Vec<CiphertextBlock> = f
            .iter()
            .zip(a.iter())
            .map(|(fi, ai)| self.block_pack_then_lookup(fi, ai, digit.clone()))
            .collect();
        self.pop_comment();
        self.push_comment("Reduce comparison");
        while d.len() > 1 {
            d = self.vector_pack_then_lookup(&d, Lut1::cmp_reduce(spec));
        }
        self.pop_comment();
        self.push_comment("Zero amount");
        let keep = Lut1::from_fn("KeepIfGe", spec, |x| {
            let v = x.raw_message_bits();
            let r = x.move_carry_to_message().raw_message_bits();
            x.spec().from_message(if r >= 1 { v } else { 0 })
        });
        let az: Vec<CiphertextBlock> = a
            .iter()
            .map(|ai| self.block_pack_then_lookup(&d[0], ai, keep.clone()))
            .collect();
        self.pop_comment();
        let az = self.ciphertext_integer_join(az, None);
        let (new_to, _) = self.iop_add_ripple_carry(to, &az, None);
        let az_inv = self.iop_bitwise_inv(&az);
        let one = self.block_let_ciphertext(1);
        let (new_from, _) = self.iop_add_ripple_carry(from, &az_inv, Some(&one));
        (new_from, new_to)
    }
}

#[cfg(test)]
mod test {
    use super::*;
    use zhc_langs::ioplang::IopValue;

    fn add_semantic(inp: &[IopValue]) -> Option<Vec<IopValue>> {
        let [IopValue::CiphertextInteger(a), IopValue::CiphertextInteger(b)] = inp else {
            unreachable!()
        };
        Some(vec![IopValue::CiphertextInteger(a.add(*b))])
    }

    fn erc7984_semantic(inp: &[IopValue]) -> Option<Vec<IopValue>> {
        let [
            IopValue::CiphertextInteger(from),
            IopValue::CiphertextInteger(to),
            IopValue::CiphertextInteger(amount),
        ] = inp
        else {
            unreachable!()
        };
        if from >= amount {
            Some(vec![
                IopValue::CiphertextInteger(from.sub(*amount)),
                IopValue::CiphertextInteger(to.add(*amount)),
            ])
        } else {
            Some(vec![
                IopValue::CiphertextInteger(*from),
                IopValue::CiphertextInteger(*to),
            ])
        }
    }

    /// Emulation also checks every flavor assertion (padding bit protected or tempered).
    #[test]
    fn correctness_add_low_depth() {
        for size in (2..=64).step_by(2) {
            add_low_depth(SpecInteger::new(size, 2, 2)).test_random(200, add_semantic);
        }
    }

    fn mul_semantic(inp: &[IopValue]) -> Option<Vec<IopValue>> {
        let [IopValue::CiphertextInteger(a), IopValue::CiphertextInteger(b)] = inp else {
            unreachable!()
        };
        Some(vec![IopValue::CiphertextInteger(a.mul_lsb(*b))])
    }

    #[test]
    fn correctness_mul_low_depth() {
        for size in (2..=64).step_by(2) {
            mul_low_depth(SpecInteger::new(size, 2, 2)).test_random(100, mul_semantic);
        }
    }

    #[test]
    fn correctness_erc7984_tree_ripple() {
        for size in (2..=64).step_by(2) {
            erc7984_tree_ripple_simd(SpecInteger::new(size, 2, 2), 1).test_random(300, erc7984_semantic);
        }
        erc7984_tree_ripple_simd(SpecInteger::new(16, 2, 2), 4).test_random(50, |inp| {
            let out = inp.chunks(3).map(|c| erc7984_semantic(c).unwrap()).collect::<Vec<_>>();
            Some(out.concat())
        });
    }

}
