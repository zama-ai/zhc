//! What the GPU executor compiles: an operation of zhc's catalogue, or a circuit written with
//! zhc's builder for the GPU.
use std::fmt;

use zhc::builder::{
    Builder, KvGetOptions, SpecInteger, add_low_depth, contains_hybrid, div_goldschmidt,
    erc7984_tree_ripple_simd, erc7984_whitepaper, kv_store_get, mul_low_depth, mul_tri_low_depth,
};
use zhc::compat::Iop;

use crate::compile::GpuCostModel;

/// A circuit the GPU executor can compile, keyed with its width in the executor's cache.
#[derive(Clone, Debug, PartialEq, Eq, Hash)]
pub enum Circuit {
    /// An operation of zhc's catalogue, the circuit the HPU runs.
    Iop(Iop),
    /// The GPU backend's whitepaper ERC7984 transfer, block for block ([`erc7984_whitepaper`]):
    /// inputs `(from, to, amount)`, outputs `(new_from, new_to)`.
    Erc7984Whitepaper,
    /// Addition with tfhe-rs' carry propagation, 5 levels at 64 bits ([`add_low_depth`]).
    AddLowDepth,
    /// Multiplication after tfhe-rs' CUDA one ([`mul_low_depth`]).
    MulLowDepth,
    /// zhc's triangular partial products with a parallel correction and the low-depth column sum
    /// ([`mul_tri_low_depth`]), up to 72 bits.
    MulTriLowDepth,
    /// 64-bit Goldschmidt division, tfhe-rs' CUDA fixed-point model ([`div_goldschmidt`]):
    /// outputs `(quotient, remainder)`.
    DivGoldschmidt,
    /// Whether the last of `n + 1` inputs equals one of the first `n` ([`contains_hybrid`]): one
    /// boolean output.
    ContainsHybrid { n: u16 },
    /// `n` ERC7984 transfers with a comparison tree and ripple adders
    /// ([`erc7984_tree_ripple_simd`]): inputs `(from, to, amount)` and outputs `(new_from, new_to)`
    /// per transfer.
    Erc7984TreeRipple { n: u16 },
    /// kv_store `get` on one entry per clear key of `keys` (distinct, compiled into the program),
    /// with values of `value_bits` ([`kv_store_get`] with [`KvGetOptions::W12_F12`]): inputs
    /// `(key, values in the order of keys)`, outputs `(value, found)`.
    KvStoreGet { keys: Vec<u64>, value_bits: u16 },
}

impl Circuit {
    /// The circuit with `spec`'s block layout and width.
    pub fn to_builder(&self, spec: SpecInteger) -> Builder {
        match self {
            Circuit::Iop(iop) => iop.to_builder(spec),
            Circuit::Erc7984Whitepaper => erc7984_whitepaper(spec),
            Circuit::AddLowDepth => add_low_depth(spec),
            Circuit::MulLowDepth => mul_low_depth(spec),
            Circuit::MulTriLowDepth => mul_tri_low_depth(spec),
            Circuit::DivGoldschmidt => div_goldschmidt(spec),
            Circuit::ContainsHybrid { n } => contains_hybrid(spec, *n),
            Circuit::Erc7984TreeRipple { n } => erc7984_tree_ripple_simd(spec, *n),
            Circuit::KvStoreGet { keys, value_bits } => {
                let keys: Vec<u128> = keys.iter().map(|&k| k.into()).collect();
                kv_store_get(spec.int_size(), *value_bits, &keys, KvGetOptions::W12_F12)
            }
        }
    }
}

impl Circuit {
    /// The cost model the circuit is scheduled with: the default, but a whole first level for
    /// [`Circuit::MulTriLowDepth`]. Capped at 264, its 528 two-output PBS spill into the next
    /// levels and share them with one-output PBS, which costs a second launch per level: 15
    /// launches at 64 bits instead of 11.
    pub fn cost_model(&self) -> GpuCostModel {
        match self {
            Circuit::MulTriLowDepth => GpuCostModel { batch_cap: 1024, ..GpuCostModel::default() },
            _ => GpuCostModel::default(),
        }
    }
}

impl From<Iop> for Circuit {
    fn from(iop: Iop) -> Self {
        Circuit::Iop(iop)
    }
}

/// The IOp's own name for zhc's operations (`Erc7984`), the variant's name for the others, with
/// the entry count for a kv_store (not its keys).
impl fmt::Display for Circuit {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        match self {
            Circuit::Iop(iop) => write!(f, "{iop:?}"),
            Circuit::KvStoreGet { keys, .. } => write!(f, "KvStoreGet {} entries", keys.len()),
            other => write!(f, "{other:?}"),
        }
    }
}
