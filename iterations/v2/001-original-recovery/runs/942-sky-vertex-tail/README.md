# Run942: vertex tail (mesh index builder)

Recovers the original **246-byte** body at `0045f9e0..0045fad5` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_tail_942.cpp), [declarations](sky_vertex_tail_942.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall`, `ECX=self`, unused `EDX`, plain `RET`, no used return. No calls and no absolute data operands. Reached from `0045f630` (Run941) and `0045f790` (Run941).
- The registry and `body_ranges` have no owner or overlap. No storage.

## Recovered behavior

Derives the mesh extents from `+0x1c/+0x40/+0x44/+0x48/+0x68/+0x6c`, emits two index bytes per cell into the output at `+0x18`, and sets the `+0x4c` flag. Literal transcription of all 103 instructions and 6 branch targets.

## Native proof

Attempt009 (authoritative) PASS: **40 original/C++ comparisons** (`/Od` and `/O2`, 10 scenarios, two x87 control words) and **8 material controls**. Whole 64 KiB arena, x87 raw/status/control and preserved registers agree. Receipt: `local/experiments/v2-sky-vertex-tail-942/009/receipt.json`; audit PASS with 161 input / 125 output pins.

Preserved attempts: 001-004 (non-unique control anchors), 005-008 (controls not material in the tested domain, removed rather than claimed).

## Boundaries

Object fields are arbitrary bounded fixture state. No registry, CMake or shared-build change.
