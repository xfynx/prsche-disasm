# Run932: vertex interpolation leaves

Recovers two original bodies, **50B total**, from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`: `0045f160..0045f170` (17B) and `0045f180..0045f1a0` (33B). [Source](sky_interpolation_leaves_932.cpp), [declarations](sky_interpolation_leaves_932.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- Both leaves take `ECX=receiver`, one stack binary32 factor and `RET 4`; neither calls anything or touches absolute data. Callers `0045f0ef`, `0045f0f7` (`0045f180`) and `0045f10e` (`0045f160`), all in `0045f0a0`; the Ghidra index and the complete static relocation scan agree and each raw `E8` operand is checked.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap for either range. No new storage.

## Recovered behavior

- `0045f160`: `[ecx+8] = ([ecx+4] - [ecx]) * f + [ecx]`.
- `0045f180`: `[ecx+0x10] = ([ecx+8] - [ecx]) * f + [ecx]` and `[ecx+0x14] = ([ecx+0xc] - [ecx+4]) * f + [ecx+4]`.

The recovered TU is a literal transcription of all nine instructions; no operand is relocated.

## Native proof

[Validation](validation.json): authoritative attempt001 PASS, **128 original/C++ comparisons** (8 scenarios × 2 operations × 4 x87 control words, at `/Od` and `/O2`) and **6/6 material controls**. Receipt: `local/experiments/v2-vertex-interpolation-leaves-932/001/receipt.json`.

The fixture executes both complete raw original bodies and compares the whole 64-byte receiver (including untouched bytes and both target fields), x87 status/control word, stack balance and three nonvolatile registers. Scenarios vary receiver values and factors: zero, one, -1, 0.5, infinity, NaN, subnormal and 100.0. Controls detect swapped subtraction operands, a wrong factor slot, a wrong store target in each body, a wrong second source field and a wrong addend.

## Boundaries

Bounded receiver arenas and single-threaded execution only; unmapped pointers, exception-enabled x87, threads and live rendering remain outside this packet. The `0045f0a0` caller itself is not recovered.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/932-vertex-interpolation-leaves/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/932-vertex-interpolation-leaves/audit-proof.py --attempt 1
```
