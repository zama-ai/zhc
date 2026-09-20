namespace Zhc.Ffi.Lcr

opaque PlaintextBlockPointed : NonemptyType
def PlaintextBlock : Type := PlaintextBlockPointed.type
instance : Nonempty Lcr.PlaintextBlock := PlaintextBlockPointed.property

end Zhc.Ffi.Lcr
