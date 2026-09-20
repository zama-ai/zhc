import Zhc.Ffi.Lcr.SpecBlock
import Zhc.Ffi.Lcr.CiphertextBlock
import Zhc.Ffi.Lcr.PlaintextBlock
import Zhc.Ffi.Lcr.CiphertextBool
import Zhc.Ffi.Lcr.CiphertextInteger
import Zhc.Ffi.Lcr.PlaintextInteger
import Zhc.Ffi.Lcr.Lut.Lut1
import Zhc.Ffi.Lcr.Lut.Lut2
import Zhc.Ffi.Lcr.Lut.Lut4
import Zhc.Ffi.Lcr.Lut.Lut8

namespace Zhc.Ffi.Lcr

opaque BuilderPointed : NonemptyType
def Builder : Type := BuilderPointed.type
instance : Nonempty Lcr.Builder := BuilderPointed.property

end Zhc.Ffi.Lcr

namespace Zhc.Ffi.Lcr.Builder

@[extern "zhc_lean_builder_new"]
opaque new (spec : @& Lcr.SpecBlock) : IO Lcr.Builder

@[extern "zhc_lean_builder_spec"]
opaque spec (self : @& Lcr.Builder) : IO Lcr.SpecBlock

@[extern "zhc_lean_builder_dump"]
opaque dump (self : @& Lcr.Builder) : IO String

@[extern "zhc_lean_builder_ciphertext_integer_input"]
opaque ciphertextIntegerInput (self : @& Lcr.Builder) (intSize : UInt16) :
    IO Lcr.CiphertextInteger

@[extern "zhc_lean_builder_ciphertext_integer_declare"]
opaque ciphertextIntegerDeclare (self : @& Lcr.Builder) (intSize : UInt16) :
    IO Lcr.CiphertextInteger

@[extern "zhc_lean_builder_ciphertext_integer_store_block"]
opaque ciphertextIntegerStoreBlock (self : @& Lcr.Builder) (ct : @& Lcr.CiphertextInteger)
    (index : UInt8) (block : @& Lcr.CiphertextBlock) : IO Lcr.CiphertextInteger

@[extern "zhc_lean_builder_ciphertext_integer_get_block"]
opaque ciphertextIntegerGetBlock (self : @& Lcr.Builder) (ct : @& Lcr.CiphertextInteger)
    (index : UInt8) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_ciphertext_integer_output"]
opaque ciphertextIntegerOutput (self : @& Lcr.Builder) (ct : @& Lcr.CiphertextInteger) : IO Unit

@[extern "zhc_lean_builder_plaintext_integer_input"]
opaque plaintextIntegerInput (self : @& Lcr.Builder) (intSize : UInt16) :
    IO Lcr.PlaintextInteger

@[extern "zhc_lean_builder_plaintext_integer_get_block"]
opaque plaintextIntegerGetBlock (self : @& Lcr.Builder) (pt : @& Lcr.PlaintextInteger)
    (index : UInt8) : IO Lcr.PlaintextBlock

@[extern "zhc_lean_builder_ciphertext_bool_input"]
opaque ciphertextBoolInput (self : @& Lcr.Builder) : IO Lcr.CiphertextBool

@[extern "zhc_lean_builder_ciphertext_bool_store_block"]
opaque ciphertextBoolStoreBlock (self : @& Lcr.Builder) (block : @& Lcr.CiphertextBlock) :
    IO Lcr.CiphertextBool

@[extern "zhc_lean_builder_ciphertext_bool_get_block"]
opaque ciphertextBoolGetBlock (self : @& Lcr.Builder) (value : @& Lcr.CiphertextBool) :
    IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_ciphertext_bool_output"]
opaque ciphertextBoolOutput (self : @& Lcr.Builder) (value : @& Lcr.CiphertextBool) : IO Unit

@[extern "zhc_lean_builder_interpret"]
opaque interpret (self : @& Lcr.Builder) (inputs : @& Array UInt16) (outputsLen : USize) :
    IO (Array UInt16)

/-! ## Block constants -/

@[extern "zhc_lean_builder_block_let_plaintext"]
opaque blockLetPlaintext (self : @& Lcr.Builder) (value : UInt8) : IO Lcr.PlaintextBlock

@[extern "zhc_lean_builder_block_let_ciphertext"]
opaque blockLetCiphertext (self : @& Lcr.Builder) (value : UInt8) : IO Lcr.CiphertextBlock

/-! ## Block arithmetic, wrapping flavor -/

@[extern "zhc_lean_builder_block_add"]
opaque blockAdd (self : @& Lcr.Builder) (a b : @& Lcr.CiphertextBlock) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_sub"]
opaque blockSub (self : @& Lcr.Builder) (a b : @& Lcr.CiphertextBlock) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_shl"]
opaque blockShl (self : @& Lcr.Builder) (src : @& Lcr.CiphertextBlock) (amount : UInt8) :
    IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_mac"]
opaque blockMac (self : @& Lcr.Builder) (a b : @& Lcr.CiphertextBlock) (mul : UInt8) :
    IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_add_plaintext"]
opaque blockAddPlaintext (self : @& Lcr.Builder) (a : @& Lcr.CiphertextBlock)
    (b : @& Lcr.PlaintextBlock) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_sub_plaintext"]
opaque blockSubPlaintext (self : @& Lcr.Builder) (a : @& Lcr.CiphertextBlock)
    (b : @& Lcr.PlaintextBlock) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_plaintext_sub"]
opaque blockPlaintextSub (self : @& Lcr.Builder) (a : @& Lcr.PlaintextBlock)
    (b : @& Lcr.CiphertextBlock) : IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_mul_plaintext"]
opaque blockMulPlaintext (self : @& Lcr.Builder) (a : @& Lcr.CiphertextBlock)
    (b : @& Lcr.PlaintextBlock) : IO Lcr.CiphertextBlock

/-! ## Block lookups, permissive check

The multi-output lookups return their blocks as an array of 2, 4, or 8 elements. -/

@[extern "zhc_lean_builder_block_lookup"]
opaque blockLookup (self : @& Lcr.Builder) (src : @& Lcr.CiphertextBlock) (lut : @& Lcr.Lut1) :
    IO Lcr.CiphertextBlock

@[extern "zhc_lean_builder_block_lookup2"]
opaque blockLookup2 (self : @& Lcr.Builder) (src : @& Lcr.CiphertextBlock) (lut : @& Lcr.Lut2) :
    IO (Array Lcr.CiphertextBlock)

@[extern "zhc_lean_builder_block_lookup4"]
opaque blockLookup4 (self : @& Lcr.Builder) (src : @& Lcr.CiphertextBlock) (lut : @& Lcr.Lut4) :
    IO (Array Lcr.CiphertextBlock)

@[extern "zhc_lean_builder_block_lookup8"]
opaque blockLookup8 (self : @& Lcr.Builder) (src : @& Lcr.CiphertextBlock) (lut : @& Lcr.Lut8) :
    IO (Array Lcr.CiphertextBlock)

end Zhc.Ffi.Lcr.Builder
