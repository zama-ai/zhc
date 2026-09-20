import Zhc.Ffi.Lcr.SpecInteger

namespace Zhc.Ffi.Lcr

opaque PlaintextIntegerPointed : NonemptyType
def PlaintextInteger : Type := PlaintextIntegerPointed.type
instance : Nonempty Lcr.PlaintextInteger := PlaintextIntegerPointed.property

@[extern "zhc_lean_plaintext_integer_spec"]
opaque PlaintextInteger.spec (self : @& Lcr.PlaintextInteger) : IO Lcr.SpecInteger

end Zhc.Ffi.Lcr
