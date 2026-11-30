import Zhc.Ffi.Lcr.SpecBlock

namespace Zhc.Ffi.Lcr

opaque SpecIntegerPointed : NonemptyType
def SpecInteger : Type := SpecIntegerPointed.type
instance : Nonempty Lcr.SpecInteger := SpecIntegerPointed.property

@[extern "zhc_lean_spec_integer_int_size"]
opaque SpecInteger.intSize (self : @& Lcr.SpecInteger) : IO UInt16

@[extern "zhc_lean_spec_integer_block"]
opaque SpecInteger.block (self : @& Lcr.SpecInteger) : IO Lcr.SpecBlock

end Zhc.Ffi.Lcr
