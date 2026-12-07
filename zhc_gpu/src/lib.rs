//! Lowering of zhc circuits to a batched GPU program.
//!
//! [`compile`] takes an operation through the same pipeline as the HPU: IOP optimizations and
//! the HPU scheduler, here driven by a GPU cost model ([`GpuCostModel`]). The scheduled HPU
//! program is then lowered to a [`GpuProgram`]: affine launches in CSR form, batched keyswitches
//! and batched PBS. The GPU executor in tfhe-rs runs it.
mod circuit;
mod compile;
mod lower;
mod program;

pub use circuit::Circuit;
pub use compile::{GpuCostModel, compile, compile_circuit, compile_iop, compile_staged};
pub use lower::{LowerError, lower};
pub use program::{Csr, GpuLut, GpuOp, GpuProgram, LutId, NoiseLevels, Slot};
pub use zhc::builder::SpecInteger;
pub use zhc::compat::Iop;
