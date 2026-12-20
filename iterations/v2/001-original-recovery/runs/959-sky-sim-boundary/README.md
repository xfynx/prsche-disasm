# Run959: startup simulation boundary

Recovers `00414f80..00414fe4` (101B, plain `RET`, no arguments) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_sim_boundary_959.cpp), [declarations](sky_sim_boundary_959.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Result

Fourteen direct calls in the original order, with the mutable `.data` words `00606acc`/`00606ad0` transported by the fixture. Literal 24-instruction transcription; only call targets and the three data operands are relocated.

Attempt012 (authoritative) PASS: **32 original/C++ comparisons** (`/Od` and `/O2`, 8 scenarios, two x87 control words) and **5/5 material controls**. Whole 32 KiB arena, ordered endpoint-call log (including the first three stack arguments of the multi-argument child), x87 raw/status/control and stack balance agree. Audit PASS (150 input / 89 output pins).

Preserved attempts: 001-011 (call-offset convention, data offsets, controls that were not observable until child arguments were logged, a crashing cleanup-size control replaced by an order control, and attempt 011 before the 004066d0/00516950 canonical-name alignment).

## Boundaries

All eleven children are logged endpoints (unproved in this packet). The two `.data` cells are fixture-local storage without a canonical owner. No registry, CMake or shared-build change.
