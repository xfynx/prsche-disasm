# Run1051: closure batch link admission

Grouped shared build and audit of [Run1043](../1043-audio-block-release/README.md) and [Run1045](../1045-input-block-release/README.md) on top of [Run1033](../1033-network-chain-link/README.md). Baseline: Run1033 had **610 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1033 chain and adds the two `004690f0`-closure bodies. Both packets reuse only already-owned externals (`scene_sky_row_destroy_00468960`, `application_release_0059f050`, `free_00531f90`, and Run700/Run726 data owners), so this admission introduces no new external.

## Build result

Attempt 001: **612 compiled sources** (`610 + 2`), zero compiler errors, zero other linker errors, no executable. No frontier change.

## Audit

[Acceptance config](acceptance.json); the audit passes: **7,734 native cases** (7,414 + 160 + 160), **132 mutations** (116 + 9 + 7), 612 game sources, 1,486 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. `00458bb0` and `004515b0` are now provided in the shared build; the rest of the `004690f0` closure still exposes unowned callees.
