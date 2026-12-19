# Run1021: session track ring link admission

Grouped shared build and audit of [Run1019](../1019-session-track-ring/README.md) on top of [Run1018](../1018-session-track-link/README.md). Baseline: Run1018 attempt 003 had **597 compiled sources, 28 unresolved names / 30 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1018 chain and adds the Run1019 ring-search source plus [session_ring_data_1021.cpp](session_ring_data_1021.cpp), which owns the readonly threshold `track_distance_threshold_005b47d0` (4 bytes, `0x46800000` = 16384.0f, matching the raw PE bytes proved in Run1019). [Build config](build-config.json) lists 378 include directories.

## Build result

Attempt 002 (authoritative; attempt 001 lacked the scalar owner), zero compiler errors, zero other linker errors, no executable: **599 compiled sources** (`597 + 2`).

- **1 name closed:** `?sector_range_test_00481400@porsche@@YIFPAXHHH@Z`.
- **1 name exposed:** `?sector_record_adjust_00481190@porsche@@YIHPAXHPBMH@Z`.
- Frontier stays **28 unresolved names / 30 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **6,550 native cases** (6,230 + Run1019's 320), **100 mutations** (94 + 6), 599 game sources, 1,459 source pins, and the recorded 28/30 frontier.

This is not a successful link or game acceptance. Next: `00481190` (300 B, self-contained apart from an internal tail jump), then `005a2a10`, `005a1060`, `0049f160`; audio `00589fe0` stays open.
