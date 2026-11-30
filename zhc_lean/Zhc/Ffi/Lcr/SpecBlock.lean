import Zhc.Model.SpecBlock

namespace Zhc.Ffi.Lcr

opaque SpecBlockPointed : NonemptyType
def SpecBlock : Type := SpecBlockPointed.type
instance : Nonempty Lcr.SpecBlock := SpecBlockPointed.property

@[extern "zhc_lean_spec_block_new"]
opaque SpecBlock.new (carry message : UInt8) : IO Lcr.SpecBlock

@[extern "zhc_lean_spec_block_carry"]
opaque SpecBlock.carry (self : @& Lcr.SpecBlock) : IO UInt8

@[extern "zhc_lean_spec_block_message"]
opaque SpecBlock.message (self : @& Lcr.SpecBlock) : IO UInt8

def SpecBlock.ofModel (sb : Model.SpecBlock) : IO Lcr.SpecBlock :=
  Lcr.SpecBlock.new sb.carrySize.toUInt8 sb.messageSize.toUInt8

def SpecBlock.same (a b : Lcr.SpecBlock) : IO Bool := do
  return (← a.carry) == (← b.carry) && (← a.message) == (← b.message)

end Zhc.Ffi.Lcr
