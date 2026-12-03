# Run911

Recovers the actual sky-map constructor `00460ec0..00460f35` (118B, RET24) and parameter-driven vertex generator `00460f40..00461082` (323B, RET20), extending Run909's typed parameter endpoint. [Scope evidence](scope-evidence.json) records the original calculations, field consumers, ABI and ownership. Both complete ranges already exist in the automatic index and are absent from the current 1,636-row registry.

The constructor allocates `(dimension+1)^2 * 16` bytes through the canonical `0059eff0` endpoint, retains the original no-null-guard behavior, and calls the real generator. The generator preserves extended x87 intermediates and each original binary32 store, rereads mutable count/step/dimension/buffer fields, and reuses the canonical sine/cosine names. Run511 owns imported `005b23f0=0.5f`; this packet owns only the previously unowned four readonly bytes `005b2448=-0.5f`.

## Canonical trig ABI correction

Attempt002's grid outputs agreed, but its direct extended-return probe exposed a pre-existing canonical ABI defect: Run821/885 narrowed their original x87 ST0 result to binary64. At angle word `3e000000`, raw sine bytes were `82a128500cf204b5fe3f`, versus `00a028500cf204b5fe3f` after the old provider; cosine also differed. [Run913](../913-trig-extended-abi/README.md) repairs those two providers one-for-one without changing their public names. Run911 imports those corrected providers; it adds no adapter endpoints or duplicate game implementation.

The focused fixture compiles exact canonical function excerpts because directly linking the complete accepted TUs retained 42 unrelated unresolved dependencies. [Provenance](canonical-trig-provenance.json) pins the full source hashes and exact body substrings. Before logging instrumentation, the fixture verifies all 13 compiled leaf bytes against the original, normalizing only the tau address and verifying its eight bytes. Logging executes copied, unmodified canonical leaf instructions; the 80-bit return probe now agrees at both optimization levels. The excerpt TU is fixture-only.

## Native proof

[Validation](validation.json): PASS, 128 grid cases (64 per `/Od` and `/O2`), 8/8 detected mutations, plus the focused raw extended-return probe. Each optimization covers 32 generator cases and 32 actual constructor+generator compositions. Checks compare full object/vertex arenas, allocation and trig call order, exact stack cleanup, callee-saved registers, x87 exception flags and TOP. Selected instrumented calls alter count, step, dimension and buffer to verify rereads. Receipt: `local/experiments/v2-sky-map-parameters-911/004/receipt.json`.

Attempts001 (link failure), 002 (canonical precision mismatch) and 003 (superseded algorithm-only exact-transport profile) remain preserved. Only attempt004 is the current direct canonical composition proof.

## Boundary

Standalone mathematical/ABI proof; no shared build or registry change. Positive dimensions are small valid arenas; zero/negative counts skip original loops, and null allocation is exercised only when count zero makes it safe. Allocator behavior remains controlled. Large/wrapped allocation failures, invalid pointers, unmasked x87 traps, complete sky lifetimes and renderer output are not claimed. Shared integration requires the Run913 provider replacements and the still-open constructor/row dependency closure.
