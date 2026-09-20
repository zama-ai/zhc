use std::ffi::{CStr, c_char};

use ::zhc_builder::{Builder, CiphertextBool, CiphertextInteger, PlaintextInteger};
use ::zhc_iops_lcr::{
    zhc_builder, zhc_ciphertext_bool, zhc_ciphertext_integer, zhc_plaintext_integer,
};
use ::zhc_leaninit_sys as _;
use ::zhc_leanrt_sys as _;

#[repr(C)]
pub struct LeanObject {
    _private: [u8; 0],
}

#[allow(improper_ctypes)]
unsafe extern "C" {
    fn zhc_iops_prepare() -> *mut c_char;
    fn zhc_iops_result(res: *mut LeanObject, error: *mut *mut c_char) -> *mut LeanObject;
    fn zhc_iops_tuple_get(tuple: *mut LeanObject, i: usize) -> *mut LeanObject;
    fn zhc_iops_release(obj: *mut LeanObject);
    fn zhc_iops_string_free(str: *mut c_char);
    fn zhc_lean_box_builder(ptr: *mut zhc_builder) -> *mut LeanObject;
    fn zhc_lean_box_ciphertext_integer(ptr: *mut zhc_ciphertext_integer) -> *mut LeanObject;
    #[allow(dead_code)]
    fn zhc_lean_box_plaintext_integer(ptr: *mut zhc_plaintext_integer) -> *mut LeanObject;
    #[allow(dead_code)]
    fn zhc_lean_box_ciphertext_bool(ptr: *mut zhc_ciphertext_bool) -> *mut LeanObject;
    fn zhc_lean_ciphertext_integer_take(obj: *mut LeanObject) -> *mut zhc_ciphertext_integer;
    #[allow(dead_code)]
    fn zhc_lean_ciphertext_bool_take(obj: *mut LeanObject) -> *mut zhc_ciphertext_bool;
}

fn check(err: *mut c_char) {
    if !err.is_null() {
        let msg = unsafe { CStr::from_ptr(err) }
            .to_string_lossy()
            .into_owned();
        unsafe { zhc_iops_string_free(err) };
        panic!("{msg}");
    }
}

fn prepare() {
    check(unsafe { zhc_iops_prepare() });
}

fn box_builder(builder: &Builder) -> *mut LeanObject {
    let ptr = Box::into_raw(Box::new(zhc_builder(builder.clone())));
    unsafe { zhc_lean_box_builder(ptr) }
}

fn box_ciphertext_integer(x: &CiphertextInteger) -> *mut LeanObject {
    let ptr = Box::into_raw(Box::new(zhc_ciphertext_integer(*x)));
    unsafe { zhc_lean_box_ciphertext_integer(ptr) }
}

#[allow(dead_code)]
fn box_plaintext_integer(x: &PlaintextInteger) -> *mut LeanObject {
    let ptr = Box::into_raw(Box::new(zhc_plaintext_integer(*x)));
    unsafe { zhc_lean_box_plaintext_integer(ptr) }
}

#[allow(dead_code)]
fn box_ciphertext_bool(x: &CiphertextBool) -> *mut LeanObject {
    let ptr = Box::into_raw(Box::new(zhc_ciphertext_bool(*x)));
    unsafe { zhc_lean_box_ciphertext_bool(ptr) }
}

fn finish(res: *mut LeanObject) -> *mut LeanObject {
    let mut error: *mut c_char = std::ptr::null_mut();
    let value = unsafe { zhc_iops_result(res, &raw mut error) };
    check(error);
    value
}

unsafe fn tuple_fields(value: *mut LeanObject, n: usize) -> Vec<*mut LeanObject> {
    // Tuple types are represented as recursive two-pairs
    // (A type-level linked list if you will, not nil terminated).
    // (A x B x C) = (A x (B x C)).
    let mut fields = Vec::with_capacity(n);
    let mut rest = value;
    for _ in 1..n {
        fields.push(unsafe { zhc_iops_tuple_get(rest, 0) });
        let next = unsafe { zhc_iops_tuple_get(rest, 1) };
        unsafe { zhc_iops_release(rest) };
        rest = next;
    }
    fields.push(rest);
    fields
}

unsafe fn take<T>(ptr: *mut T) -> T {
    assert!(
        !ptr.is_null(),
        "the Lean result could not be handed back to Rust"
    );
    *unsafe { Box::from_raw(ptr) }
}

fn take_ciphertext_integer(obj: *mut LeanObject) -> CiphertextInteger {
    unsafe { take(zhc_lean_ciphertext_integer_take(obj)) }.0
}

#[allow(dead_code)]
fn take_ciphertext_bool(obj: *mut LeanObject) -> CiphertextBool {
    unsafe { take(zhc_lean_ciphertext_bool_take(obj)) }.0
}

#[rustfmt::skip]
mod exports;
pub use exports::*;
