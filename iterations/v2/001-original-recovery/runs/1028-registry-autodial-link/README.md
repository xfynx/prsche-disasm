# Run1028: registry autodial link admission

Grouped shared build and audit of [Run1027](../1027-registry-autodial-leaf/README.md) on top of [Run1026](../1026-network-shutdown-link/README.md). Baseline: Run1026 had **603 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1026 chain and adds the Run1027 body plus [registry_autodial_data_1028.cpp](registry_autodial_data_1028.cpp), which owns the two registry strings and binds the four `005b20xx` slots to ADVAPI32 `RegOpenKeyExA`, `RegQueryValueExA`, `RegSetValueExA` and `RegCloseKey` (`advapi32.lib` via pragma), matching the identities read from the original import table.

## Build result

Attempt 001: **605 compiled sources** (`603 + 2`), zero compiler errors, zero other linker errors, no executable. No frontier change.

## Audit

[Acceptance config](acceptance.json); the audit passes: **6,998 native cases** (6,870 + Run1027's 128), **109 mutations** (108 + 1), 605 game sources, 1,471 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. It deepens the `005839d0` networking closure; `005839d0`, `00583740`, `00531ca0`, `00583920` and the WSOCK32 thunks remain.
