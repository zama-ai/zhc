namespace Zhc.Ffi.Lcr

opaque CiphertextBlockPointed : NonemptyType
def CiphertextBlock : Type := CiphertextBlockPointed.type
instance : Nonempty Lcr.CiphertextBlock := CiphertextBlockPointed.property

end Zhc.Ffi.Lcr
