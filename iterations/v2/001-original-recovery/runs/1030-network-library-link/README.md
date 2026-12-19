# Run1030: network library link admission

Grouped shared build and audit of [Run1029](../1029-network-library-init/README.md) on top of [Run1028](../1028-registry-autodial-link/README.md). Baseline: Run1028 had **605 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1028 chain and adds the Run1029 body plus [network_library_data_1030.cpp](network_library_data_1030.cpp), which owns the three RAS strings and binds the `005b2050`/`005b205c` slots to KERNEL32 `LoadLibraryA`/`GetProcAddress`, matching the identities read from the original import table.

## Build result

Attempt 001: **607 compiled sources** (`605 + 2`), zero compiler errors, zero other linker errors, no executable. No frontier change.

## Audit

[Acceptance config](acceptance.json); the audit passes: **7,126 native cases** (6,998 + Run1029's 128), **110 mutations** (109 + 1), 607 game sources, 1,475 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. The `005839d0` networking closure still needs `005839d0`, `00583740`, `00531ca0` and the WSOCK32 thunks.
