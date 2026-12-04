# Run931: vertex parameters

Recovers the original **523-byte** parameter pass at `0045f1b0..0045f3ba` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_parameters_931.cpp), [declarations](sky_vertex_parameters_931.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self`, unused `EDX`, one stack **pointer** argument and `RET 4`. Sole caller `0045e9d0` in Run924's vertex constructor; the Ghidra index and the complete static relocation scan agree, and the raw `E8` operand is checked.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap.
- Canonical data owners are reused, not redefined: Run382 `rectangle_zero_005b23f8`, Run552 `audio_coded_quarter_005b2468`, Run221 `_DAT_005b24a8`. Canonical trig providers `005327f0`/`005327e0` are Run913's `math_fcos_tau`/`math_fsin_tau`, declared only.
- New readonly storage is 16 bytes: `005b3f34` (`0x3bb60b61`), `005b3f38` (`0x3983126f`), `005b3f3c` (`0xbb360b61`) and the 8-byte double `005b2bc0` (`0.01`), all verified against raw PE bytes by the fixture.

## Recovered behavior

Walks the caller-supplied pair array: divides the +0x124 ring pair by the pair values, stores the second pair element through a pointer carried in the array, writes the +0xd8/+0xdc fields, sets the +0x73/+0x74 flags, copies +0x7c/+0x88 into +0x84/+0x90 and runs the trig-based column pass with the +0xe0 window while updating the +0x130/+0x134 counters. Every pointer, count and field is reread where the original instructions require it.

The recovered TU is a literal transcription: all 154 instructions and 12 branch targets are original; only the four trig call targets and the seven absolute data operands are relocated.

## Native proof

[Validation](validation.json): authoritative attempt003 PASS, **96 original/C++ comparisons** (12 scenarios at each of four x87 control words, at `/Od` and `/O2`) and **10/10 material controls**. Receipt: `local/experiments/v2-sky-vertex-parameters-931/003/receipt.json`.

The fixture executes the complete raw original body with all relocations and compares the whole 32 KiB arena, x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenarios vary the outer count 0..3, window pointers (distinct per iteration), field values, float patterns (normal, infinities, NaN, subnormals, signed zero) and 12 argument-array patterns. The canonical trig bodies are the verbatim Run913 excerpt.

Preserved failed attempts: 001 (fixture struct-array initializer rejected by the compiler), 002 (a control that did not distinguish the tested domain); attempt003 is the authoritative PASS.

## Boundaries

The trig providers reuse Run913's accepted source; the argument array, object fields and window pointers are arbitrary bounded fixture state, not a live object. Unmapped pointers, threads, exception-enabled x87, live rendering and parent admission remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/931-sky-vertex-parameters/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/931-sky-vertex-parameters/audit-proof.py --attempt 3
py -3 iterations/v2/001-original-recovery/runs/931-sky-vertex-parameters/prepare-evidence.py
```
