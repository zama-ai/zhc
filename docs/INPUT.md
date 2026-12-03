# TFHE Block Algebra: The input language of ZHC

Programs enter ZHC as circuits over _blocks_: small encrypted integers, combined with a handful of operations. This page defines these blocks and operations, and their formalization in the `IopLang` dialect. 

## Three-semantics at once.

TFHE is a fully homomorphic encryption scheme: it allows the execution of arbitrarily long programs on encrypted data. Explaining it is beyond the scope of this document, and one can refer to the [TFHE-rs Handbook](https://github.com/zama-ai/tfhe-rs-handbook/blob/main/tfhe-rs-handbook.pdf) for a detailed description of the cryptosystem. 

What will matters the most to us is the fact that:
> _Under encryption and decryption, the TFHE operators have an integer plaintext semantics:_ A ciphertext $\mathsf{ct} \in \mathsf{LWE}_{\mathbf{s}}(\widetilde{m})$ encrypts a small integer $m$, and every operator on ciphertexts corresponds to an operation on these integers. The correspondence holds as long as the _noise_ $e$ that hides the message stays small enough to be removed at decryption.

As a consequence, a TFHE program has three readings, packed in the same circuit:

+ The **ciphertext semantics**: the operators executed on the ciphertexts. This is what the target hardware runs.
+ The **plaintext semantics**: the operations performed on the underlying integers. This is the reading of a circuit designer; the functional aspect of the circuit.
+ The **noise semantics**: the evolution of the noise in ciphertexts. It must stay within the bounds set by the cryptographic parameters.

The rest of this page gives the three readings of every operation of this _block algebra_.

## Blocks and their operations

A ciphertext _block_ is three things at once:
+ Under the ciphertext semantics, it is an LWE ciphertext; a vector of $n+1$ integers modulo $q$. Current parameters have $n~1000, q=2^64$, so a ciphertext is 1000 64-bits integers.
+ Under the plaintext semantics, it is a small integer $m$ of $w$ bits. All arithmetic on it is modulo $2^w$. Currently we use $w=5$.
+ Under the noise semantics, it is a random error of standard-deviation $\sigma$, growing with most operation; the message is recoverable at decryption as long as $\sigma$ stays below a threshold $\sigma_max$. 

Plaintext block inputs are also needed for completeness, but their case is simpler. They are small $w$ bits integers without noise, and as such only have a plaintext semantics.

The operations of the algebra are of two kinds.

The _linear_ ones are implemented as sweeps over the ciphertext elements. They are fast to execute but increase the noise. Examples of operations performed this way include: the addition of two blocks, the addition of a public value to a block, or the multiplication of a block by a public value. We call them linear because they leverage the linearity of the encryption and decryption operator to implement the plaintext semantics. For instance, an element-wise addition $(mod q)$ of two ciphertexts is the addition of their underlying plaintext $(mod n)$. On the downside, they all increase the noise in their output. The result of the addition of two ciphertexts of noise $\sigma_1, \sigma_2$ will have noise $\sigma_1+\sigma_2$. A chain of linear operations is therefore short-lived: after a few of them the noise budget is spent, and the block has to be refreshed.

The _programmable bootstrap_ allows to refresh the noise of a ciphertext input to a fixed value, while evaluating a function. It is very expensive to execute ($\sim 300\times$ the latency of linear ops) and requires loading a large _bootstrap key_ from memory (roughly 60MB). Noise-wise, it resets the block to $\sigma_{\mathsf{PBS}}$. On the plaintext, it evaluates a function $\mathsf{f}$ on the message. The function can be arbitrarily chosen in the class of _negacyclic_ functions; that is those for which:

$$
\mathsf{f}(x + 2^{n-1}) = -\mathsf{f}(x) \pmod{2^n}
$$

Such a function is determined by its values on $[0, 2^{n-1})$, which can be chosen arbitrarily, and this is how a lookup table is built: any function on the lower half of the plaintexts, and its negation on the upper half. The usual way to use a lookup is therefore to keep the value of a block below $2^{n-1}$, so that the lookup behaves like an arbitrary function. Some algorithms rely on the negated half as well. The bootstrap also comes in a _many-lookup_ variant, which evaluates several functions on the same block in a single operation, at the price of a smaller input range. A bootstrap succeeds except with a probability $p_{\mathsf{fail}}$ fixed by the cryptographic parameters, provided the noise of its input is within budget.

## Large Integers

As of today, ZHC is mainly used to implement integer arithmetic: the programs of the [TFHE-rs](https://github.com/zama-ai/tfhe-rs) integer library, on integers of arbitrary length. An integer wider than a block is stored in several of them, as a _radix decomposition_. A homomorphic integer $\overrightarrow{\mathsf{ct}} = (\mathsf{ct}_0, \cdots, \mathsf{ct}_{\mathcal{B}-1})$ is a list of $\mathcal{B}$ blocks, least significant first, holding $r$ bits each with $r = 2$ by default, and it encrypts $\sum_i m_i \cdot 2^{r \cdot i}$.

This decomposition is a contract enforced at the circuit boundary, not a property of the blocks. Inputs are received with every $m_i < 2^r$, and outputs must be returned the same way, so that programs compiled by ZHC compose with each other and with TFHE-rs. Inside a circuit, a block is free to use its whole $w$-bit range.

## IopLang

The `IopLang` dialect is a programming language for these circuits. A program is a sequence of operations in static single assignment form, over five types of values:

| Type | Notation | Description |
|---|---|---|
| `CiphertextBlock` | $\mathsf{ct}$ | A block of value $m \in \mathbb{Z}_{2^n}$ and noise $\sigma$. |
| `PlaintextBlock` | $k$ | A public block value, $k \in \mathbb{Z}_{2^n}$. |
| `CiphertextInteger` | $\overrightarrow{\mathsf{ct}}$ | A homomorphic integer of $\mathcal{B}$ blocks. |
| `PlaintextInteger` | $\overrightarrow{k}$ | A public integer, decomposed like a homomorphic one. |
| `CiphertextBool` | $\mathsf{ct}$ | A single block, of value 0 or 1. |

The following table lists every operation, with its three readings. $\mathsf{ct}_1$ and $\mathsf{ct}_2$ are blocks of values $m_1$ and $m_2$ and noises $\sigma_1$ and $\sigma_2$, and $k$ is a public value. Plaintext values are taken in $\mathbb{Z}_{2^n}$.

| Operation | Ciphertext semantics | Plaintext semantics | Noise semantics |
|---|---|---|---|
| `input_ciphertext<pos, size>` | Input $\overrightarrow{\mathsf{ct}}$ | Encrypted integer of `size` bits | $\sigma_{\mathsf{PBS}}$ on every block |
| `input_ciphertext_bool<pos>` | Input $\mathsf{ct}$ | Encrypted Boolean | $\sigma_{\mathsf{PBS}}$ |
| `input_plaintext<pos, size>` | Input $\overrightarrow{k}$ | Public integer of `size` bits | none |
| `output<pos>`, `output_bool<pos>` | Output | Result of the circuit | must be $\leq \sigma_{\mathsf{PBS}}$ |
| `decl_ct<size>` | Trivial encryptions of 0 | Integer with all blocks at 0 | 0 |
| `let_ct_block<v>` | Trivial encryption of $v$ | $v$ | 0 |
| `let_pt_block<v>` | | $k = v$ | none |
| `add_ct` | $\mathsf{Add}(\mathsf{ct}_1, \mathsf{ct}_2)$ | $m_1 + m_2$ | $\sigma_1 + \sigma_2$ |
| `sub_ct` | $\mathsf{Add}(\mathsf{ct}_1, -\mathsf{ct}_2)$ | $m_1 - m_2$ | $\sigma_1 + \sigma_2$ |
| `add_pt` | $\mathsf{Add}(\mathsf{ct}_1, \widetilde{k})$ | $m_1 + k$ | $\sigma_1$ |
| `sub_pt` | $\mathsf{Add}(\mathsf{ct}_1, -\widetilde{k})$ | $m_1 - k$ | $\sigma_1$ |
| `pt_sub` | $\mathsf{Add}(\widetilde{k}, -\mathsf{ct}_1)$ | $k - m_1$ | $\sigma_1$ |
| `mul_pt` | $\mathsf{ScalarMult}(\mathsf{ct}_1, k)$ | $k \cdot m_1$ | $k \cdot \sigma_1$ |
| `shl_ct<a>` | $\mathsf{ScalarMult}(\mathsf{ct}_1, 2^a)$ | $2^a \cdot m_1$ | $2^a \cdot \sigma_1$ |
| `pack_ct<k>` | $\mathsf{Add}(\mathsf{ScalarMult}(\mathsf{ct}_1, k), \mathsf{ct}_2)$ | $k \cdot m_1 + m_2$ | $k \cdot \sigma_1 + \sigma_2$ |
| `pbs<f>` | $\mathsf{PBS}(\mathsf{LUT}_{\mathsf{f}}, \mathsf{ct}_1)$ | $\mathsf{f}(m_1)$ | $\sigma_{\mathsf{PBS}}$ |
| `pbs2<f>` | $\mathsf{PBSmanyLUT}$ | $\mathsf{f}(m_1 + j \cdot 2^{n-2})$ for $j = 0, 1$ | $\sigma_{\mathsf{PBS}}$ on every output |
| `pbs4<f>` | $\mathsf{PBSmanyLUT}$ | $\mathsf{f}(m_1 + j \cdot 2^{n-3})$ for $j = 0, \cdots, 3$ | $\sigma_{\mathsf{PBS}}$ on every output |
| `pbs8<f>` | $\mathsf{PBSmanyLUT}$ | $\mathsf{f}(m_1 + j \cdot 2^{n-4})$ for $j = 0, \cdots, 7$ | $\sigma_{\mathsf{PBS}}$ on every output |
| `extract_ct_block<i>` | Block $i$ of $\overrightarrow{\mathsf{ct}}$ | $m_i$ | $\sigma_i$ |
| `extract_pt_block<i>` | Block $i$ of $\overrightarrow{k}$ | $k_i$ | none |
| `store_ct_block<i>` | $\overrightarrow{\mathsf{ct}}$ with block $i$ replaced | Integer with $m_i$ replaced | $\sigma_i$ replaced |
| `store_ctbool_block`, `extract_ctbool_block` | Conversion between $\mathsf{ct}$ and Boolean | Identity | Identity |
| `inspect`, `_copy`, `_consume` | None | Identity, or a sink | Identity, or a sink |

Three remarks complete the table:

+ **Lookup tables are negacyclic.** The $\mathsf{f}$ of a `pbs<f>` is given on $[0, 2^{n-1})$ and extended negacyclically. A many-lookup evaluates the same table at several points: `pbs2<f>` is built from two tables $\mathsf{f}_1$ and $\mathsf{f}_2$ given on $[0, 2^{n-2})$, concatenated into one $\mathsf{f}$, so that when $m_1 < 2^{n-2}$ its outputs are $\mathsf{f}_1(m_1)$ and $\mathsf{f}_2(m_1)$. The same holds for `pbs4` and `pbs8` with four and eight tables on $[0, 2^{n-3})$ and $[0, 2^{n-4})$.
+ **Operations carry checks.** The plaintext semantics is always the arithmetic of $\mathbb{Z}_{2^n}$, but most circuits intend to stay in the arbitrary half of the tables, and the emulator can verify it. Every linear operation has a _flavor_: `protect`, the default, requires operands and result below $2^{n-1}$; `temper` only requires that the result does not wrap around $2^n$; `wrapping` checks nothing. Every lookup has a [`LookupCheck`](https://docs.rs/zhc_crypto/latest/zhc_crypto/integer_semantics/lut/struct.LookupCheck.html): `Protect`, the default, requires the input to be in the range where the table is arbitrary, and the outputs to be below $2^{n-1}$; `Permissive` requires nothing.
+ **Noise is a budget.** The noise column is an upper bound: standard deviations are added rather than variances, which is exact when operands are correlated and conservative otherwise. Inputs and bootstrap outputs have noise $\sigma_{\mathsf{PBS}}$, no value may exceed $12 \cdot \sigma_{\mathsf{PBS}}$, and outputs must be fresh so that compiled programs compose. This is checked on every circuit before it is compiled, by [`check_noise`](https://docs.rs/zhc_langs/latest/zhc_langs/ioplang/fn.check_noise.html).

These operations are enough to express arbitrary programs. In particular, `pack_ct<2^r>` followed by a `pbs` evaluates any function of two blocks of $r$ bits: the packed block holds $2^r \cdot m_1 + m_2$, and a single table reads both.

## Example: Addition

The addition of two homomorphic integers illustrates the whole algebra. The blocks are added pairwise, together with the carry coming from the previous block. The sum of two blocks of $r$ bits and a carry is at most $2^{r+1} - 1$: it does not fit in $r$ bits anymore, but it does fit in a block. A lookup then splits it into a block of $r$ bits for the result, and the carry of the next block.

With the [`Builder`](https://docs.rs/zhc_builder/latest/zhc_builder/struct.Builder.html), and using a two-output lookup to get the result and the carry from a single bootstrap:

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

Read with the three semantics: the two `add_ct` compute $x_i + y_i + c$ in $\mathbb{Z}_{2^n}$, a value below $2^{n-2}$ with the default parameters, with noise at most $3 \cdot \sigma_{\mathsf{PBS}}$; the `pbs2` reads it with two tables, the low $r$ bits and the carry of the sum, and returns two fresh blocks. The ripple-carry addition needs one bootstrap per block, each waiting for the previous one. The operations library of ZHC implements faster carry propagations, expressed with the very same operations.
