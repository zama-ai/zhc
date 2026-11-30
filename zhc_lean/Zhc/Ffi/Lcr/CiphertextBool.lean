import Zhc.Ffi.Lcr.SpecBlock

namespace Zhc.Ffi.Lcr

opaque CiphertextBoolPointed : NonemptyType
def CiphertextBool : Type := CiphertextBoolPointed.type
instance : Nonempty Lcr.CiphertextBool := CiphertextBoolPointed.property

@[extern "zhc_lean_ciphertext_bool_spec"]
opaque CiphertextBool.spec (self : @& Lcr.CiphertextBool) : IO Lcr.SpecBlock

end Zhc.Ffi.Lcr
