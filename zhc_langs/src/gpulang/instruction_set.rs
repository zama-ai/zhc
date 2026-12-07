use std::fmt::{Debug, Display};

use super::type_system::GpuTypeSystem;
use zhc_crypto::integer_semantics::lut::{Lut1, Lut2};
use zhc_ir::{DialectInstructionSet, Format, FormatContext, Signature, sig};

#[derive(Debug, Clone, PartialEq, Eq, Hash)]
pub enum GpuInstructionSet {
    AddCt,
    SubCt,
    Mac { cst: u8 },
    AddPt,
    SubPt,
    PtSub,
    MulPt,
    AddCst { cst: u8 },
    SubCst { cst: u8 },
    CstSub { cst: u8 },
    MulCst { cst: u8 },
    CstCt { cst: u8 },
    ImmLd { from_pos: u32, from_block: u32 },
    DstSt { to_pos: u32, to_block: u32 },
    SrcLd { from_pos: u32, from_block: u32 },
    KsPbs { lut: Lut1 },
    KsPbs2 { lut: Lut2 },
}

impl DialectInstructionSet for GpuInstructionSet {
    type TypeSystem = GpuTypeSystem;

    fn get_signature(&self) -> Signature<Self::TypeSystem> {
        use GpuInstructionSet::*;
        use GpuTypeSystem::*;
        match self {
            AddCt => sig![(Ciphertext, Ciphertext) -> (Ciphertext)],
            SubCt => sig![(Ciphertext, Ciphertext) -> (Ciphertext)],
            Mac { .. } => sig![(Ciphertext, Ciphertext) -> (Ciphertext)],
            AddPt => sig![(Ciphertext, Plaintext) -> (Ciphertext)],
            SubPt => sig![(Ciphertext, Plaintext) -> (Ciphertext)],
            PtSub => sig![(Plaintext, Ciphertext) -> (Ciphertext)],
            MulPt => sig![(Ciphertext, Plaintext) -> (Ciphertext)],
            AddCst { .. } => sig![(Ciphertext) -> (Ciphertext)],
            SubCst { .. } => sig![(Ciphertext) -> (Ciphertext)],
            CstSub { .. } => sig![(Ciphertext) -> (Ciphertext)],
            MulCst { .. } => sig![(Ciphertext) -> (Ciphertext)],
            CstCt { .. } => sig![() -> (Ciphertext)],
            DstSt { .. } => sig![(Ciphertext) -> ()],
            SrcLd { .. } => sig![() -> (Ciphertext)],
            ImmLd { .. } => sig![() -> (Plaintext)],
            KsPbs { .. } => sig![(Ciphertext) -> (Ciphertext)],
            KsPbs2 { .. } => sig![(Ciphertext) -> (Ciphertext, Ciphertext)],
        }
    }
}

impl Format for GpuInstructionSet {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>, _ctx: &FormatContext) -> std::fmt::Result {
        use GpuInstructionSet::*;
        match self {
            AddCt => write!(f, "add_ct"),
            SubCt => write!(f, "sub_ct"),
            Mac { cst } => write!(f, "mac<{cst}>"),
            AddPt => write!(f, "add_pt"),
            SubPt => write!(f, "sub_pt"),
            PtSub => write!(f, "pt_sub"),
            MulPt => write!(f, "mul_pt"),
            AddCst { cst } => write!(f, "add_cst<{cst}>"),
            SubCst { cst } => write!(f, "subs_cst<{cst}>"),
            CstSub { cst } => write!(f, "cst_sub<{cst}>"),
            MulCst { cst } => write!(f, "mul_cst<{cst}>"),
            CstCt { cst } => write!(f, "cst_ct<{cst}>"),
            ImmLd {
                from_block,
                from_pos,
            } => write!(f, "imm_ld<{from_pos}, {from_block}>"),
            SrcLd {
                from_block,
                from_pos,
            } => write!(f, "src_ld<{from_pos}, {from_block}>"),
            DstSt { to_block, to_pos } => write!(f, "dst_st<{to_pos}, {to_block}>"),
            KsPbs { lut } => write!(f, "pbs<{lut:?}>"),
            KsPbs2 { lut } => write!(f, "pbs_2<{lut:?}>"),
        }
    }
}

impl Display for GpuInstructionSet {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        Format::fmt(self, f, &FormatContext::default())
    }
}
