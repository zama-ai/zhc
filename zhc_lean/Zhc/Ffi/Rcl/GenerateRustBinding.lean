import Lean

open Lean

inductive Kind where
  | u16
  | ct
  | pt
  | bool

def rustKeywords : List String :=
  ["as", "async", "await", "break", "const", "continue", "crate", "dyn", "else", "enum", "extern",
   "false", "fn", "for", "if", "impl", "in", "let", "loop", "match", "mod", "move", "mut", "pub",
   "ref", "return", "self", "Self", "static", "struct", "super", "trait", "true", "type", "unsafe",
   "use", "where", "while", "abstract", "become", "box", "do", "final", "gen", "macro", "override",
   "priv", "try", "typeof", "unsized", "virtual", "yield"]

partial def binders (e : Expr) (acc : Array (Name × Expr)) : Array (Name × Expr) × Expr :=
  match e with
  | .forallE n t b _ => binders b (acc.push (n, t))
  | _ => (acc, e)

partial def products (e : Expr) (acc : Array Expr) : Array Expr :=
  match e.app2? ``Prod with
  | some (a, b) => products b (acc.push a)
  | none => acc.push e

def exportPrefix : String := "zhc_lean_export_"

def panicking : List Name :=
  [``panicCore, ``panic, ``panicWithPos, ``panicWithPosWithDecl]

def isPanicking : Name → Bool
  | n@(.str _ s) => panicking.contains n || s.endsWith "!"
  | n => panicking.contains n

def toolchainRoots : List Name := [`Init, `Std, `Lean, `Lake]

def moduleOf (env : Environment) (n : Name) : Name :=
  match env.getModuleIdxFor? n with
  | some idx => env.header.moduleNames[idx.toNat]?.getD .anonymous
  | none => env.mainModule

def inProject (env : Environment) (n : Name) : Bool :=
  !toolchainRoots.contains (moduleOf env n).getRoot

def auditCompanions (env : Environment) (exported : Name) : Except (Array String) Name := do
  let .str base "export" := exported
    | throw #[s!"{exported} is exported, but not through zhc_export"]
  let .str _ func := base
    | throw #[s!"{exported} is exported, but not through zhc_export"]
  let mut errors := #[]
  if getExportNameFor? env exported != some (Name.mkSimple (exportPrefix ++ func)) then
    errors := errors.push s!"{exported} is not exported as {exportPrefix ++ func}"
  for suffix in [`spec, `run] do
    match env.find? (base ++ suffix) with
    | some (.defnInfo _) => pure ()
    | some _ => errors := errors.push s!"{base ++ suffix} is not a definition"
    | none => errors := errors.push s!"{exported} is exported without {base ++ suffix}"
  for suffix in [`correct, `clean, `projects] do
    match env.find? (base ++ suffix) with
    | some (.thmInfo _) => pure ()
    | some _ => errors := errors.push s!"{base ++ suffix} is not a theorem"
    | none => errors := errors.push s!"{exported} is exported without {base ++ suffix}"
  if errors.isEmpty then pure base else throw errors

def auditCode (env : Environment) (root : Name) : Array String := Id.run do
  let mut errors := #[]
  let mut seen : NameSet := {}
  let mut todo := #[root]
  repeat
    let some n := todo.back? | break
    todo := todo.pop
    if seen.contains n then continue
    seen := seen.insert n
    let some info := env.find? n | continue
    if info matches .thmInfo _ then continue
    unless inProject env n do continue
    unless (`Zhc.Ffi.Lcr).isPrefixOf (moduleOf env n) do
      if let some impl := Compiler.getImplementedBy? env n then
        errors := errors.push s!"{n} is implemented by {impl}: the compiled code is not the proven code"
      if isExtern env n then
        errors := errors.push s!"{n} is extern: the compiled code is not the proven code"
    let some value := info.value? (allowOpaque := true) | continue
    for used in value.getUsedConstants do
      if isPanicking used then
        errors := errors.push s!"{n} uses {used}, which can panic at run time"
      todo := todo.push used
  return errors

def audit (env : Environment) : Except (Array String) (Array Name) := do
  let exported := env.constants.fold (init := #[]) fun acc n _ =>
    if inProject env n && (getExportNameFor? env n).isSome then acc.push n else acc
  let mut errors := #[]
  let mut bases := #[]
  for n in exported.qsort (·.toString < ·.toString) do
    match auditCompanions env n with
    | .ok base => bases := bases.push base
    | .error es => errors := errors ++ es
    for e in auditCode env n do
      unless errors.contains e do errors := errors.push e
  if errors.isEmpty then pure bases else throw errors

def main (args : List String) : IO UInt32 := do
  let [moduleName, outPath] := args
    | throw (IO.userError "usage: lake env lean --run Zhc/Ffi/Rcl/GenerateRustBinding.lean <module> <output.rs>")
  initSearchPath (← findSysroot)
  let env ← importModules #[{ module := moduleName.toName }] {}
  let exports ← match audit env with
    | .ok exports => pure exports
    | .error errors =>
      throw (IO.userError ("the exports audit failed:\n" ++ "\n".intercalate (errors.toList.map ("  " ++ ·))))
  let mut funcs := ""
  let mut entries := ""
  for n in exports do
    let some symbol := getExportNameFor? env (n ++ `export) | throw (IO.userError s!"{n}: no export name")
    let .str _ func := n | throw (IO.userError s!"{n}: not a string name")
    let method := "proven_" ++ func
    let some run := env.find? (n ++ `run) | throw (IO.userError s!"{n}: no {n ++ `run}")
    let (bs, result) := binders run.type #[]
    let some (_, builderTy) := bs[0]? | throw (IO.userError s!"{n}: no builder argument")
    unless builderTy.isConstOf `Zhc.Ffi.Lcr.Builder do
      throw (IO.userError s!"{n}: the first argument is not a builder")
    let mut params : Array (String × Kind) := #[]
    for (b, t) in bs.extract 1 bs.size do
      let name := b.eraseMacroScopes.toString
      let valid := !name.isEmpty && !name.front.isDigit
        && name.all (fun c => c.isAlphanum || c == '_') && !rustKeywords.contains name
        && name != "builder"
      unless valid do
        throw (IO.userError s!"{n}: argument name {name} is not a valid Rust name")
      let kind ← match t.constName? with
        | some `UInt16 => pure Kind.u16
        | some `Zhc.Ffi.Lcr.CiphertextInteger => pure Kind.ct
        | some `Zhc.Ffi.Lcr.PlaintextInteger => pure Kind.pt
        | some `Zhc.Ffi.Lcr.CiphertextBool => pure Kind.bool
        | _ => throw (IO.userError s!"{n}: argument {name} has an unsupported type {t}")
      params := params.push (name, kind)
    let some outTy := result.app1? ``IO | throw (IO.userError s!"{n}: the result type is not IO _")
    let mut outputs : Array Kind := #[]
    for t in products outTy #[] do
      let kind ← match t.constName? with
        | some `Zhc.Ffi.Lcr.CiphertextInteger => pure Kind.ct
        | some `Zhc.Ffi.Lcr.CiphertextBool => pure Kind.bool
        | _ => throw (IO.userError s!"{n}: output has an unsupported type {t}")
      outputs := outputs.push kind
    let rustParams := params.map fun (name, kind) => match kind with
      | .u16 => s!"{name}: u16"
      | .ct => s!"{name}: &::zhc_builder::CiphertextInteger"
      | .pt => s!"{name}: &::zhc_builder::PlaintextInteger"
      | .bool => s!"{name}: &::zhc_builder::CiphertextBool"
    let rustOutputs := outputs.map fun kind => match kind with
      | .ct => "::zhc_builder::CiphertextInteger"
      | _ => "::zhc_builder::CiphertextBool"
    let ret := match rustOutputs with
      | #[o] => o
      | _ => "(" ++ ", ".intercalate rustOutputs.toList ++ ")"
    let funcParams := String.join (rustParams.map (", " ++ ·)).toList
    let macroParams := ", ".intercalate rustParams.toList
    let externParams := params.map fun (name, kind) => match kind with
      | .u16 => s!", {name}: u16"
      | _ => s!", {name}: *mut LeanObject"
    let callArgs := params.map fun (name, kind) => match kind with
      | .u16 => s!", {name}"
      | .ct => s!", box_ciphertext_integer({name})"
      | .pt => s!", box_plaintext_integer({name})"
      | .bool => s!", box_ciphertext_bool({name})"
    let reads := (outputs.zipIdx).map fun (kind, i) => match kind with
      | .ct => s!"take_ciphertext_integer(fields[{i}])"
      | _ => s!"take_ciphertext_bool(fields[{i}])"
    let value := match reads with
      | #[r] => r
      | _ => "(" ++ ", ".intercalate reads.toList ++ ")"
    entries := entries ++ s!"            fn {method} = {func}({macroParams}) -> {ret};\n"
    funcs := funcs ++ s!"pub fn {func}(builder: &::zhc_builder::Builder{funcParams}) -> {ret} \{
    unsafe extern \"C\" \{
        fn {symbol}(builder: *mut LeanObject{String.join externParams.toList}) -> *mut LeanObject;
    }
    prepare();
    let res = unsafe \{ {symbol}(box_builder(builder){String.join callArgs.toList}) };
    let fields = unsafe \{ tuple_fields(finish(res), {outputs.size}) };
    {value}
}

"
  IO.FS.writeFile outPath s!"// Generated from `{moduleName}` by `Zhc/Ffi/Rcl/GenerateRustBinding.lean`. Do not edit by hand.

use super::*;

{funcs}#[macro_export]
macro_rules! for_each_export \{
    ($m:ident) => \{
        $m! \{
{entries}        }
    };
}
"
  pure 0
