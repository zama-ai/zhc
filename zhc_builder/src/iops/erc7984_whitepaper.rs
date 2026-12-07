//! The GPU backend's ERC7984 "whitepaper" transfer, block for block: `ge`, `select` with a trivial
//! zero, then `+` and `-`, as tfhe-rs' CUDA backend computes them on 2_2 blocks, with the same PBS
//! inputs, the same lookup tables and the same linear operations.
//!
//! - `ge` takes the backend's borrow path (2_2, unsigned): `a_i - b_i + 4` per block, a
//!   two-output lookup giving the block's borrow state (and a shifted value the comparison never
//!   reads), sums of states inside groups of 4 blocks, one group state per group, group borrows
//!   resolved 3 groups per launch, then `((x >> 2) & 1) ^ 1` on the last block.
//! - `select(ge, amount, 0)`: per block, the bivariate true-branch lookup on `4 * b_i + ge`, the
//!   false-branch lookup on the trivial zero packed with `ge`, their sum and `x mod 4`.
//! - `+` and `-`: the backend's single-carry propagation, the subtraction adding the two's
//!   complement of the amount with its correcting terms (`+4` on block 0, `+3` on the others).
//!
//! Group states of groups 1.. use the backend's negacyclic lookup: their input can set the
//! padding bit, the table returns `-2^k`, and `+2^k` afterwards gives 0, `2^k` or `2^(k+1)`.
//! zhc schedules the circuit (the add and the sub share their batches) and its optimizations
//! remove lookups whose output nothing reads or that repeat an identical one.
//!
//! 2_2 blocks only, a multiple of 4 blocks, at least 8 (16, 32, 48 or 64 bits).
use zhc_crypto::integer_semantics::SpecInteger;
use zhc_crypto::integer_semantics::lut::LookupCheck;
use zhc_langs::ioplang::{Lut1, Lut2};

use crate::{CiphertextBlock, CiphertextInteger, builder::Builder};

/// Creates an IR for the backend's whitepaper transfer: inputs (from, to, amount), outputs
/// (new_from, new_to), as zhc's [`erc7984`](crate::erc7984).
pub fn erc7984_whitepaper(spec: SpecInteger) -> Builder {
    let builder = Builder::new(spec.block_spec());
    let from = builder.ciphertext_integer_input(spec.int_size());
    let to = builder.ciphertext_integer_input(spec.int_size());
    let amount = builder.ciphertext_integer_input(spec.int_size());
    let (new_from, new_to) = builder.iop_erc_7984_whitepaper(&from, &to, &amount);
    builder.ciphertext_integer_output(new_from);
    builder.ciphertext_integer_output(new_to);
    builder
}

/// Blocks per carry group, `log2(message_modulus * carry_modulus)`.
const GROUP: usize = 4;
/// Group carries resolved per sequential launch.
const SEQ: usize = 3;

/// The state the first lookup of a propagation computes.
#[derive(Clone, Copy, Debug)]
enum Propagation {
    /// Comparison: a block value below 4 borrows, 4 propagates.
    Borrow,
    /// Addition: a block value from 4 generates a carry, 3 propagates.
    Carry,
}

impl Builder {
    /// The backend's whitepaper transfer on blocks: `new_from, new_to`.
    pub fn iop_erc_7984_whitepaper(
        &self,
        from: &CiphertextInteger,
        to: &CiphertextInteger,
        amount: &CiphertextInteger,
    ) -> (CiphertextInteger, CiphertextInteger) {
        let a = self.ciphertext_integer_split(from);
        let t = self.ciphertext_integer_split(to);
        let b = self.ciphertext_integer_split(amount);
        assert!(
            a.len() % GROUP == 0 && a.len() >= 2 * GROUP,
            "the whitepaper transfer needs a multiple of {GROUP} blocks, at least {}",
            2 * GROUP
        );
        self.push_comment("Ge");
        let ge = self.wp_ge(&a, &b);
        self.pop_comment();
        self.push_comment("Select");
        let x = self.wp_select(&b, &ge);
        self.pop_comment();

        self.push_comment("Add");
        let y: Vec<_> = t.iter().zip(&x).map(|(t, x)| self.block_add(t, x)).collect();
        let new_to = self.wp_propagate(&y);
        self.pop_comment();

        self.push_comment("Sub");
        let (four, three) = (self.block_let_plaintext(4), self.block_let_plaintext(3));
        let z: Vec<_> = (a.iter().zip(&x).enumerate())
            .map(|(i, (a, x))| {
                let diff = self.block_wrapping_sub(a, x);
                self.block_wrapping_add_plaintext(diff, if i == 0 { &four } else { &three })
            })
            .collect();
        let new_from = self.wp_propagate(&z);
        self.pop_comment();
        (
            self.ciphertext_integer_join(new_from, None),
            self.ciphertext_integer_join(new_to, None),
        )
    }

    /// `a >= b` as the backend's borrow path computes it: one block encrypting 0 or 1.
    fn wp_ge(&self, a: &[CiphertextBlock], b: &[CiphertextBlock]) -> CiphertextBlock {
        let n = a.len();
        let groups = n / GROUP;
        let four = self.block_let_plaintext(4);
        let d: Vec<_> = (a.iter().zip(b))
            .map(|(a, b)| self.block_wrapping_add_plaintext(self.block_wrapping_sub(a, b), &four))
            .collect();
        // The shifted outputs are computed, as by the backend, and never read.
        let bs: Vec<_> = self.wp_states(&d, Propagation::Borrow).into_iter().map(|s| s.0).collect();
        let sum = |from: usize, to: usize| {
            (bs[from..=to].iter().copied())
                .reduce(|x, y| self.block_temper_add(x, y))
                .unwrap()
        };
        let mut gp = vec![self.block_lookup(sum(0, GROUP - 1), self.wp_l2_fo())];
        for g in 1..groups - 1 {
            gp.push(self.wp_group_state(sum(GROUP * g, GROUP * g + GROUP - 1), g));
        }
        let sim_last = self.block_lookup(sum(GROUP * (groups - 1), n - 2), self.wp_l2_i(2));
        let rc = self.wp_resolve(&gp);
        let o = self.block_add(self.block_add(bs[n - 1], sim_last), rc[groups - 1]);
        self.block_lookup(o, self.ld_lut("WpGeFlag", |x| ((x >> 2) & 1) ^ 1))
    }

    /// `ge ? b : 0` per block, the backend's cmux with a trivial zero as false branch.
    fn wp_select(&self, b: &[CiphertextBlock], ge: &CiphertextBlock) -> Vec<CiphertextBlock> {
        let t = self.ld_lut("WpCmuxTrue", |x| if x % 4 == 1 { (x / 4) % 4 } else { 0 });
        let f = self.ld_lut("WpCmuxFalse", |x| if x % 4 == 1 { 0 } else { (x / 4) % 4 });
        let mx = self.ld_lut("WpCmuxMsg", |x| x % 4);
        let zero = self.block_let_ciphertext(0);
        (b.iter())
            .map(|bi| {
                let ti = self.block_lookup(self.block_pack(bi, ge), t.clone());
                let fi = self.block_lookup(self.block_pack(zero, ge), f.clone());
                self.block_lookup(self.block_add(ti, fi), mx.clone())
            })
            .collect()
    }

    /// The backend's single-carry propagation of raw block values `v` (each at most 7): the
    /// message of each block with its carry in, as `+` and `-` compute it.
    fn wp_propagate(&self, v: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let n = v.len();
        let groups = n / GROUP;
        let st = self.wp_states(v, Propagation::Carry);
        // In-group prefix sums of the states, up to 30 (padding bit) in groups 1...
        let prefix = |i: usize| {
            (st[GROUP * (i / GROUP)..=i].iter().map(|s| s.0))
                .reduce(|x, y| self.block_temper_add(x, y))
                .unwrap()
        };
        // Simulator of block i + 1 (carry inside the group) and group states.
        let mut sim_next = vec![None; n];
        let mut gp = Vec::new();
        for i in 0..n {
            let (g, p) = (i / GROUP, i % GROUP);
            if p < GROUP - 1 {
                let lut = if g == 0 { self.wp_l2_fi(p) } else { self.wp_l2_i(p) };
                sim_next[i] = Some(self.block_lookup(prefix(i), lut));
            } else if g == 0 {
                gp.push(self.block_lookup(prefix(i), self.wp_l2_fo()));
            } else if g < groups - 1 {
                gp.push(self.wp_group_state(prefix(i), g));
            }
            // The last group's state is never read: the backend computes it, zhc drops it.
        }
        let rc = self.wp_resolve(&gp);
        let one = self.block_let_ciphertext(1);
        let mx = self.ld_lut("WpMsgExtract", |x| (x >> 1) % 4);
        (0..n)
            .map(|i| {
                let (g, p) = (i / GROUP, i % GROUP);
                let mut r = st[i].1;
                if i > 0 {
                    let sim = if p == 0 { one } else { sim_next[i - 1].unwrap() };
                    r = self.block_add(r, sim);
                }
                if g > 0 {
                    r = self.block_add(r, rc[g]);
                }
                self.block_lookup(r, mx.clone())
            })
            .collect()
    }

    /// Step 1 of a propagation: per block, its state and its shifted value, from one two-output
    /// lookup. Block `i` uses the backend's table `0` (i = 0), `i` (i = 1, 2, 3), `2` (last
    /// block) or `4 + i mod 4` (others). A state can be 16, setting the output padding bit.
    fn wp_states(
        &self,
        v: &[CiphertextBlock],
        prop: Propagation,
    ) -> Vec<(CiphertextBlock, CiphertextBlock)> {
        let n = v.len();
        let check = LookupCheck {
            allow_output_padding: true,
            ..LookupCheck::Protect
        };
        (v.iter().enumerate())
            .map(|(i, x)| {
                let id = match i {
                    0 => 0,
                    1..=3 => i,
                    _ if i == n - 1 => 2,
                    _ => 4 + i % 4,
                };
                self.block_lookup2_with(x, self.wp_state_lut(prop, id), check)
            })
            .collect()
    }

    fn wp_state_lut(&self, prop: Propagation, id: usize) -> Lut2 {
        let spec = *self.spec();
        // 2: the block generates (carry) or borrows; 1: it propagates; 0: neither.
        let r = move |x: u16| match prop {
            Propagation::Carry => [0, 0, 0, 1, 2, 2, 2, 2][x as usize],
            Propagation::Borrow => [2, 2, 2, 2, 1, 0, 0, 0][x as usize],
        };
        let state = move |x: u16| match (id, prop) {
            (0, Propagation::Carry) => (x >= 4) as u16,
            (0, Propagation::Borrow) => (x < 4) as u16,
            (1..=3, _) => r(x) << (id - 1),
            (q, _) => r(x) << (q - 4),
        };
        let shift = move |x: u16| match prop {
            Propagation::Carry => (x % 4) << 1,
            Propagation::Borrow => (4 | (x % 4)) << 1,
        };
        Lut2::from_fn(
            format!("Wp{prop:?}State{id}"),
            spec,
            move |b| spec.from_complete(state(b.raw_data_bits())),
            move |b| spec.from_complete(shift(b.raw_data_bits())),
        )
    }

    /// Group 0, positions 0..2: `2` if bit `p` of the prefix sum is set (carry generated).
    fn wp_l2_fi(&self, p: usize) -> Lut1 {
        self.ld_lut(&format!("WpFirstGroupSim{p}"), move |x| ((x >> p) & 1) * 2)
    }

    /// Group 0's state: its carry out, bit 3 of the prefix sum.
    fn wp_l2_fo(&self) -> Lut1 {
        self.ld_lut("WpFirstGroupOut", |x| (x >> 3) & 1)
    }

    /// Groups 1.., positions 0..2: 2 (generate), 1 (propagate) or 0, from the prefix sum.
    fn wp_l2_i(&self, p: usize) -> Lut1 {
        let m = 2u16 << p;
        self.ld_lut(&format!("WpSim{p}"), move |x| {
            if x >= m {
                2
            } else if x & (m - 1) == m - 1 {
                1
            } else {
                0
            }
        })
    }

    /// State of group `g >= 1` from its prefix sum (up to 30): the backend's negacyclic lookup
    /// returning `-2^k` (k = (g - 1) mod 3), then `+2^k`: 0 (none), `2^k` (propagate) or `2^(k+1)`
    /// (generate), the encoding the sequential resolution reads.
    fn wp_group_state(&self, sum: CiphertextBlock, g: usize) -> CiphertextBlock {
        let k = ((g - 1) % SEQ) as u16;
        let lut = self.ld_lut_complete(&format!("WpGroupState{k}"), move |x| {
            if x == 15 { 0 } else { 32 - (1 << k) }
        });
        let state = self.block_wrapping_lookup(sum, lut);
        self.block_wrapping_add_plaintext(state, &self.block_let_plaintext(1u8 << k))
    }

    /// Carry into each group (index 0: none) from the group states, resolved 3 groups per
    /// launch: the carry into group 1 is group 0's state; after a resolved carry `c`, the carry
    /// into group `s + k + 1` is bit `k + 1` of `c + gp_s + ... + gp_{s+k}`.
    fn wp_resolve(&self, gp: &[CiphertextBlock]) -> Vec<CiphertextBlock> {
        let mut rc = vec![self.block_let_ciphertext(0), gp[0]];
        let mut s = 1;
        while s < gp.len() {
            let mut acc = *rc.last().unwrap();
            for k in 0..SEQ.min(gp.len() - s) {
                acc = self.block_add(acc, gp[s + k]);
                let lut = self.ld_lut(&format!("WpSeq{k}"), move |x| (x >> (k + 1)) & 1);
                rc.push(self.block_lookup(acc, lut));
            }
            s += SEQ;
        }
        rc
    }
}

#[cfg(test)]
mod test {
    use super::*;
    use zhc_langs::ioplang::IopValue;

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

    /// Emulation also checks every flavor and lookup assertion.
    #[test]
    fn correctness_erc7984_whitepaper() {
        for size in [16u16, 32, 48, 64] {
            let bd = erc7984_whitepaper(SpecInteger::new(size, 2, 2));
            bd.check_noise();
            bd.test_random(300, erc7984_semantic);
        }
    }
}
