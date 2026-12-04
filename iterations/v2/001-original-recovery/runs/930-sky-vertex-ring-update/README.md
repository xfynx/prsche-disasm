# Run930: vertex ring update

Recovers the original **541-byte** ring-buffer update at `0045ee80..0045f09c` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_ring_update_930.cpp), [submitted configuration](native-config.json), [submission evidence](scope-evidence.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self`, unused `EDX`, one stack DWORD and **`RET 4`** (the callee pops the argument). Callers `0045f127` in `0045f0a0` and `0045f462` in Run929's `0045f3c0`; the Ghidra index and the complete static relocation scan agree, and both raw `E8` operands are checked.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap. One absolute data operand: `005b3f30` (`0x3d088889`), owned here as 4 new readonly bytes; Run679 inlined the same literal locally without a global.
- The sole call is the canonical Run913 rand unit `005561d0` (with the full Run638 PRNG behind it). No other child is called.

## Recovered behavior

- Gate byte `+0x74`; when zero the body returns immediately after the frame.
- Refills the 13-float ring at `+0x138` from rand unit.
- Advances two rolling counters `+0x130`/`+0x134` by the stack column, wraps `+0x130` at 32, and emits scaled ring pairs into the `+0x64` region with the `+0x90` scale, trimmed 4 entries at a time from a `+0x134` backlog.
- The ring index at `+0x16c`, the ring contents and every region pointer/count are reread between stores, so overlapping writes redirect later reads and loop decisions exactly as in the original.

The recovered TU is a literal transcription: all 172 instructions and 16 branch targets are the original ones; only the rand call target and the `005b3f30` operand are relocated.

## Native proof

[Validation](validation.json): authoritative attempt010 PASS, **112 original/C++ comparisons** (14 scenarios at each of four x87 control words, at `/Od` and `/O2`) and **10/10 material controls**. Receipt: `local/experiments/v2-sky-vertex-ring-update-930/010/receipt.json`.

The fixture executes the complete raw original body with both relocations and compares the whole 32 KiB arena, final PRNG state, x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenarios vary the gate, counters, region counts/pointers (including self-relative aliases of the ring, counters and column area), float scales, column argument and 14 PRNG states.

Preserved failed attempts: 001-002 (scenario crash: an unset `+0x58` count let the original write out of bounds), 003-008 (controls that were immaterial or crashed the mutant; `inv30-scale` was correctly not detected at 1 ulp and then still immaterial in the tested domain), 009 the first PASS with debug tracing; attempt010 is the clean authoritative PASS.

## Boundaries

The rand unit reuses Run913's accepted expression and Run638's PRNG. Object fields, region pointers and counts are arbitrary bounded fixture state, not a live object; unmapped pointers, threads, exception-enabled x87, live rendering and parent admission remain outside this packet. The `0045f0a0` caller and the remaining `0045f1b0` parameter setter stay open.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/930-sky-vertex-ring-update/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/930-sky-vertex-ring-update/audit-proof.py --attempt 10
py -3 iterations/v2/001-original-recovery/runs/930-sky-vertex-ring-update/prepare-evidence.py
```
