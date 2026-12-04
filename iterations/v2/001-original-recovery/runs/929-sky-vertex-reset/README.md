# Run929: vertex reset

Recovers the original **172-byte** reset method at `0045f3c0..0045f46b` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_reset_929.cpp), [declarations](sky_vertex_reset_929.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self` and unused `EDX`; plain `RET` (no stack arguments). Sole caller `0045eadf` in Run924's vertex constructor (`0045e8e0`); both the Ghidra index and the complete static relocation scan agree, and the raw `E8` operand is checked.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap. The body has no absolute data references; the two call targets are the canonical Run913 rand unit `005561d0` and the unproved child `0045ee80`, whose raw tail `83 c4 08 c2 04 00` proves `RET 4` (the callee cleans the single pushed argument).
- No new storage is introduced.

## Recovered behavior

- Writes 13 consecutive rand-unit results into the ring at `self+0x138` (13 binary32 stores).
- Walks the first 8-byte-stride region `[self+0x5c]` for `[self+0x58]` entries. For each 8-byte entry it advances a rolling ring index at `self+0x16c`, wrapping it to zero exactly when it reaches 12, and stores two derived floats `2*ring[k]*scale - scale` with `scale = [self+0x90]`. The ring index, ring contents and both region pointers are reread between the two stores, so an overlapping write redirects the following read and the loop decision.
- Zeroes the second 8-byte-stride region `[self+0x6c]` for `[self+0x68]` entries.
- Calls the child with `ECX=self` and `enabled=1`.

The recovered TU is a literal transcription: all 66 instructions, 7 branch targets and their relative directions are the original ones; only the two call targets are bound.

## Native proof

[Validation](validation.json): authoritative attempt008 PASS, **96 original/C++ comparisons** (12 scenarios at each of four x87 control words, run at `/Od` and `/O2`) and **10/10 material controls**. Receipt: `local/experiments/v2-sky-vertex-reset-929/008/receipt.json`.

The fixture executes the complete raw original body with both calls relocated and compares the whole 32 KiB arena, ordered child-call log, final Run638 PRNG state, x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenarios vary region counts and pointers, including self-relative regions that alias the ring and the rolling counter, zero-length regions, boundary-adjacent regions, special float patterns and 12 PRNG states. Controls change one instruction each: ring init count, zero-fill value, both fill stores, both loop tails and both loop empty tests, the child argument and the child receiver.

Preserved failed attempts: 001 (unresolved PRNG binding), 002-003 (arena-bounded scenario crashes from an out-of-range ring index in the unbounded original), 004-006 (fixture-only counter at the wrong offset, located by a temporary vectored fault handler), 007 the first PASS with debug tracing; attempt008 is the clean authoritative PASS.

## Boundaries

`rand_unit_005561d0` reuses Run913's accepted expression and the full Run638 PRNG. The child `0045ee80` is a controlled endpoint (receiver/enabled logged, bounded field writes); its own 541-byte body is unproved. Ring contents, region pointers and counts are arbitrary bounded fixture state, not a live object; unmapped pointers, threads, exception-enabled x87, live rendering and parent admission remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/929-sky-vertex-reset/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/929-sky-vertex-reset/audit-proof.py --attempt 8
py -3 iterations/v2/001-original-recovery/runs/929-sky-vertex-reset/prepare-evidence.py
```
