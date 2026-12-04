# Run933: vertex column pass

Recovers the original **308-byte** aligned-frame column pass at `0045ed40..0045ee73` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_column_pass_933.cpp), [declarations](sky_vertex_column_pass_933.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self`, unused `EDX`, two stack arguments (a pointer and an integer) and **`RET 8`**. The frame is aligned with `AND ESP,-8` and restored through `MOV ESP,EBP`.
- Sole caller `0045f11f` in `0045f0a0`; the Ghidra index and the complete static relocation scan agree, and the raw `E8` operand is checked.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap. Canonical scalars reused: Run221 `_DAT_005b24a8` and Run382 `rectangle_zero_005b23f8`. No new storage.
- The two `005a1f55` calls (cdecl, one double argument, caller cleans 16 bytes) are the unproved 207-byte child, bound as a controlled fixture endpoint.

## Recovered behavior

For each of `[self+0x20]` entries: if the per-entry flag byte at `self+0x70+index` is set, advance the `+0x44` float pair by `step * [+0xa8 pair]`, then clamp both components to the original `[-1, 1]` domain through the raw `FCOMP`/`FNSTSW`/`TEST AH` sequence. When `+0x73` is set, scale the `+0xa8` pair by `+0x12c` and the argument-array floats, call the child twice, and fold its double results back into `+0x28`/`+0x2c` with the original `FSUBR`/`FCHS` order. The region strides are `+8` and `+0x18`.

The recovered TU is a literal transcription: all 103 instructions and 7 branch targets are original; only the two child calls and eight absolute data operands are relocated.

## Native proof

[Validation](validation.json): authoritative attempt006 PASS, **96 original/C++ comparisons** (12 scenarios at each of four x87 control words, at `/Od` and `/O2`) and **10/10 material controls**. Receipt: `local/experiments/v2-sky-vertex-column-pass-933/006/receipt.json`.

The fixture executes the complete raw original body with all relocations, and compares the whole 32 KiB arena, ordered child-call log (double argument bits), x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenarios vary the entry count, the four flag bytes, the scale fields, both region contents and argument-array floats, including special values. The child endpoint returns a deterministic function of its argument and mutates receiver fields in selected scenarios to test rereads.

Preserved failed attempts: 001-005 (controls that were not material in the tested domain, and one flag-bit mapping bug in the fixture found through those controls); attempt006 is the authoritative PASS.

## Boundaries

The child `005a1f55` is a controlled endpoint, not a proved body; its real algorithm remains open. Object fields, regions and argument array are arbitrary bounded fixture state. Unmapped pointers, threads, exception-enabled x87, live rendering and parent admission remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/933-sky-vertex-column-pass/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/933-sky-vertex-column-pass/audit-proof.py --attempt 6
```
