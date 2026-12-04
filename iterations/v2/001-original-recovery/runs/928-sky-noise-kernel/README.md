# Run928: sky noise kernel

Recovers the original **997-byte noise evaluator** at `0044f2f0..0044f6d4` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_noise_kernel_928.cpp), [declarations](sky_noise_kernel_928.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__cdecl` with three binary32 stack arguments, plain `RET` (caller cleans), no used integer return: the unrounded result stays in ST0. Both E8 callers consume it through `FMUL`/`FSTP`: `0045e723` in Run923's noise-source constructor and `0045e84f`. The Ghidra call index lists only the first; the complete static relocation scan lists both, and each raw `E8` operand is checked here.
- The 1,636-row registry, its interior entries and full `body_ranges` have no owner or overlap for the complete range. The shared Run914 closure (521 roots, 984 files) contains no mention of `0044f2f0` or the new `005b2760` scalar.
- Data owners are reused, not redefined: Run732 `scene_noise_gradient_00619804[267]` / `scene_noise_perm_00619c30[4096]` (runtime state initialized by `0044f240`, already recovered), Run917 `sky_select_three_005b2600`, Run511 `render_surface_half_005b23f0` and Run221 `_DAT_005b24a8`. The only new storage is 4 readonly bytes: `sky_noise_offset_005b2760` (`0xc61c4000` = -10000).

## Recovered behavior

Improved Perlin noise: three shifted inputs (offset -10000), truncating conversion through the canonical Run522 live-ST0 helper, lattice cell and fractions, cubic fades `(3-2f)f^2`, eight trilinear weights, 14 permutation reads (sign-extended 16-bit words, low-byte reads, XOR chains) and eight corner dot products with a 4-component gradient window (base `00619804`, the fourth component read at the `+12` alias). The gradient window ends exactly at the permutation table, so the two tables are contiguous original state.

The original is straight-line x87 code with no branches. The recovered TU is a **literal instruction transcription**: a generator emits all 276 instructions from the original bytes, mapping only absolute data operands to their canonical owners and the three `005a0f98` calls to the canonical helper. Register use, every x87 operation, stack-slot store and load, and FADDP/FMULP/FSTP/ FXCH fold order are preserved exactly. The naked function owns the complete prologue, saved `EBX/EBP/ESI/EDI` and `RET`.

## Native proof

[Validation](validation.json): authoritative attempt012 PASS, **192 original/C++ comparisons** (24 scenarios at each of four x87 control words: PC24/PC53/PC64 and RC nearest/down/up/chop, run at both `/Od` and `/O2`) and **10/10 material controls**. Receipt: `local/experiments/v2-sky-noise-kernel-928/012/receipt.json`.

The fixture executes the complete raw original body with every absolute operand relocated to the same canonical objects the C++ body references, and the same Run732 tables are filled for both sides. It compares the full live ST0 result bit-for-bit, the x87 status word (exception flags and TOP), control word, stack balance, four nonvolatile registers, and a second popped register. Scenarios span zero/one/negative/large coordinates, exact lattice points, near-boundary values, infinities, quiet NaNs, subnormals, signed zeros and values past 2^31; gradient patterns include normal, alternating, subnormal and special values. Controls change one instruction each and are all detected: fraction subtraction direction, lattice mask, dot-product ST index, fold target, fraction store, next-lattice slot, gradient base offset, permutation byte offset, final addend and weight product.

Preserved failed attempts: 001-003 (asm operand syntax, fixture typing, missing provider declaration), 004 (x87 divergence from a hand-transcription error), 005 (access violation from the same drift), 006-010 (control anchors that were not material, not unique, or crashed; the `movsx`/`movzx` variant was correctly not detected because entries are non-negative). Attempt011 was the first PASS of the transcription; attempt012 is the first PASS with canonical data bindings.

## Boundaries

The permutation/gradient initializer `0044f240` is Run732's accepted proof, not re-proved here. Table contents are an explicit transport: arbitrary table contents are exercised through the same storage on both sides, but the real runtime values depend on Run732's PRNG-seeded initializer. Heap, threads, asynchronous table mutation (the initializer writes the same tables), unmapped pointers, exception-enabled x87 traps and live rendering remain outside this packet. The `0045f0a0` caller and parent `0045adf0` admission are separate.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/928-sky-noise-kernel/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/928-sky-noise-kernel/audit-proof.py --attempt 12
py -3 iterations/v2/001-original-recovery/runs/928-sky-noise-kernel/prepare-evidence.py
```
