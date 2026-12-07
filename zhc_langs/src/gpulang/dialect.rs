use zhc_ir::{Dialect, cse::AllowCse};

#[derive(Debug, Clone, PartialEq, Eq, Hash)]
pub struct GpuLang;

impl Dialect for GpuLang {
    type TypeSystem = super::GpuTypeSystem;
    type InstructionSet = super::GpuInstructionSet;
}

impl AllowCse for GpuLang {}
