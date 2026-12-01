# Verification and Correctness

ZHC takes correctness very seriously, and tries to rely on machine-checked arguments whenever possible. This page describes where we stand in terms of formal verification: what is proven, what is validated, what is tested, and what is trusted. 

At the moment of this writing, two pieces carry most of the weight:

+ A [Lean frontend](#proven-circuit-generators), in which circuit generators are written and proven correct.
+ A [translation validation](#translation-validation) of the compiler passes, based on the equivalence checker of [ABC](https://github.com/berkeley-abc/abc).

## Proven circuit generators

The input of the ZHC pipeline are `IR`s in the `IopLang` dialect, which provide a high-level value-semantics DSL to work with `block` LWE ciphertexts carrying a few bits of larger datastructures. Those are combined in large 

are built by what we call _circuit generators_, which are programs that given an integer size, build a DFG representing a program. We assert this program implements some plaintext semantics. Ensuring those generators are correct would usually mean testing for some size and some inputs. Proving it covers every size and every input at once.

The [`zhc_lean`](../zhc_lean) package allows to write such circuit generators in [Lean 4](https://lean-lang.org/), against a DSL that mirrors the operations of the input ZHC dialect: linear operations on blocks, lookups, extraction and storage of the blocks of an integer. A circuit generator written against this DSL :

+ With a __model__, it is a pure function over a Lean model of ciphertext blocks. This is the object the proofs are about.
+ With the __tracer__ instance, every operation is forwarded to the Rust [`Builder`](https://docs.rs/zhc_builder/latest/zhc_builder/struct.Builder.html), which emits the actual circuit.

A generator can only be exposed to Rust together with three theorems:

+ __Correctness__: on clean inputs, the result satisfies the arithmetic specification. For an addition, the result decodes to `(x + y) mod 2^n`.
+ __Cleanliness__: on clean inputs, the result is clean, with no carry left in any block. Proven operations can thus be chained.
+ __Projection__: the traced run computes the same model values as the pure run. What is emitted follows what was proven.

An audit runs when the Rust bindings are generated, and rejects an export that bypasses this mechanism, whose theorems are not theorems, or whose code relies on Lean features that let the compiled code differ from the proven one.

Using them does not require Lean. The C code that Lean emits for the generators is vendored in the repository along with the Lean runtime, and the continuous integration checks that it is up to date with the Lean sources.

<details>
<summary>More on the Lean model</summary>
<br>

The proofs hold with respect to the Lean model of a ciphertext block, which is a second definition of the semantics implemented in Rust by `zhc_crypto`. The two are compared exhaustively: for every operation of the interface, a circuit covering every block value is emitted from Lean, run by the Rust interpreter, and compared bit for bit with the values of the Lean model. This is a test, not a proof, and it currently covers the (2, 2) block layout.

</details>

## Translation validation

Proving a compiler correct once and for all is a large endeavour, and the proof must follow every change of the compiler. Translation validation takes a different route: the compiler is left unproven, and each of its _runs_ is checked instead. The programs before and after a pass are compared, and the pass is accepted for this run only if they are shown equivalent.

In ZHC, the comparison is done on Boolean circuits. [`zhc_validation`](../zhc_validation) contains an interpreter for each dialect, which turns a program into a circuit with one wire per bit of every ciphertext block: message, carry and padding. Linear operations become adders, and a lookup becomes its truth table. The two circuits are handed to the combinational equivalence checker of ABC, through [`zhc_abc`](../zhc_abc). The answer is one of:

+ __Equivalent__: the two programs compute the same function, on every input.
+ __Not equivalent__: a counterexample is returned, as an input on which an output bit differs.
+ __Undecided__: a resource bound was reached. This is treated as a failure.

The reference is always the `IopLang` program. It is compared to its optimized and partitioned forms, and to the lower-level programs of each flow: `HpuLang` after lowering and after scheduling, `DopLang` after register allocation for the HPU and multi-HPU flows, and `VmLang` after lowering for the CPU flow. A register reused too early, a transfer between boards that is never awaited, or a batch reading a stale value all show up as a counterexample.

For now, this validation runs __offline__. It is applied to every operation of the library, at 2 to 128 bits, as part of the test suite:

```shell
make zhc-big-test
```

This establishes that the compiler was right on these programs, and gives confidence for the others. Nothing prevents the validation from running __online__, on the very program a user compiles: the checkers of `zhc_validation` take the programs before and after a pass, and do not depend on how they were produced. They are not yet connected to the [`Pipeline`](https://docs.rs/zhc_pipeline/latest/zhc_pipeline/struct.Pipeline.html).

<details>
<summary>More on what is not covered</summary>
<br>

+ Noise is not part of the Boolean model. It is checked separately by an analysis of the optimized `IopLang` program, which runs on every compilation.
+ The last steps of each flow are outside the validated chain: the encoding of device programs to binary streams, and the derivation of the execution plan of the CPU target. Both are tested.
+ The Boolean model of a block is compared to the Rust semantics by exhaustive tests of each operation, on two block layouts.

</details>

## The claim

What a user ultimately cares about is a single statement: _running a compiled program on TFHE gives the expected plaintext result_. The tree below breaks this statement into what it rests on. A node holds if all its children do, and each leaf states how we know it:

+ __proven__: machine-checked for all inputs and all sizes.
+ __validated__: machine-checked for all inputs, one compiled program at a time.
+ __tested__: checked on finitely many cases.
+ __checked__: established by an analysis that runs at compile time.
+ __trusted__: assumed.

```text
Running a compiled program on TFHE gives the expected plaintext result
│
├─ 1. The circuit computes the expected function
│   ├─ Generators written in Lean
│   │   ├─ [proven]    The generator meets its arithmetic specification
│   │   ├─ [trusted]   The emitted circuit is the one the proof is about
│   │   └─ [tested]    Lean block semantics = Rust block semantics
│   └─ Generators written in Rust
│       └─ [tested]    Random inputs against a plaintext oracle
│
├─ 2. Compilation preserves that function
│   ├─ Passes of the HPU and multi-HPU flows, down to register allocation
│   │   ├─ [validated] The programs before and after are equivalent
│   │   ├─ [tested]    Boolean block model = Rust block semantics
│   │   └─ [trusted]   ABC, and the translation to Boolean circuits
│   ├─ Passes of the CPU flow
│   │   ├─ [validated] Lowering to VM bytecode
│   │   └─ [tested]    Derivation of the execution plan
│   └─ [tested]        Encoding of device programs to binary streams
│
├─ 3. The block semantics hold on real ciphertexts
│   ├─ [checked]       Noise stays within bounds
│   └─ [trusted]       The noise model, and the tfhe-rs primitives
│
├─ 4. The target executes its instructions faithfully
│   ├─ [tested]        CPU virtual machine
│   └─ [trusted]       HPU hardware
│
└─ 5. The tools are sound
    └─ [trusted]       Lean, ABC, the C and Rust compilers
```

A subtree is only as strong as its weakest leaf. The proofs of branch 1 and the validation of branch 2 are stated over two different models of a ciphertext block, and both are tied to the Rust semantics of [`zhc_crypto`](../zhc_crypto) by exhaustive tests, not by a proof. The [last section](#trusted-computing-base) lists everything that is assumed.


## Trusted Computing Base

Everything above holds under assumptions. This section lists what must be right for the top claim to hold, and that nothing checks mechanically today. It is meant to shrink.

__Specifications.__ A proof is only as good as its statement. The theorems of the exported generators, and the plaintext oracles of the tested ones, are trusted to say what is intended.

__The block semantics.__ Three definitions of the behaviour of a ciphertext block coexist: the Lean model, the Rust semantics of `zhc_crypto`, and the Boolean model of `zhc_validation`. They are related by exhaustive tests only, and their agreement with actual TFHE ciphertexts relies on the noise analysis and its noise model.

__The Lean toolchain.__ The Lean kernel checks the proofs. The Lean compiler turns the generators into C, and the vendored Lean runtime executes them: neither is verified, so the compiled generators are trusted to behave like the proven ones.

__The bridge between Lean and Rust.__ The tracer pairs each call to the builder with an operation of the model, and the foreign function interfaces of `zhc_iops_lcr` and `zhc_iops_rcl` carry these calls across. That each call emits the intended `IopLang` operation is trusted.

__The validator.__ ABC is trusted when it answers that two circuits are equivalent. The interpreters of `zhc_validation`, which translate programs of each dialect to Boolean circuits, are trusted to reflect the meaning of these dialects.

__The unvalidated steps.__ The Rust operations library, the binary encoding of device programs, and the derivation of the CPU execution plan are tested, but neither proven nor validated.

__The targets.__ The CPU virtual machine of `zhc_vm` is tested against tfhe-rs. The HPU hardware and the cryptographic primitives of tfhe-rs are outside this repository, and trusted as they are.

__Compilers.__ The Rust and C compilers used to build the toolchain.
