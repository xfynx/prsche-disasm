# Run1018: session track link admission

Grouped shared build and audit of [Run1016](../1016-session-track-relocate/README.md) on top of [Run1017](../1017-session-player-link/README.md). Baseline: Run1017 had **596 compiled sources, 28 unresolved names / 30 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1017 chain and adds one compiler input, `session_track_relocate_1016.cpp`, with its include directory. [Build config](build-config.json) lists the same 377 include directories as Run1017 plus the Run1016 directory.

## Build result

Attempt 003 (authoritative; 001-002 are superseded by the later 1016 declaration alignment), zero compiler errors, zero other linker errors, no executable: **597 compiled sources** (`596 + 1`).

- **1 name closed:** `?sector_track_relocate_00474440@porsche@@YIXPAX0PBM@Z`.
- **1 name exposed:** `?sector_range_test_00481400@porsche@@YIFPAXHHH@Z`.
- Frontier stays **28 unresolved names / 30 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **6,230 native cases** (5,430 + Run1016's 800), **94 mutations** (85 + 9), 597 game sources, 1,455 source pins, and the recorded 28/30 frontier.

This is not a successful link or game acceptance. Next session-path names: `00481400` (643 B), `005a2a10`, `005a1060`, `0049f160`; audio `00589fe0` stays open.
