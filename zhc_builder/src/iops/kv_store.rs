//! kv_store `get`: the value stored under an encrypted key, among `n` entries whose keys are clear
//! (and distinct) and whose values are encrypted, plus whether the key was found. A missing key
//! gives 0. The clear keys are compiled into the circuit, one program per key set.
//!
//! Inputs: the key, then the `n` values in the order of `keys`. Outputs: the value, then the
//! found boolean.
//!
//! The circuit follows tfhe-rs' CUDA backend (`host_kv_store_get`):
//! 1. key equality: one boolean per (key digit unit, clear digit) on the encrypted key, gathered
//!    per entry into a row, ANDed down by sums of at most `width` booleans;
//! 2. select: `value_block if selected else 0`, one lookup per value block per entry;
//! 3. one-hot sum of the selected values, by sums of at most `fold` blocks;
//! 4. found: OR of the selectors by sums of at most `width`, in parallel with 2 and 3.
//!
//! Options ([`KvGetOptions`]) on top of native's structure:
//! - `width`: booleans per reduction lookup. Native uses 5 (`(msg * carry - 1) / (msg - 1)` with
//!   2_2 parameters, also the 2M128 noise budget); 12 needs a noise budget of 12.
//! - `fold`: value blocks summed per one-hot lookup. Up to 5 the sum of degree-3 blocks stays in
//!   the data bits whatever the selectors; above 5 it relies on at most one selector being set,
//!   true because the keys are distinct but not provable by a degree analysis.
//! - `pair_digits`: compare two key digits per lookup (`4 * k_hi + k_lo == pattern`): half the
//!   booleans per row, so one AND level less, for up to 16 lookups per pair instead of 4 per
//!   block.
//! - `merge_select`: when a row is down to `r` partial ANDs with `4 * r + 1 <= width`, the select
//!   lookup reads `4 * (p_1 + ... + p_r) + value_block` and keeps the value iff the sum is `r`:
//!   the last AND level and the select share one lookup.
use std::collections::BTreeMap;

use crate::{CiphertextBlock, CiphertextBool, CiphertextInteger, builder::Builder};
use zhc_crypto::integer_semantics::SpecInteger;

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub struct KvGetOptions {
    pub width: usize,
    pub fold: usize,
    pub pair_digits: bool,
    pub merge_select: bool,
}

impl KvGetOptions {
    /// Noise budget 12: reductions of 12 booleans and one-hot sums of 12 value blocks (relies on
    /// the keys being distinct), digits compared by pairs, last AND merged into the select.
    pub const W12_F12: Self = Self { width: 12, fold: 12, pair_digits: true, merge_select: true };
}

/// `get` on `keys.len()` entries, keys of `key_bits`, values of `value_bits`. See the module doc.
pub fn kv_store_get(key_bits: u16, value_bits: u16, keys: &[u128], opts: KvGetOptions) -> Builder {
    let b = Builder::new(SpecInteger::new(key_bits, 2, 2).block_spec());
    let key = b.ciphertext_integer_input(key_bits);
    let values: Vec<_> = keys.iter().map(|_| b.ciphertext_integer_input(value_bits)).collect();
    let (value, found) = b.iop_kv_store_get(&key, &values, keys, opts);
    b.ciphertext_integer_output(value);
    b.ciphertext_bool_output(found);
    b
}

impl Builder {
    /// See the module doc. `keys[i]` is the clear key of `values[i]`; keys must be distinct.
    pub fn iop_kv_store_get(
        &self,
        key: &CiphertextInteger,
        values: &[CiphertextInteger],
        keys: &[u128],
        o: KvGetOptions,
    ) -> (CiphertextInteger, CiphertextBool) {
        assert!(!keys.is_empty() && keys.len() == values.len(), "one value per key, at least one");
        assert!(o.width >= 2 && o.width <= 12 && o.fold >= 2 && o.fold <= 12);
        let mut sorted = keys.to_vec();
        sorted.sort_unstable();
        sorted.dedup();
        assert_eq!(sorted.len(), keys.len(), "kv_store keys must be distinct");

        let k = self.ciphertext_integer_split(key);
        let digit = |key: u128, j: usize| ((key >> (2 * j)) & 3) as u16;
        assert!(keys.iter().all(|&x| x >> (2 * k.len()) == 0), "a clear key does not fit the key width");

        // Digit units: a block, or two packed as 4 * hi + lo.
        let units: Vec<(CiphertextBlock, Vec<usize>)> = if o.pair_digits {
            let mut u: Vec<_> = (0..k.len() / 2)
                .map(|m| (self.block_pack(&k[2 * m + 1], &k[2 * m]), vec![2 * m, 2 * m + 1]))
                .collect();
            if k.len() % 2 == 1 {
                u.push((k[k.len() - 1], vec![k.len() - 1]));
            }
            u
        } else {
            k.iter().enumerate().map(|(j, b)| (*b, vec![j])).collect()
        };

        // 1. One equality boolean per (unit, pattern) a key uses, shared by the entries.
        let mut eqs: BTreeMap<(usize, u16), CiphertextBlock> = BTreeMap::new();
        let rows: Vec<Vec<CiphertextBlock>> = keys
            .iter()
            .map(|&key| {
                units
                    .iter()
                    .enumerate()
                    .map(|(u, (blk, js))| {
                        let p = js.iter().rev().fold(0u16, |acc, &j| acc * 4 + digit(key, j));
                        *eqs.entry((u, p)).or_insert_with(|| {
                            self.block_lookup(blk, self.ld_lut(&format!("KvEq{p}"), move |x| (x == p) as u16))
                        })
                    })
                    .collect()
            })
            .collect();

        let all = |n: usize| self.ld_lut(&format!("KvAll{n}"), move |x| (x as usize == n) as u16);
        // Groups of at most `w`, as even as possible; a group of one passes through.
        let reduce = |v: Vec<CiphertextBlock>, w: usize, f: &dyn Fn(usize) -> zhc_langs::ioplang::Lut1| {
            let g = v.len().div_ceil(w);
            let size = v.len().div_ceil(g);
            v.chunks(size)
                .map(|c| if c.len() == 1 { c[0] } else { self.block_lookup(self.vector_add_reduce(c), f(c.len())) })
                .collect::<Vec<_>>()
        };

        // AND each row down to at most `r_max` parts.
        let r_max = if o.merge_select { (1..=3).rev().find(|&r| 4 * r + 1 <= o.width).unwrap_or(1) } else { 1 };
        let parts: Vec<Vec<CiphertextBlock>> = rows
            .into_iter()
            .map(|mut row| {
                while row.len() > r_max {
                    row = reduce(row, o.width, &all);
                }
                row
            })
            .collect();

        // Selector booleans (for found, and for the select when not merged).
        let sels: Vec<CiphertextBlock> = parts
            .iter()
            .map(|p| if p.len() == 1 { p[0] } else { self.block_lookup(self.vector_add_reduce(p), all(p.len())) })
            .collect();

        // 2. Select: lookup on 4 * s + v, s the sum of the row's r parts, keep v iff s == r.
        let sel_lut = |r: usize| {
            self.ld_lut(&format!("KvSel{r}"), move |x| if (x >> 2) as usize == r { x & 3 } else { 0 })
        };
        let selected: Vec<Vec<CiphertextBlock>> = values
            .iter()
            .zip(&parts)
            .map(|(v, p)| {
                let (s, r) = if o.merge_select && p.len() > 1 {
                    (self.vector_add_reduce(p), p.len())
                } else {
                    (if p.len() == 1 { p[0] } else { unreachable!() }, 1)
                };
                self.ciphertext_integer_split(v)
                    .iter()
                    .map(|vb| self.block_lookup(self.block_mac(&s, vb, 4), sel_lut(r)))
                    .collect()
            })
            .collect();

        // 3. One-hot sum per value block position, refreshed to a clean block each round.
        let fresh = |_: usize| self.ld_lut("KvFresh", |x| x & 3);
        let value_blocks: Vec<CiphertextBlock> = (0..selected[0].len())
            .map(|b| {
                let mut col: Vec<CiphertextBlock> = selected.iter().map(|row| row[b]).collect();
                while col.len() > 1 {
                    col = reduce(col, o.fold, &fresh);
                }
                col[0]
            })
            .collect();

        // 4. found: OR of the selectors.
        let nonzero = |_: usize| self.ld_lut("KvAny", |x| (x != 0) as u16);
        let mut any = sels;
        while any.len() > 1 {
            any = reduce(any, o.width, &nonzero);
        }

        let value_bits = (value_blocks.len() * 2) as u16;
        let value = self.ciphertext_integer_join(&value_blocks, Some(value_bits));
        (value, self.ciphertext_bool_store_block(&any[0]))
    }
}

#[cfg(test)]
mod test {
    use super::*;
    use rand::RngExt;
    use zhc_crypto::integer_semantics::EmulatedCiphertextBool;
    use zhc_langs::ioplang::IopValue;

    const ALL: [KvGetOptions; 1] = [KvGetOptions::W12_F12];

    fn check(key_bits: u16, value_bits: u16, keys: &[u128], vals: &[u128], o: KvGetOptions, lookups: &[u128]) {
        let bd = kv_store_get(key_bits, value_bits, keys, o);
        bd.check_noise();
        let ks = SpecInteger::new(key_bits, 2, 2);
        let vs = SpecInteger::new(value_bits, 2, 2);
        for &look in lookups {
            let mut inp = vec![IopValue::CiphertextInteger(ks.from_int(look))];
            inp.extend(vals.iter().map(|&v| IopValue::CiphertextInteger(vs.from_int(v))));
            let hit = keys.iter().position(|&k| k == look);
            let expected = vec![
                IopValue::CiphertextInteger(vs.from_int(hit.map_or(0, |i| vals[i]))),
                IopValue::CiphertextBool(EmulatedCiphertextBool::from_bool(hit.is_some(), vs.block_spec())),
            ];
            assert_eq!(bd.interpret().with_inputs(&inp).get_outputs(), expected, "{o:?} key={look:#x} keys={keys:x?}");
        }
    }

    /// Small keys, where every key value can be looked up.
    #[test]
    fn kv_store_get_small() {
        let mut rng = rand::rng();
        for o in ALL {
            for (key_bits, value_bits) in [(2u16, 2u16), (4, 4), (6, 8), (8, 2)] {
                let space = 1u128 << key_bits;
                for n in [1usize, 2, 3, 5, 13] {
                    if n as u128 > space {
                        continue;
                    }
                    let mut keys: Vec<u128> = Vec::new();
                    while keys.len() < n {
                        let k = rng.random_range(0..space);
                        if !keys.contains(&k) {
                            keys.push(k);
                        }
                    }
                    let vals: Vec<u128> = (0..n).map(|_| rng.random_range(0..1u128 << value_bits)).collect();
                    let lookups: Vec<u128> = (0..space).collect();
                    check(key_bits, value_bits, &keys, &vals, o, &lookups);
                }
            }
        }
    }

    /// 64-bit keys: every stored key, near misses (one block off) and random misses.
    #[test]
    fn kv_store_get_64() {
        let mut rng = rand::rng();
        for o in ALL {
            for (n, value_bits) in [(1usize, 64u16), (7, 8), (64, 64)] {
                let mut keys: Vec<u128> = Vec::new();
                while keys.len() < n {
                    let k = rng.random::<u64>() as u128;
                    if !keys.contains(&k) {
                        keys.push(k);
                    }
                }
                let vals: Vec<u128> =
                    (0..n).map(|_| rng.random::<u64>() as u128 & ((1u128 << value_bits) - 1)).collect();
                let mut lookups: Vec<u128> = keys.iter().step_by((n / 4).max(1)).copied().collect();
                lookups.push(keys[n - 1]);
                for &k in keys.iter().take(3) {
                    let near = k ^ (1 << (2 * rng.random_range(0..32u32)));
                    if !keys.contains(&near) {
                        lookups.push(near);
                    }
                }
                lookups.push(rng.random::<u64>() as u128);
                check(64, value_bits, &keys, &vals, o, &lookups);
            }
        }
    }
}
