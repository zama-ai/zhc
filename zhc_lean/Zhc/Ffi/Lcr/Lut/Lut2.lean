import Zhc.Ffi.Lcr.SpecBlock
import Zhc.Ffi.Lcr.Lut

namespace Zhc.Ffi.Lcr

opaque Lut2Pointed : NonemptyType
def Lut2 : Type := Lut2Pointed.type
instance : Nonempty Lcr.Lut2 := Lut2Pointed.property

@[extern "zhc_lean_lut2_new"]
opaque Lut2.new (name : @& String) (spec : @& Lcr.SpecBlock)
    (table1 table2 : @& Array UInt16) : IO Lcr.Lut2

def Lut2.ofModel {sb : Model.SpecBlock} (lut : Model.Lut2 sb) : IO Lcr.Lut2 := do
  Lcr.Lut2.new lut.name (← Lcr.SpecBlock.ofModel sb) (lut.table 0) (lut.table 1)

end Zhc.Ffi.Lcr
