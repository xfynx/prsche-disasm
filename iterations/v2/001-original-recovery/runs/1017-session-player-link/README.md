# Run1017: session player link admission

Grouped shared build and audit of [Run1015](../1015-session-player-refresh/README.md) on top of [Run1014](../1014-session-helper-integration/README.md). Baseline: Run1014 had **595 compiled sources, 29 unresolved names / 31 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1014 chain and adds one compiler input, `session_player_refresh_1015.cpp`, with its include directory. [Build config](build-config.json) lists the same 376 include directories as Run1014 plus the Run1015 directory.

## Build result

Attempt 001: **596 compiled sources** (`595 + 1`), zero compiler errors, zero other linker errors, no executable. The link exits 1 only on the expected externals.

- **1 name closed:** `?session_player_refresh_00499520@porsche@@YAXPAX@Z`.
- **0 new names.**
- Frontier 29/31 -> **28 unresolved names / 30 references**.

## Audit

[Acceptance config](acceptance.json); the audit passes: **5,430 native cases** (4,470 + Run1015's 960), **85 mutations** (77 + 8), 596 game sources, 1,452 source pins, and the recorded 28/30 frontier. All ten native receipts and the evidence pins match.

This is not a successful link or game acceptance. Remaining session-path names: `00474440`, `005a2a10`, `005a1060`, `0049f160`; audio `00589fe0` stays open.
