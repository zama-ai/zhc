// Generated from `Zhc.Ffi.Rcl.Export` by `Zhc/Ffi/Rcl/GenerateRustBinding.lean`. Do not edit by hand.

use super::*;

pub fn add_hillis_steele(builder: &::zhc_builder::Builder, x: &::zhc_builder::CiphertextInteger, y: &::zhc_builder::CiphertextInteger) -> ::zhc_builder::CiphertextInteger {
    unsafe extern "C" {
        fn zhc_lean_export_add_hillis_steele(builder: *mut LeanObject, x: *mut LeanObject, y: *mut LeanObject) -> *mut LeanObject;
    }
    prepare();
    let res = unsafe { zhc_lean_export_add_hillis_steele(box_builder(builder), box_ciphertext_integer(x), box_ciphertext_integer(y)) };
    let fields = unsafe { tuple_fields(finish(res), 1) };
    take_ciphertext_integer(fields[0])
}

pub fn add_ripple_carry(builder: &::zhc_builder::Builder, x: &::zhc_builder::CiphertextInteger, y: &::zhc_builder::CiphertextInteger) -> ::zhc_builder::CiphertextInteger {
    unsafe extern "C" {
        fn zhc_lean_export_add_ripple_carry(builder: *mut LeanObject, x: *mut LeanObject, y: *mut LeanObject) -> *mut LeanObject;
    }
    prepare();
    let res = unsafe { zhc_lean_export_add_ripple_carry(box_builder(builder), box_ciphertext_integer(x), box_ciphertext_integer(y)) };
    let fields = unsafe { tuple_fields(finish(res), 1) };
    take_ciphertext_integer(fields[0])
}

#[macro_export]
macro_rules! for_each_export {
    ($m:ident) => {
        $m! {
            fn proven_add_hillis_steele = add_hillis_steele(x: &::zhc_builder::CiphertextInteger, y: &::zhc_builder::CiphertextInteger) -> ::zhc_builder::CiphertextInteger;
            fn proven_add_ripple_carry = add_ripple_carry(x: &::zhc_builder::CiphertextInteger, y: &::zhc_builder::CiphertextInteger) -> ::zhc_builder::CiphertextInteger;
        }
    };
}
