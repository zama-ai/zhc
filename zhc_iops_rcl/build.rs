use std::path::{Path, PathBuf};

fn c_files(dir: &Path, files: &mut Vec<PathBuf>) {
    let entries =
        std::fs::read_dir(dir).unwrap_or_else(|e| panic!("failed to read {}: {e}", dir.display()));
    for entry in entries {
        let path = entry.unwrap().path();
        if path.is_dir() {
            c_files(&path, files);
        } else if path.extension().is_some_and(|e| e == "c") {
            files.push(path);
        }
    }
}

fn toolchain_version(crate_dir: &Path) -> String {
    let path = crate_dir.join("lean-toolchain");
    let toolchain = std::fs::read_to_string(&path)
        .unwrap_or_else(|e| panic!("failed to read {}: {e}", path.display()));
    toolchain
        .trim()
        .rsplit(':')
        .next()
        .unwrap()
        .trim_start_matches('v')
        .to_owned()
}

fn lean_flags(vendor_dir: &Path) -> Vec<String> {
    let os = std::env::var("CARGO_CFG_TARGET_OS").unwrap();
    let path = vendor_dir.join("flags").join(&os);
    let flags = std::fs::read_to_string(&path).unwrap_or_else(|e| {
        panic!(
            "no vendored Lean compile flags for the target OS `{os}` at {}: {e}",
            path.display()
        )
    });
    flags.lines().map(str::to_owned).collect()
}

fn lean_build(lean_include: &Path, vendor_dir: &Path) -> cc::Build {
    let mut build = cc::Build::new();
    build
        .opt_level(3)
        .debug(false)
        .include(lean_include)
        .include(vendor_dir.join("include"));
    for flag in lean_flags(vendor_dir) {
        build.flag(flag);
    }
    build
}

fn main() {
    let crate_dir = PathBuf::from(std::env::var("CARGO_MANIFEST_DIR").unwrap());
    let vendor_dir = crate_dir.join("vendor");
    let ffi_dir = crate_dir.join("ffi");
    println!("cargo:rerun-if-changed=vendor");
    println!("cargo:rerun-if-changed=ffi/zhc_lcr.c");
    println!("cargo:rerun-if-changed=ffi/zhc_rcl.c");
    println!("cargo:rerun-if-changed=lean-toolchain");

    let lean_include = PathBuf::from(std::env::var("DEP_LEANRT_INCLUDE").unwrap());
    let runtime_version = std::env::var("DEP_LEANRT_VERSION").unwrap();
    let expected = toolchain_version(&crate_dir);
    assert!(
        runtime_version == expected,
        "\n\n\
         Lean version mismatch: the vendored C code comes from Lean {expected}, \
         but zhc_leanrt_sys builds the runtime of Lean {runtime_version}.\n"
    );

    lean_build(&lean_include, &vendor_dir)
        .file(ffi_dir.join("zhc_rcl.c"))
        .warnings_into_errors(true)
        .compile("zhc_rcl");

    let mut ir = Vec::new();
    c_files(&vendor_dir.join("ir"), &mut ir);
    ir.sort();
    lean_build(&lean_include, &vendor_dir)
        .files(&ir)
        .warnings(false)
        .flag("-w")
        .compile("zhc_lean_ir");

    lean_build(&lean_include, &vendor_dir)
        .file(ffi_dir.join("zhc_lcr.c"))
        .std("c11")
        .warnings_into_errors(true)
        .compile("zhc_lcr");
}
