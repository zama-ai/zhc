import Zhc.Ffi.Lcr.SpecInteger

namespace Zhc.Ffi.Lcr

opaque CiphertextIntegerPointed : NonemptyType
def CiphertextInteger : Type := CiphertextIntegerPointed.type
instance : Nonempty Lcr.CiphertextInteger := CiphertextIntegerPointed.property

@[extern "zhc_lean_ciphertext_integer_spec"]
opaque CiphertextInteger.spec (self : @& Lcr.CiphertextInteger) : IO Lcr.SpecInteger

end Zhc.Ffi.Lcr
