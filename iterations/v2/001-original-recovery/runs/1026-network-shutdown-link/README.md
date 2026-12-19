# Run1026: network shutdown link admission

Grouped shared build and audit of [Run1025](../1025-network-shutdown-leaf/README.md) on top of [Run1023](../1023-session-record-link/README.md). Baseline: Run1023 had **601 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1023 chain and adds the Run1025 body plus [network_shutdown_data_1026.cpp](network_shutdown_data_1026.cpp), which owns the three loader-zero globals `006acff8`/`006acff0`/`006acff4` and binds the `005b2088` slot to KERNEL32 `FreeLibrary` - the import identity was read from the original PE import table, not assumed.

## Build result

Attempt 001: **603 compiled sources** (`601 + 2`), zero compiler errors, zero other linker errors, no executable. No frontier change: no name closed and none exposed.

## Audit

[Acceptance config](acceptance.json); the audit passes: **6,870 native cases** (6,710 + Run1025's 160), **108 mutations** (105 + 3), 603 game sources, 1,467 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. It deepens the `005839d0` networking closure; `005839d0`, `00583740`, `00531ca0`, `00583920`, `005836a0` and the WSOCK32 thunks remain.
