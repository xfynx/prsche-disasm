# Run952: texture vtable slots

Recovers `0045e660..0045e67f` (32B, the deleting destructor shared by the `005b3ee8`/`005b3ef4` texture base tables) and `005258a0..005258a2` (3B, a `RET 4` no-op in table `005b3ef4` slot 1) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_texture_vtable_slots_952.cpp), [declarations](sky_texture_vtable_slots_952.hpp), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Result

Attempt006 (authoritative) PASS: **32 original/C++ comparisons** (8 flag scenarios x 2 operations) and **4/4 material controls**. Whole 32 KiB arena, ordered free log and returned receiver agree; `ESI` preservation is checked. Audit PASS (145 input / 77 output pins).

Preserved attempts: 001-004 (call-offset and wrapper-frame fixes), 005 a PASS with the 30-byte extent; the audit then showed the body is 32 bytes (`ret 4` ends at `0045e67f`), so attempt006 re-proves the corrected extent.

## Boundaries

The free provider is a controlled canonical endpoint. The tables are still transported as tokens; defining them with real host pointers needs every slot body, which is not yet the case (`005b3ef4` slot 0 is this destructor and slot 1 is the no-op, but the table's remaining cell contents are not a pointer array beyond those two entries). No registry, CMake or shared-build change.
