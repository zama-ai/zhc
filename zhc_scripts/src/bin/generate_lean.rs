use std::collections::BTreeSet;
use std::path::{Path, PathBuf};
use std::process::Command;
use std::sync::Mutex;
use std::sync::atomic::{AtomicUsize, Ordering};

type FromPath = PathBuf;
type ToPath = PathBuf;
type Associations = Vec<(FromPath, ToPath)>;

const LEAN_SHA1: &str = "611c117bfaf7b7ae1cfcf246ce6fba31e8f509e9";
const HEADER: &str = "zhc_iops_lcr/include/zhc_iops_lcr.h";
const EXPORTS: &str = "zhc_iops_rcl/src/exports.rs";
const RCL_VENDOR: &str = "zhc_iops_rcl/vendor";
const LEANRT_VENDOR: &str = "zhc_leanrt_sys/vendor";
const LEANINIT_VENDOR: &str = "zhc_leaninit_sys/vendor";
const VENDORS: [&str; 3] = [RCL_VENDOR, LEANRT_VENDOR, LEANINIT_VENDOR];
const LEAN_SRC: &str = "zhc_lean";
const LEAN_REPO: &str = "https://github.com/leanprover/lean4";
const RUNTIME_UTIL_HEADERS: [&str; 3] = ["alloc.h", "io.h", "macros.h"];
const ROOT_MODULE: &str = "Zhc.Ffi.Rcl.Export";
const LEAN_SPARSE_PATHS: [&str; 11] = [
    "/LICENSE",
    "/src/*",
    "!/src/Init/*",
    "!/src/Lean/*",
    "!/src/Std/*",
    "!/src/lake/*",
    "!/src/out/*",
    "/tests/CMakeLists.txt",
    "/tests/with_env.sh.in",
    "/tests/**/run_test.sh",
    "/tests/**/run_bench.sh",
];
const PLATFORMS: [(&str, &str); 2] = [("Linux", "linux"), ("Darwin", "macos")];
// Options for the configure-only run of `src/CMakeLists.txt` on the Lean repository. The
// goal is to reproduce the configuration of the shipped toolchains, which Lean's release CI
// (`.github/workflows/build-template.yml`) produces with `cmake --preset release` of
// `CMakePresets.json` plus the options printed by `script/prepare-llvm-{linux,macos}.sh`.
const CMAKE_OPTIONS: [&str; 16] = [
    "-G",
    "Unix Makefiles",
    "-Wno-dev",
    "-DSTAGE=1",
    "-DCMAKE_BUILD_TYPE=Release",
    "-DCMAKE_C_COMPILER=clang",
    "-DCMAKE_CXX_COMPILER=clang++",
    "-DCMAKE_C_COMPILER_WORKS=1",
    "-DCMAKE_CXX_COMPILER_WORKS=1",
    "-DUSE_GMP=OFF",
    "-DUSE_MIMALLOC=OFF",
    "-DCCACHE=OFF",
    "-DUSE_LAKE=ON",
    "-DLEAN_STANDALONE=ON",
    "-DLLVM=OFF",
    "-DCMAKE_EXPORT_COMPILE_COMMANDS=ON",
];
const FLAGS_DIR: &str = "flags";
const SOURCES_DIR: &str = "sources";
const RUNTIME_TARGET: &str = "runtime/CMakeFiles/leanrt.dir/";
const DUMMY_SOURCE: &str = "DUMMY.c";
const DUMMY_OBJECT: &str = "DUMMY.o";
// Those are compile flags that are added by `lake` when it calls `leanc`. They can't be extracted
// from the cmake configure step so we have to manually add them.
// `LAKE_LEANC_ARGS` is `BuildType.leancArgs` for the default `release` build type, in
// `src/lake/Lake/Config/LeanConfig.lean` of the Lean repository.
// `LAKE_EXPORT_ARGS` is what `Module.recBuildLeanCToOExport` in `src/lake/Lake/Build/Module.lean`
// appends for the `.c.o.export` objects, so that the Lean symbols of the module are exported.
const LAKE_LEANC_ARGS: [&str; 2] = ["-O3", "-DNDEBUG"];
const LAKE_EXPORT_ARGS: [&str; 1] = ["-DLEAN_EXPORTING"];

fn workspace_dir() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR"))
        .parent()
        .unwrap()
        .to_owned()
}

fn lean_dir() -> PathBuf {
    workspace_dir().join(LEAN_SRC)
}

fn staging_dir() -> PathBuf {
    let dir = std::env::temp_dir().join(format!("zhc_generate_lean_{}", std::process::id()));
    std::fs::create_dir_all(&dir).unwrap();
    dir
}

fn read(path: &Path) -> String {
    std::fs::read_to_string(path)
        .unwrap_or_else(|e| panic!("failed to read {}: {e}", path.display()))
}

fn lake() -> Command {
    let lake = std::env::var("LAKE").unwrap_or_else(|_| "lake".into());
    let mut cmd = Command::new(lake);
    cmd.current_dir(lean_dir())
        // needed to prevent tripping up cargo when building the zhc binding for lean.
        .env_remove("RUSTC_WORKSPACE_WRAPPER");
    cmd
}

fn run(cmd: &mut Command) -> String {
    let out = cmd
        .output()
        .unwrap_or_else(|e| panic!("failed to run {cmd:?}: {e}"));
    assert!(
        out.status.success(),
        "{cmd:?} failed\n--- stdout ---\n{}\n--- stderr ---\n{}",
        String::from_utf8_lossy(&out.stdout),
        String::from_utf8_lossy(&out.stderr)
    );
    String::from_utf8_lossy(&out.stdout).into_owned()
}

fn lean_version() -> String {
    read(&lean_dir().join("lean-toolchain"))
        .trim()
        .rsplit(':')
        .next()
        .unwrap()
        .trim_start_matches('v')
        .to_owned()
}

fn check_lean_version() {
    let expected = lean_version();
    let stdout = run(lake().arg("--version"));
    let actual = stdout
        .split("Lean version ")
        .nth(1)
        .and_then(|s| s.split(')').next())
        .map(str::trim)
        .unwrap_or_else(|| panic!("could not parse the output of `lake --version`:\n{stdout}"));
    println!(
        "Detected Lean {actual} (expected {expected}): {}",
        stdout.trim()
    );
    assert!(
        actual == expected,
        "Lean version mismatch: {} pins Lean {expected}, but `lake` uses Lean {actual}. \
         Use `lake` from elan, or set LAKE to a `lake` binary from Lean {expected}.",
        lean_dir().join("lean-toolchain").display()
    );
}

fn lake_build() {
    check_lean_version();
    run(lake().args(["build", ROOT_MODULE]));
}

fn imports(source: &str) -> Vec<String> {
    let line = source
        .lines()
        .find_map(|l| l.strip_prefix("// Imports:"))
        .expect("no `// Imports:` line in the Lean compiler output");
    let mut words = line.split_whitespace();
    let mut modules = Vec::new();
    while let Some(word) = words.next() {
        if word == "import" {
            let module = match words.next() {
                Some("all") => words.next(),
                module => module,
            };
            modules.push(module.expect("truncated `// Imports:` line").to_owned());
        }
    }
    modules
}

fn is_init(module: &str) -> bool {
    module == "Init" || module.starts_with("Init.")
}

fn module_c_path(module: &str) -> PathBuf {
    PathBuf::from(format!("{}.c", module.replace('.', "/")))
}

fn lean_prefix() -> PathBuf {
    PathBuf::from(run(lake().args(["env", "lean", "--print-prefix"])).trim())
}

fn fetch_lean_sources(staging: &Path) -> PathBuf {
    println!("Fetch lean sources from {LEAN_REPO} ...");
    let clone = staging.join("lean4");
    run(Command::new("git")
        .args([
            "clone",
            "--quiet",
            "--depth",
            "1",
            "--filter=blob:none",
            "--sparse",
            "--branch",
            &format!("v{}", lean_version()),
            LEAN_REPO,
        ])
        .arg(&clone));
    run(Command::new("git")
        .arg("-C")
        .arg(&clone)
        .args(["sparse-checkout", "set", "--no-cone"])
        .args(LEAN_SPARSE_PATHS));
    let commit = run(Command::new("git")
        .arg("-C")
        .arg(&clone)
        .args(["rev-parse", "HEAD"]));
    let commit = commit.trim();
    assert!(
        commit == LEAN_SHA1,
        "the tag v{} of {LEAN_REPO} is at commit {commit}, but LEAN_SHA1 is {LEAN_SHA1}",
        lean_version()
    );
    let built = run(lake().args(["env", "lean", "--githash"]));
    let built = built.trim();
    assert!(
        built == LEAN_SHA1,
        "the installed Lean toolchain was built from commit {built}, but LEAN_SHA1 is {LEAN_SHA1}"
    );
    println!("Checked out lean sources at commit {commit}");
    clone
}

fn configure_lean(lean_sources: &Path, staging: &Path, system: &str) -> PathBuf {
    let build_dir = staging.join(format!("cmake-{system}"));
    let cmake = std::env::var("CMAKE").unwrap_or_else(|_| "cmake".into());
    run(Command::new(cmake)
        .arg("-S")
        .arg(lean_sources.join("src"))
        .arg("-B")
        .arg(&build_dir)
        .args(CMAKE_OPTIONS)
        .arg(format!("-DCMAKE_SYSTEM_NAME={system}")));
    build_dir
}

fn shell_words(line: &str) -> Vec<String> {
    run(Command::new("sh")
        .arg("-c")
        .arg(format!("printf '%s\\n' {line}")))
    .lines()
    .map(str::to_owned)
    .collect()
}

fn compile_flags(command: &[String], source: &str) -> Vec<String> {
    let mut flags = Vec::new();
    let mut words = command.iter();
    while let Some(word) = words.next() {
        if word == "-o" || word == "-I" {
            words.next();
        } else if word == "-c" || word == "-v" || word == source || word.starts_with("-I") {
            continue;
        } else {
            flags.push(word.clone());
        }
    }
    flags
}

fn runtime_commands(lean_sources: &Path, build_dir: &Path) -> (Vec<String>, Vec<String>) {
    let commands: serde_json::Value =
        serde_json::from_str(&read(&build_dir.join("compile_commands.json"))).unwrap();
    let src_dir = lean_sources.join("src");
    let mut flags: Option<Vec<String>> = None;
    let mut sources = Vec::new();
    for entry in commands.as_array().unwrap() {
        if !entry["output"]
            .as_str()
            .unwrap()
            .starts_with(RUNTIME_TARGET)
        {
            continue;
        }
        let file = entry["file"].as_str().unwrap();
        let command = shell_words(entry["command"].as_str().unwrap());
        let found = compile_flags(&command[1..], file);
        match &flags {
            None => flags = Some(found),
            Some(flags) => assert!(
                *flags == found,
                "the runtime objects of {RUNTIME_TARGET} are not all compiled with the same flags"
            ),
        }
        let source = Path::new(file).strip_prefix(&src_dir).unwrap_or_else(|_| {
            panic!(
                "the runtime source {file} is not under {}",
                src_dir.display()
            )
        });
        sources.push(source.to_str().unwrap().to_owned());
    }
    let flags =
        flags.unwrap_or_else(|| panic!("no {RUNTIME_TARGET} objects in compile_commands.json"));
    (flags, sources)
}

fn leanc_flags(build_dir: &Path) -> Vec<String> {
    let line = run(Command::new(build_dir.join("leanc.sh"))
        .env("LEAN_CC", "true")
        .args(["-v", "-c", "-o", DUMMY_OBJECT, DUMMY_SOURCE]));
    compile_flags(&shell_words(line.trim())[1..], DUMMY_SOURCE)
}

fn check_leanc_flags(os: &str, flags: &[String]) {
    let Some((_, host)) = PLATFORMS
        .iter()
        .find(|(_, host)| *host == std::env::consts::OS)
    else {
        panic!("generating the Lean FFI is only supported on {PLATFORMS:?}");
    };
    if *host != os {
        return;
    }
    let printed = run(lake().args(["env", "leanc", "--print-cflags"]));
    let actual = compile_flags(&shell_words(printed.trim()), "");
    assert!(
        flags.starts_with(&actual),
        "the C flags of the configured leanc.sh for {os} are {flags:?}, \
         but `leanc --print-cflags` reports {actual:?}"
    );
}

fn probe_lean_flags(lean_sources: &Path, staging: &Path) -> Associations {
    println!("Probe the Lean compile flags with cmake ...");
    let mut associations = Associations::new();
    for (system, os) in PLATFORMS {
        let build_dir = configure_lean(lean_sources, staging, system);
        let (runtime, sources) = runtime_commands(lean_sources, &build_dir);
        let leanc = leanc_flags(&build_dir);
        check_leanc_flags(os, &leanc);
        let iops = [&leanc[..], &LAKE_LEANC_ARGS.map(str::to_owned)].concat();
        let init = [&iops[..], &LAKE_EXPORT_ARGS.map(str::to_owned)].concat();
        let staged = staging.join(FLAGS_DIR).join(os);
        std::fs::create_dir_all(&staged).unwrap();
        for (vendor, flags) in [
            (LEANRT_VENDOR, runtime),
            (LEANINIT_VENDOR, init),
            (RCL_VENDOR, iops),
        ] {
            let name = Path::new(vendor).parent().unwrap().file_name().unwrap();
            let from = staged.join(name);
            std::fs::write(&from, format!("{}\n", flags.join("\n"))).unwrap();
            associations.push((from, Path::new(vendor).join(FLAGS_DIR).join(os)));
        }
        let from = staged.join(SOURCES_DIR);
        std::fs::write(&from, format!("{}\n", sources.join("\n"))).unwrap();
        associations.push((from, Path::new(LEANRT_VENDOR).join(SOURCES_DIR).join(os)));
    }
    associations
}

fn copy_lean_runtime(lean_sources: &Path) -> Associations {
    let mut files = BTreeSet::new();
    tree_files(lean_sources, Path::new("src/runtime"), &mut files);
    tree_files(lean_sources, Path::new("src/include/lean"), &mut files);
    files.extend(
        RUNTIME_UTIL_HEADERS
            .iter()
            .map(|h| Path::new("src/util").join(h)),
    );
    files.insert(PathBuf::from("LICENSE"));
    let vendor_dir = PathBuf::from(LEANRT_VENDOR);
    files
        .into_iter()
        .map(|rel| (lean_sources.join(&rel), vendor_dir.join(rel)))
        .collect()
}

fn init_modules(src_dir: &Path, dir: &Path, modules: &mut Vec<String>) {
    let entries = std::fs::read_dir(src_dir.join(dir))
        .unwrap_or_else(|e| panic!("failed to read {}: {e}", src_dir.join(dir).display()));
    for entry in entries {
        let rel = dir.join(entry.unwrap().file_name());
        if src_dir.join(&rel).is_dir() {
            init_modules(src_dir, &rel, modules);
        } else if rel.extension().is_some_and(|e| e == "lean") {
            let module = rel.with_extension("").to_str().unwrap().replace('/', ".");
            modules.push(module);
        }
    }
}

fn transpile_init_module(prefix: &Path, staging: &Path, module: &str) -> (FromPath, Vec<String>) {
    let src_dir = prefix.join("src/lean");
    let rel = module_c_path(module);
    let from = staging.join("init").join(&rel);
    std::fs::create_dir_all(from.parent().unwrap()).unwrap();
    run(Command::new(prefix.join("bin/lean"))
        .current_dir(lean_dir())
        .arg("-R")
        .arg(&src_dir)
        .arg("-c")
        .arg(&from)
        .arg(src_dir.join(rel.with_extension("lean"))));
    let imports = imports(&read(&from));
    (from, imports)
}

fn transpile_lean_init_to_c(staging: &Path, lean_sources: &Path) -> (Associations, Vec<String>) {
    println!("Transpile lean Init to C with lean ...");
    check_lean_version();
    let prefix = lean_prefix();
    let mut modules = vec!["Init".to_owned()];
    init_modules(&prefix.join("src/lean"), Path::new("Init"), &mut modules);
    modules.sort();
    let next = AtomicUsize::new(0);
    let results = Mutex::new(Vec::new());
    let threads = std::thread::available_parallelism().map_or(1, |n| n.get());
    std::thread::scope(|s| {
        for _ in 0..threads {
            s.spawn(|| {
                while let Some(module) = modules.get(next.fetch_add(1, Ordering::Relaxed)) {
                    let result = transpile_init_module(&prefix, staging, module);
                    results.lock().unwrap().push((module.clone(), result));
                }
            });
        }
    });
    let vendor_dir = PathBuf::from(LEANINIT_VENDOR);
    let mut associations = Associations::new();
    let mut imported = Vec::new();
    for (module, (from, imports)) in results.into_inner().unwrap() {
        associations.push((from, vendor_dir.join(module_c_path(&module))));
        imported.extend(imports);
    }
    for module in &imported {
        assert!(
            is_init(module) && modules.contains(module),
            "an `Init` module imports {module}, which is not an `Init` source of the toolchain."
        );
    }
    associations.push((lean_sources.join("LICENSE"), vendor_dir.join("LICENSE")));
    (associations, modules)
}

fn transpile_lean_iops_to_c(lean_sources: &Path, init_modules: &[String]) -> Associations {
    println!("Transpile lean sources to C with lake ...");
    lake_build();
    let ir_dir = lean_dir().join(".lake/build/ir");
    let vendor_dir = PathBuf::from(RCL_VENDOR);
    let mut associations = Associations::new();
    let mut seen = BTreeSet::new();
    let mut todo = vec![ROOT_MODULE.to_owned()];
    while let Some(module) = todo.pop() {
        if !seen.insert(module.clone()) {
            continue;
        }
        if is_init(&module) {
            assert!(
                init_modules.contains(&module),
                "{ROOT_MODULE} imports {module}, which is not an `Init` source of the toolchain."
            );
            continue;
        }
        assert!(
            module == "Zhc" || module.starts_with("Zhc."),
            "{ROOT_MODULE} imports {module}. Only `Init` is vendored from the Lean toolchain, \
             so the exported code must not import other Lean libraries."
        );
        let rel = module_c_path(&module);
        let from = ir_dir.join(&rel);
        todo.extend(imports(&read(&from)));
        associations.push((from, vendor_dir.join("ir").join(rel)));
    }
    associations.push((lean_sources.join("LICENSE"), vendor_dir.join("LICENSE")));
    associations
}

fn generate_rcl_rust_exports_bindings(staging: &Path) -> Associations {
    println!("Generate rcl rust exports bindings with lean ...");
    lake_build();
    let from = staging.join("exports.rs");
    run(lake()
        .args([
            "env",
            "lean",
            "--run",
            "Zhc/Ffi/Rcl/GenerateRustBinding.lean",
            ROOT_MODULE,
        ])
        .arg(&from));
    vec![(from, PathBuf::from(EXPORTS))]
}

fn generate_lcr_zhc_header(staging: &Path) -> Associations {
    println!("Generate lcr zhc header with cbindgen ...");
    let crate_dir = workspace_dir().join("zhc_iops_lcr");
    let config = cbindgen::Config::from_file(crate_dir.join("cbindgen.toml")).unwrap();
    let from = staging.join("zhc_iops_lcr.h");
    cbindgen::Builder::new()
        .with_crate(&crate_dir)
        .with_config(config)
        .generate()
        .unwrap()
        .write_to_file(&from);
    vec![
        (from.clone(), PathBuf::from(HEADER)),
        (
            from,
            PathBuf::from(RCL_VENDOR).join("include/zhc_iops_lcr.h"),
        ),
    ]
}

fn generate(staging: &Path) -> Associations {
    let lean_sources = fetch_lean_sources(staging);
    let mut associations = probe_lean_flags(&lean_sources, staging);
    associations.extend(copy_lean_runtime(&lean_sources));
    let (init, init_modules) = transpile_lean_init_to_c(staging, &lean_sources);
    associations.extend(init);
    associations.extend(transpile_lean_iops_to_c(&lean_sources, &init_modules));
    associations.extend(generate_rcl_rust_exports_bindings(staging));
    associations.extend(generate_lcr_zhc_header(staging));
    associations
}

fn tree_files(root: &Path, dir: &Path, files: &mut BTreeSet<PathBuf>) {
    let Ok(entries) = std::fs::read_dir(root.join(dir)) else {
        return;
    };
    for entry in entries {
        let rel = dir.join(entry.unwrap().file_name());
        if root.join(&rel).is_dir() {
            tree_files(root, &rel, files);
        } else {
            files.insert(rel);
        }
    }
}

fn stale(associations: &Associations) -> Vec<ToPath> {
    let root = workspace_dir();
    let targets: BTreeSet<&ToPath> = associations.iter().map(|(_, to)| to).collect();
    let mut vendored = BTreeSet::new();
    for vendor in VENDORS {
        tree_files(&root, Path::new(vendor), &mut vendored);
    }
    let extra = vendored.into_iter().filter(|to| !targets.contains(to));
    let changed = associations
        .iter()
        .filter(|(from, to)| std::fs::read_to_string(root.join(to)).ok() != Some(read(from)))
        .map(|(_, to)| to.clone());
    changed
        .chain(extra)
        .collect::<BTreeSet<_>>()
        .into_iter()
        .collect()
}

fn update(associations: &Associations) {
    let root = workspace_dir();
    for vendor in VENDORS {
        let vendor_dir = root.join(vendor);
        if vendor_dir.exists() {
            std::fs::remove_dir_all(&vendor_dir).unwrap();
        }
    }
    for (from, to) in associations {
        let to = root.join(to);
        std::fs::create_dir_all(to.parent().unwrap()).unwrap();
        std::fs::copy(from, &to).unwrap_or_else(|e| {
            panic!("failed to copy {} to {}: {e}", from.display(), to.display())
        });
    }
}

fn confirm(what: &str) {
    use std::io::{BufRead, Write};
    print!("Did you make sure that {what} are up to date [Y/n] ");
    std::io::stdout().flush().unwrap();
    let mut answer = String::new();
    std::io::stdin().lock().read_line(&mut answer).unwrap();
    let answer = answer.trim();
    if !(answer.is_empty() || answer.eq_ignore_ascii_case("y")) {
        eprintln!("aborted: check {what} first");
        std::process::exit(1);
    }
}

fn main() {
    confirm("LAKE_LEANC_ARGS");
    confirm("LAKE_EXPORT_ARGS");
    confirm("CMAKE_OPTIONS");
    let staging = staging_dir();
    let associations = generate(&staging);
    let stale = stale(&associations);
    update(&associations);
    std::fs::remove_dir_all(&staging).unwrap();
    for path in &stale {
        println!("updated {}", path.display());
    }
    println!(
        "{} files generated, {} updated",
        associations.len(),
        stale.len()
    );
}

#[test]
#[ignore]
fn generated_files_are_up_to_date() {
    let staging = staging_dir();
    let stale = stale(&generate(&staging));
    std::fs::remove_dir_all(&staging).unwrap();
    assert!(
        stale.is_empty(),
        "These generated files are out of date: {stale:?}. \
         Run `cargo run -p zhc_scripts --bin generate_lean` to regenerate them."
    );
}
