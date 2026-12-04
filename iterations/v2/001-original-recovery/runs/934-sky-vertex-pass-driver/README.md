# Run934: vertex pass driver

Recovers the original **189-byte** pass driver at `0045f0a0..0045f15c` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`, and composes it with the five already-recovered children. [Source](sky_vertex_pass_driver_934.cpp), [declarations](sky_vertex_pass_driver_934.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self`, unused `EDX`, three stack arguments (pointer, binary32 factor, binary32 step) and **`RET 12`**. No direct indexed caller exists in either call index; the entry is likely reached indirectly, which stays open.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap. No absolute data operands and no new storage.
- All six calls are bound to proved providers: Run932 `0045f180`/`0045f160`, Run933 `0045ed40`, Run930 `0045ee80`, Run927 `0045ec40`.

## Recovered behavior

Interpolates the `+0x84` and `+0x90` fields from `+0x80/+0x7c` and `+0x8c/+0x88`, walks the `+0xdc` pair rings through `0045f180` for `[+0x20]` entries, updates the `+0x124` region through `0045f160`, forwards the column pass, refreshes the ring, and calls the generator when any `+0x70..+0x74` flag is set. The recovered TU is a literal transcription of all 66 instructions and 4 branch targets; only the six call targets are bound.

## Native proof

[Validation](validation.json): authoritative attempt017 PASS, **96 original/C++ comparisons** (12 scenarios at each of four x87 control words, at `/Od` and `/O2`) and **6/6 material controls**. Receipt: `local/experiments/v2-sky-vertex-pass-driver-934/017/receipt.json`.

The fixture executes the complete raw original driver body with all six calls relocated to the real recovered C++ children, and compares the whole 32 KiB arena, ordered child-call log, final PRNG state, x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenario state keeps every composed loop bounded, including real generator writes (`+0x78` width 1) and the ring-update path (`+0x74` gate) in selected scenarios.

Preserved failed attempts: 001-002 (missing include closure/config mistakes), 003-008 (fixture crashes from incomplete generator state and an incorrect driver argument order), 009-015 (controls that were not material in the tested domain), 016 the first full-mutation PASS; attempt017 is the authoritative clean PASS.

## Boundaries

This is a composition: each child keeps its own accepted proof domain and its own controlled boundaries (`005a1f55` inside the column pass remains an endpoint). Object fields, regions and argument arrays are arbitrary bounded fixture state. Unmapped pointers, threads, exception-enabled x87, live rendering and admission into the shared game build remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/934-sky-vertex-pass-driver/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/934-sky-vertex-pass-driver/audit-proof.py --attempt 17
```
