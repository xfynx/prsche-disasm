# Run1023: session record link admission

Grouped shared build and audit of [Run1022](../1022-session-record-adjust/README.md) on top of [Run1021](../1021-session-track-ring-link/README.md). Baseline: Run1021 attempt 002 had **599 compiled sources, 28 unresolved names / 30 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1021 chain and adds the Run1022 body plus [session_record_data_1023.cpp](session_record_data_1023.cpp), which owns `track_ring_scale_005b47bc` (`0x42b40000` = 90.0f, raw .rdata bytes) and loader-zero `track_ring_offset_00628bb8`.

## Build result

Attempt 001: **601 compiled sources** (`599 + 2`), zero compiler errors, zero other linker errors, no executable.

- **1 name closed:** `?sector_record_adjust_00481190@porsche@@YIHPAXHPBMH@Z`.
- **0 new names.**
- Frontier 28/30 -> **27 unresolved names / 29 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **6,710 native cases** (6,550 + Run1022's 160), **105 mutations** (100 + 5), 601 game sources, 1,463 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. Next: `005a2a10`, `005a1060`, `0049f160`; audio `00589fe0` stays open.
