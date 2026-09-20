import Zhc.Ffi.Lcr.SpecBlock
import Zhc.Ffi.Lcr.Lut

namespace Zhc.Ffi.Lcr

opaque Lut4Pointed : NonemptyType
def Lut4 : Type := Lut4Pointed.type
instance : Nonempty Lcr.Lut4 := Lut4Pointed.property

@[extern "zhc_lean_lut4_new"]
opaque Lut4.new (name : @& String) (spec : @& Lcr.SpecBlock)
    (table1 table2 table3 table4 : @& Array UInt16) : IO Lcr.Lut4

def Lut4.ofModel {sb : Model.SpecBlock} (lut : Model.Lut4 sb) : IO Lcr.Lut4 := do
  Lcr.Lut4.new lut.name (← Lcr.SpecBlock.ofModel sb) (lut.table 0) (lut.table 1) (lut.table 2)
    (lut.table 3)

end Zhc.Ffi.Lcr
