import Zhc.Ffi.Rcl.Macro
import Zhc.Ffi.Rcl.GenerateRustBinding
import Zhc.Iops.AddRippleCarry.Theorems

namespace Zhc.Tests.Audit

open Lean Model Iops BlockAlgebra.Tracer

@[export zhc_lean_export_audit_rogue]
def rogue (_b : Ffi.Lcr.Builder) (x : Ffi.Lcr.CiphertextInteger) : IO Ffi.Lcr.CiphertextInteger :=
  pure x

def dummies.spec := 0
def dummies.run := 0
def dummies.correct := 0
def dummies.clean := 0
def dummies.projects := 0

@[export zhc_lean_export_dummies]
def dummies.export (_b : Ffi.Lcr.Builder) (x : Ffi.Lcr.CiphertextInteger) :
    IO Ffi.Lcr.CiphertextInteger :=
  pure x

def late.export (_b : Ffi.Lcr.Builder) (x : Ffi.Lcr.CiphertextInteger) :
    IO Ffi.Lcr.CiphertextInteger :=
  pure x

attribute [export zhc_audit_wrong_symbol] late.export

def fast (n : Nat) : Nat := n + 1

@[implemented_by fast]
def slow (n : Nat) : Nat := n

@[extern "lean_nat_add"]
def external (a b : @& Nat) : Nat := a + b + 1

def pick (l : List Nat) : Nat := l[0]! + l.head!

section Algos

variable {M : Type → Type} [Monad M] [A : BlockAlgebra sb22 M]

def clean1 (si : SpecInteger sb22) (x : A.CtInteger si) : M (A.CtInteger si) :=
  pure x

def dirty1 (si : SpecInteger sb22) (x : A.CtInteger si) : M (A.CtInteger si) :=
  if slow 1 + external 2 3 + pick [4] == 0 then pure x else pure x

end Algos

theorem clean1_correct (si : SpecInteger sb22) (x : CiphertextInteger si) :
    x.IsClean → clean1 (M := Id) si x = x :=
  fun _ => rfl

theorem clean1_clean (si : SpecInteger sb22) (x : CiphertextInteger si) :
    x.IsClean → CiphertextInteger.IsClean (clean1 (M := Id) si x) :=
  fun hx => hx

theorem clean1_projects (si : SpecInteger sb22) (x : TrCtInteger si) :
    TraceM.ModelIs (clean1 (M := TraceM) si x) (clean1 (M := Id) si (model x)) :=
  Projects.pure x model

theorem dirty1_correct (si : SpecInteger sb22) (x : CiphertextInteger si) :
    x.IsClean → dirty1 (M := Id) si x = x := by
  intro _
  unfold dirty1
  split <;> rfl

theorem dirty1_clean (si : SpecInteger sb22) (x : CiphertextInteger si) :
    x.IsClean → CiphertextInteger.IsClean (dirty1 (M := Id) si x) := by
  intro hx
  unfold dirty1
  split <;> exact hx

theorem dirty1_projects (si : SpecInteger sb22) (x : TrCtInteger si) :
    TraceM.ModelIs (dirty1 (M := TraceM) si x) (dirty1 (M := Id) si (model x)) := by
  unfold dirty1
  split <;> exact Projects.pure x model

zhc_export audit_clean (si : SpecInteger sb22) (x : CiphertextInteger si) : (r : CiphertextInteger si) where
  spec := r = x
  prog := clean1
  correct := clean1_correct
  clean := clean1_clean
  projects := clean1_projects

zhc_export audit_dirty (si : SpecInteger sb22) (x : CiphertextInteger si) : (r : CiphertextInteger si) where
  spec := r = x
  prog := dirty1
  correct := dirty1_correct
  clean := dirty1_clean
  projects := dirty1_projects

/--
info: accepted Zhc.Tests.Audit.audit_clean
0 code errors
-/
#guard_msgs in
#eval show CoreM Unit from do
  let env ← getEnv
  match auditCompanions env ``audit_clean.export with
  | .ok base => IO.println s!"accepted {base}"
  | .error errors => IO.println ("\n".intercalate errors.toList)
  IO.println s!"{(auditCode env ``audit_clean.export).size} code errors"

/--
info: Zhc.Tests.Audit.pick uses GetElem?.getElem!, which can panic at run time
Zhc.Tests.Audit.pick uses List.head!, which can panic at run time
Zhc.Tests.Audit.external is extern: the compiled code is not the proven code
Zhc.Tests.Audit.slow is implemented by Zhc.Tests.Audit.fast: the compiled code is not the proven code
Zhc.Tests.Audit.dummies.correct is not a theorem
Zhc.Tests.Audit.dummies.clean is not a theorem
Zhc.Tests.Audit.dummies.projects is not a theorem
Zhc.Tests.Audit.late.export is not exported as zhc_lean_export_late
Zhc.Tests.Audit.late.export is exported without Zhc.Tests.Audit.late.spec
Zhc.Tests.Audit.late.export is exported without Zhc.Tests.Audit.late.run
Zhc.Tests.Audit.late.export is exported without Zhc.Tests.Audit.late.correct
Zhc.Tests.Audit.late.export is exported without Zhc.Tests.Audit.late.clean
Zhc.Tests.Audit.late.export is exported without Zhc.Tests.Audit.late.projects
Zhc.Tests.Audit.rogue is exported, but not through zhc_export
-/
#guard_msgs in
#eval show CoreM Unit from do
  match audit (← getEnv) with
  | .ok bases => IO.println s!"accepted {bases}"
  | .error errors => IO.println ("\n".intercalate errors.toList)

end Zhc.Tests.Audit
