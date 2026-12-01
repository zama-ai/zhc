# TFHE Block Algebra: The input language of ZHC

Programs enter ZHC as circuits over _blocks_: small encrypted integers, combined with a handful of operations. This page defines these blocks and operations, which together form the `IopLang` dialect. It starts with the little of TFHE that is needed to give them a meaning.

## TFHE in a nutshell

TFHE is a fully homomorphic encryption scheme, which allows the execution of arbitrarily long programs on encrypted data. Explaining TFHE is beyond the scope of this document, and one can refer to the [TFHE-rs Handbook](https://github.com/zama-ai/tfhe-rs-handbook/blob/main/tfhe-rs-handbook.pdf) for a detailed description of the cryptosystem. This section only fixes the vocabulary, using the notations of the handbook so that one can easily move from one document to the other.

What matters most can be said in one line: under the encryption and decryption operators, the TFHE operators have an integer plaintext semantics. A ciphertext $`\mathsf{ct} \in \mathsf{LWE}_{\mathbf{s}}(\widetilde{m})`$ encrypts a small integer $`m`$, and every operator on ciphertexts corresponds to an operation on these integers. The correspondence holds as long as the _noise_ $`e`$ that hides the message stays small enough to be removed at decryption.

As a consequence, a ZHC program has three readings, packed in the same circuit:

+ The **TFHE semantics**: the operators executed on the ciphertexts. This is what the target hardware runs.
+ The **plaintext semantics**: what happens to the underlying integers. This is the reading a circuit designer thinks in, the one the emulator computes, and the one the [Lean frontend](VERIFICATION.md) proves things about.
+ The **noise semantics**: completely separate from the two others, the noise of every ciphertext is carried along the circuit and processed by each operator. It must stay within the bounds set by the cryptographic parameters.

The rest of this page gives the three readings of every operation of the block algebra.

### Plaintexts

Let $`p`$ be the _message modulus_, and $`\pi`$ the number of _bits of padding_. A ciphertext encrypts an integer $`m \in \mathbb{Z}_{2^\pi \cdot p}`$, encoded in the most significant bits of the ciphertext modulus $`q`$, the least significant ones being left to the noise. The handbook further splits $`p`$ into a _message_ part of modulus $`\mathsf{msg}`$ and a _carry_ part of modulus $`\mathsf{carry}`$, with $`\mathsf{carry} \cdot \mathsf{msg} = p`$. TFHE-rs uses $`\mathsf{msg} = \mathsf{carry} = 2^2`$ and $`\pi = 1`$ by default.

ZHC follows the same layout, with $`\pi = 1`$, but reads a block as one integer over all its bits, padding bit included:

```text
MSB                                       LSB
┌─────────┬───────────────┬───────────────┐
│ padding │     carry     │      msg      │
└─────────┴───────────────┴───────────────┘
    1        log2(carry)      log2(msg)
```

The _value_ of a block is thus an integer $`m \in \mathbb{Z}_{2p}`$. A block is _clean_ when $`m < \mathsf{msg}`$. The sizes of the carry and message parts are the [`SpecBlock`](https://docs.rs/zhc_crypto/latest/zhc_crypto/integer_semantics/struct.SpecBlock.html) of a circuit, `SpecBlock(2, 2)` for the default parameters.

### Operators

Two families of operators exist on ciphertexts.

The _linear operators_ $`\mathsf{Add}`$ and $`\mathsf{ScalarMult}`$ add two ciphertexts, or multiply a ciphertext by a public integer. Under the plaintext semantics they are the addition and the multiplication in $`\mathbb{Z}_{2p}`$. Under the noise semantics they add up, or scale, the noise of their operands. They are cheap.

The _programmable bootstrap_ $`\mathsf{PBS}(\mathsf{LUT}_{\mathsf{f}}, \mathsf{ct})`$ evaluates a function on the plaintext, and resets the noise to a fixed level. It is orders of magnitude more expensive than a linear operator, and it is not a lookup of an arbitrary function: it can only evaluate _negacyclic_ functions, that is functions $`\mathsf{f} : \mathbb{Z}_{2p} \to \mathbb{Z}_{2p}`$ such that

```math
\mathsf{f}(x + p) = -\mathsf{f}(x)
```

Any function given on $`[0, p)`$ extends uniquely to a negacyclic function on $`\mathbb{Z}_{2p}`$, and this is how lookup tables are built in ZHC. The handbook's bit of padding is the usual way to use this: keep the value below $`p`$, and the lookup behaves as an arbitrary function. Nothing forces one to, and a few algorithms rely on the negated half of the table instead.

The $`\mathsf{PBSmanyLUT}`$ variant evaluates several functions in a single bootstrap, in exchange for a smaller input range. Each bootstrap succeeds except with a probability $`p_{\mathsf{fail}}`$ fixed by the cryptographic parameters, provided the noise of its input is within bounds.

### Large integers

An integer that does not fit in a block is split in a _radix decomposition_. A homomorphic integer $`\overrightarrow{\mathsf{ct}} = (\mathsf{ct}_0, \cdots, \mathsf{ct}_{\mathcal{B}-1})`$ is a list of $`\mathcal{B}`$ blocks, from the least to the most significant, and its value is $`\sum_i m_i \cdot \mathsf{msg}^i`$ when every block is clean. Carries are not propagated automatically: this is part of the program.

## The block algebra

### Values

| Type | Notation | Description |
|---|---|---|
| `CiphertextBlock` | $`\mathsf{ct}`$ | A block of value $`m \in \mathbb{Z}_{2p}`$ and noise $`\sigma`$. |
| `PlaintextBlock` | $`k`$ | A public block value, $`k \in \mathbb{Z}_{2p}`$. |
| `CiphertextInteger` | $`\overrightarrow{\mathsf{ct}}`$ | A homomorphic integer of $`\mathcal{B}`$ blocks. |
| `PlaintextInteger` | $`\overrightarrow{k}`$ | A public integer, decomposed like a homomorphic one. |
| `CiphertextBool` | $`\mathsf{ct}`$ | A single clean block, of value 0 or 1. |

### Operations

The table lists every operation of `IopLang`, with its three readings. $`\mathsf{ct}_1`$ and $`\mathsf{ct}_2`$ are blocks of values $`m_1`$ and $`m_2`$ and noises $`\sigma_1`$ and $`\sigma_2`$, and $`k`$ is a public value. Plaintext values are taken in $`\mathbb{Z}_{2p}`$. Noise is counted in units of the noise of a freshly bootstrapped block, written $`\sigma_{\mathsf{PBS}}`$.

| Operation | TFHE semantics | Plaintext semantics | Noise semantics |
|---|---|---|---|
| `input_ciphertext<pos, size>` | Input $`\overrightarrow{\mathsf{ct}}`$ | Encrypted integer of `size` bits | $`\sigma_{\mathsf{PBS}}`$ on every block |
| `input_ciphertext_bool<pos>` | Input $`\mathsf{ct}`$ | Encrypted Boolean | $`\sigma_{\mathsf{PBS}}`$ |
| `input_plaintext<pos, size>` | Input $`\overrightarrow{k}`$ | Public integer of `size` bits | none |
| `output<pos>`, `output_bool<pos>` | Output | Result of the circuit | must be $`\leq \sigma_{\mathsf{PBS}}`$ |
| `decl_ct<size>` | Trivial encryptions of 0 | Integer with all blocks at 0 | 0 |
| `let_ct_block<v>` | Trivial encryption of $`v`$ | $`v`$ | 0 |
| `let_pt_block<v>` | | $`k = v`$ | none |
| `add_ct` | $`\mathsf{Add}(\mathsf{ct}_1, \mathsf{ct}_2)`$ | $`m_1 + m_2`$ | $`\sigma_1 + \sigma_2`$ |
| `sub_ct` | $`\mathsf{Add}(\mathsf{ct}_1, -\mathsf{ct}_2)`$ | $`m_1 - m_2`$ | $`\sigma_1 + \sigma_2`$ |
| `add_pt` | $`\mathsf{Add}(\mathsf{ct}_1, \widetilde{k})`$ | $`m_1 + k`$ | $`\sigma_1`$ |
| `sub_pt` | $`\mathsf{Add}(\mathsf{ct}_1, -\widetilde{k})`$ | $`m_1 - k`$ | $`\sigma_1`$ |
| `pt_sub` | $`\mathsf{Add}(\widetilde{k}, -\mathsf{ct}_1)`$ | $`k - m_1`$ | $`\sigma_1`$ |
| `mul_pt` | $`\mathsf{ScalarMult}(\mathsf{ct}_1, k)`$ | $`k \cdot m_1`$ | $`k \cdot \sigma_1`$ |
| `shl_ct<a>` | $`\mathsf{ScalarMult}(\mathsf{ct}_1, 2^a)`$ | $`2^a \cdot m_1`$ | $`2^a \cdot \sigma_1`$ |
| `pack_ct<k>` | $`\mathsf{Add}(\mathsf{ScalarMult}(\mathsf{ct}_1, k), \mathsf{ct}_2)`$ | $`k \cdot m_1 + m_2`$ | $`k \cdot \sigma_1 + \sigma_2`$ |
| `pbs<f>` | $`\mathsf{PBS}(\mathsf{LUT}_{\mathsf{f}}, \mathsf{ct}_1)`$ | $`\mathsf{f}(m_1)`$ | $`\sigma_{\mathsf{PBS}}`$ |
| `pbs2<f>`, `pbs4<f>`, `pbs8<f>` | $`\mathsf{PBSmanyLUT}`$ | $`\mathsf{f}(m_1 + j \cdot \frac{p}{2}), \mathsf{f}(m_1 + j \cdot \frac{p}{4}), \mathsf{f}(m_1 + j \cdot \frac{p}{8})`$ for $`j = 0, 1, \cdots`$ | $`\sigma_{\mathsf{PBS}}`$ on every output |
| `extract_ct_block<i>` | Block $`i`$ of $`\overrightarrow{\mathsf{ct}}`$ | $`m_i`$ | $`\sigma_i`$ |
| `extract_pt_block<i>` | Block $`i`$ of $`\overrightarrow{k}`$ | $`k_i`$ | none |
| `store_ct_block<i>` | $`\overrightarrow{\mathsf{ct}}`$ with block $`i`$ replaced | Integer with $`m_i`$ replaced | $`\sigma_i`$ replaced |
| `store_ctbool_block`, `extract_ctbool_block` | Conversion between $`\mathsf{ct}`$ and Boolean | Identity | Identity |
| `inspect`, `_copy`, `_consume` | None | Identity, or a sink | Identity, or a sink |

Three remarks on this table:

+ **Every linear operation carries a flavor.** The plaintext semantics is always the arithmetic of $`\mathbb{Z}_{2p}`$. The flavor adds a check, enforced by the emulator: `protect`, the default and the one implied by an unprefixed name, requires operands and result in $`[0, p)`$, so that a following `pbs` reads the non-negated half of its table. `temper` only requires that the result does not wrap around $`2p`$. `wrapping` checks nothing.
+ **A lookup table is a negacyclic function.** `pbs<f>` takes a table given on $`[0, p)`$, extended by $`\mathsf{f}(x + p) = -\mathsf{f}(x)`$. For the many-lookup variants, the table of `pbs2` is the concatenation of two tables given on $`[0, \frac{p}{2})`$, and its outputs are the lookups at $`m_1`$ and $`m_1 + \frac{p}{2}`$; so when $`m_1 < \frac{p}{2}`$, the outputs are $`\mathsf{f}_1(m_1)`$ and $`\mathsf{f}_2(m_1)`$. The same holds for `pbs4` and `pbs8` with four and eight tables on $`[0, \frac{p}{4})`$ and $`[0, \frac{p}{8})`$. Each `pbs` also carries a [`LookupCheck`](https://docs.rs/zhc_crypto/latest/zhc_crypto/integer_semantics/lut/struct.LookupCheck.html), `Protect` by default, which asserts in emulation that the input is in the arbitrary-function range and that the outputs are below $`p`$. `Permissive` asserts nothing.
+ **Noise is a budget.** The noise column is an upper bound: standard deviations are added rather than variances, which is exact when operands are correlated and conservative otherwise. Inputs and bootstrap outputs have noise $`\sigma_{\mathsf{PBS}}`$, no value may exceed $`12 \cdot \sigma_{\mathsf{PBS}}`$, and outputs must be fresh so that compiled programs compose. This is checked on every circuit before it is compiled, by [`check_noise`](https://docs.rs/zhc_langs/latest/zhc_langs/ioplang/fn.check_noise.html).

These operations are enough to express arbitrary programs. In particular, `pack_ct<msg>` followed by a `pbs` evaluates any function of two clean blocks: the packed block holds $`m_1`$ in its carry bits and $`m_2`$ in its message bits, and a single table reads both.

## Example: Addition

The addition of two homomorphic integers illustrates the whole algebra. The blocks are added pairwise, together with the carry coming from the previous block. The sum of two clean blocks and a carry is at most $`2 \cdot \mathsf{msg} - 1`$: it does not fit in the message bits anymore, but it does fit in the block thanks to the carry bits. A lookup then splits it into a clean block of the result and the carry of the next block.

With the [`Builder`](https://docs.rs/zhc_builder/latest/zhc_builder/struct.Builder.html), and using a two-output lookup to get the message and the carry from a single bootstrap:

```rust
use zhc::prelude::*;

let bd = Builder::new(SpecBlock(2, 2));
let x = bd.ciphertext_integer_input(8);
let y = bd.ciphertext_integer_input(8);

let mut carry = bd.block_let_ciphertext(0);
let mut blocks = Vec::new();
for (xi, yi) in bd.ciphertext_integer_split(&x).iter().zip(&bd.ciphertext_integer_split(&y)) {
    let sum = bd.block_add(&bd.block_add(xi, yi), &carry);
    let [msg, c] = bd.block_lookup2(&sum, Lut2::many_carry_msg(*bd.spec()));
    blocks.push(msg);
    carry = c;
}

let z = bd.ciphertext_integer_join(&blocks, None);
bd.ciphertext_integer_output(&z);
```

Read with the three semantics: the two `add_ct` compute $`x_i + y_i + c`$ in $`\mathbb{Z}_{2p}`$, a value below $`\frac{p}{2}`$ with the default parameters, with noise at most $`3 \cdot \sigma_{\mathsf{PBS}}`$; the `pbs2` reads it with two tables, the message and the carry of the sum, and returns two fresh blocks. The ripple-carry addition needs one bootstrap per block, each waiting for the previous one. The operations library of ZHC implements faster carry propagations, expressed with the very same operations.
