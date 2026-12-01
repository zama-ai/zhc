# Verification and Correctness

ZHC takes correctness very seriously, and tries to rely on machine-checked arguments whenever possible. This page describes where we stand in terms of formal verification: what is proven, what is validated, what is tested, and what is trusted. 

At the time of writing, correctness relies on a few main components:

+ [__Lean frontend__](#lean-frontend): circuit generators can be written and proven correct (for the plaintext semantics).
+ [__Translation Validation__](#translation-validation): based on the equivalence checker of [ABC](https://github.com/berkeley-abc/abc).
+ [__Noise Checker__](#noise-checker): ensuring no noise-incorrect programs can reach the end of the pipeline.

## Lean frontend

The inputs of the ZHC pipeline are `IR`s in the `IopLang` dialect. As described [here](BLOCK_ALGEBRA.md), it provides a high-level value-semantics DSL to work with the TFHE block algebra. As of today, it is mostly used to implement integer arithmetic operations, of arbitrary size. The programs implementing those operations are built by what we call _circuit generators_: programs that, given an integer size, build an `IopLang` program which, when executed, carries out _the expected computation under the plaintext semantics of the TFHE block algebra_. Ensuring those generators are correct would usually mean testing for some integer sizes and some random inputs; a costly and flawed approach. Proving it covers every size and every input at once.

The [`zhc_lean`](../zhc_lean) package allows writing those circuit generators in [Lean 4](https://lean-lang.org/). Unlike the Rust frontend [`zhc_builder`](../zhc_builder), generators can be proven correct (under the plaintext semantics) against a formal model of the TFHE block algebra. A generator proven in Lean can only be exported together with two theorems:
+ __Correctness__: assuming _clean_ inputs, the result satisfies the arithmetic specification.
+ __Cleanliness__: assuming _clean_ inputs, all results are _clean_.

A proven Lean generator can then be exposed back to the Rust world of ZHC, allowing a seamless use of proven circuits from the rest of the pipeline. The generators can only be exported via a `zhc_export` macro which only allows valid programs to be exported:
+ Ensuring all required theorems are provided.
+ Rejecting broken theorems.
+ Ensuring statically assumed invariants are checked at runtime.

<details>
<summary>More on frontend internals</summary>
<br>

Technically, the Lean frontend uses tagless-final to define a DSL for the TFHE block algebra. It is defined as a `BlockAlgebra` typeclass, allowing circuit generators to be defined in a generic manner. Those generic functions can then be used with two different instances of `BlockAlgebra`:

+ The `Model` instance, which uses the Lean model of the plaintext semantics. With this instance, we can prove the generator correct against the model.
+ The `Tracer` instance, which traces the circuit to an `IR<IopLang>`. With this instance, we can generate circuits for arbitrary integer sizes for instance.

Sadly, a proof of correctness on `Model` does not translate automatically to `Tracer`. A parametricity argument could potentially give us that for every generator. Unfortunately, the presence of the axiom of choice in the standard Lean axioms is incompatible with parametricity.

We hence rely on a "Projection" theorem (also mandated by `zhc_export`), which proves, for every generator, that the traced run computes the same model values as the pure run: the tracer records, alongside each traced operation, its model value (essentially the denotation of the trace). The model instance and the traced instance are then unfolded and proven equivalent on the model.

</details>

## Translation validation

The Lean frontend allows providing proven-correct input programs, but it says nothing about whether the semantics of this program is correctly preserved during the compilation by the ZHC pipeline. There are usually two broad ways to establish this semantic preservation property.

First, one can prove the whole compiler pipeline correct. This amounts to implementing the compiler in a proof assistant, and showing that every pass preserves the semantics. Every new development must also come with a new/updated proof. This approach was pioneered in the academic world by the CompCert project. A huge endeavor, which to the best of our knowledge, has never been replicated in an industrial compiler, due to the scale of the task.

The second approach, known as translation validation, is to prove each execution of the compiler correct. A symbolic formula representing the input program is checked for equivalence with one representing the output (compiled) program. Usually, a SAT/SMT solver is used to check this equivalence. This has the advantage that the compiler itself can be kept unspecified. A much more suitable approach for an industrial setting.

ZHC features a translation-validation toolkit, relying on Boolean circuits. [`zhc_validation`](../zhc_validation) contains an interpreter for each ZHC dialect, which turns a program into a binary symbolic circuit with one wire per bit of every block. Linear operations become adders, and a lookup becomes its truth table. The two circuits are handed to the equivalence checker of ABC, through [`zhc_abc`](../zhc_abc). Equivalence shows the plaintext semantics of the input program has been preserved by the compiler.

The reference is always the input `IopLang` program. It is compared to its optimized and partitioned forms, and to the lower-level programs of each flow: `HpuLang` after lowering and after scheduling, `DopLang` after register allocation for the HPU and multi-HPU flows, and `VmLang` after lowering for the CPU flow. A register reused too early, a transfer between boards that is never awaited, or a batch reading a stale value all show up as a counterexample.

For now, this validation runs __offline__. It is applied to every operation of the library, at 2 to 128 bits, as part of the test suite, for every possible setting of the passes:

```shell
make zhc-big-test
```

<details>
<summary>More on emulators</summary>
<br>

A knowledgeable reader will remark that this translation validation is correct up to:

+ The ABC checker being itself correct
+ The symbolic circuit being a faithful representation of the program

The ABC checker has been chosen exactly because it is a long-standing reference in the domain, and as such is assumed correct. 

Concerning the fact that the symbolic circuit represents the program, it relies on the assumption that the emulator building the circuit from the IR is correct. As of today, it is one of our hypotheses that this emulation is correct: the emulator is part of the trusted computing base (TCB) of ZHC.

</details>

## Noise checker

As explained in [the TFHE block algebra page](BLOCK_ALGEBRA.md), the plaintext semantics of the circuit is realized with a very large probability, iff some noise threshold is never exceeded in the circuit. 

Checking that this noise threshold is never exceeded is hence part of the correctness verification process. Fortunately, the formulas for noise propagation are simple enough that a single dataflow analysis computes every noise magnitude in the graph. 

We assume that every input ciphertext block has the same noise $\sigma_{\mathsf{PBS}}$, that is, that it was the fresh output of a PBS. The noise checker then computes the noise expressions $\omega_{i}\times\sigma_{\mathsf{PBS}}$ of every node in the graph. Then two verifications are performed:
+ That $\omega_i \leq \omega_{max}$ is true for every node $i$, with $\omega_{max}$ the maximal weight allowed by the target crypto-parameters.
+ That $\omega_i \leq 1$ is true for every output block $i$. This ensures that ZHC programs compose well, by upholding the assumption that every input of a followup program has max noise of $\sigma_{\mathsf{PBS}}$.
