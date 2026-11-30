import Zhc.Ffi.Lcr.SpecBlock
import Zhc.Ffi.Lcr.Lut

namespace Zhc.Ffi.Lcr

opaque Lut1Pointed : NonemptyType
def Lut1 : Type := Lut1Pointed.type
instance : Nonempty Lcr.Lut1 := Lut1Pointed.property

@[extern "zhc_lean_lut1_new"]
opaque Lut1.new (name : @& String) (spec : @& Lcr.SpecBlock) (table1 : @& Array UInt16) :
    IO Lcr.Lut1

def Lut1.ofModel {sb : Model.SpecBlock} (lut : Model.Lut1 sb) : IO Lcr.Lut1 := do
  Lcr.Lut1.new lut.name (← Lcr.SpecBlock.ofModel sb) (lut.table 0)

end Zhc.Ffi.Lcr
