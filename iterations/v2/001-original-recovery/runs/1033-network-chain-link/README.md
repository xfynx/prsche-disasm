# Run1033: network chain link admission

Grouped shared build and audit of [Run1031](../1031-network-socket-probe/README.md) and [Run1032](../1032-network-host-lookup/README.md) on top of [Run1030](../1030-network-library-link/README.md). Baseline: Run1030 had **607 compiled sources, 27 unresolved names / 29 references**, no executable.

## Admission

[CMakeLists.txt](CMakeLists.txt) includes the Run1030 chain and adds the Run1031 socket-probe body, the Run1032 host-lookup body and [network_chain_data_1033.cpp](network_chain_data_1033.cpp), which owns the exact PE literals `005c1198` (`"GLA"`), `005c11dc` (`"127."`), `005c11d8` (`"0."`), the loader-zero `006b4a80` buffer, the file-backed zero `005deb60`, the RAS callback ints and the winsock/CRT boundary forwarders (`ws2_32.lib`).

## Build result

Attempt 002 (attempt 001 failed compile: `winsock2.h` missing before `windows.h`): **610 compiled sources** (`607 + 3`), zero compiler errors, zero other linker errors, no executable. No frontier change: `005839d0` and `00583740` are now provided but nothing in the admitted image references them as unresolved yet.

## Audit

[Acceptance config](acceptance.json); the audit passes: **7,414 native cases** (7,126 + 128 + 160), **116 mutations** (110 + 1 + 5), 610 game sources, 1,481 source pins, and the recorded 27/29 frontier.

This is not a successful link or game acceptance. Next: admit Run977's `005607d0`/`00560a90` provider TU on top of this chain so both frontier names close.
