# Run1029: network library init

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 1 mutation detected.

One 125-byte body at `00583920..0058399c` from the `005839d0` networking closure. It is self-contained apart from two KERNEL32 IAT calls and three RAS strings. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If `006acff8` is already nonzero the body returns 1. Otherwise it loads `rasapi32.dll` through the `LoadLibraryA` slot, stores the handle, resolves `RasEnumConnectionsA` and `RasGetProjectionInfoA` through the `GetProcAddress` slot into `006acff0`/`006acff4`, and returns 1 only when both resolved; a load failure clears both and returns 0. `RET`.

## State ownership

Three new loader-zero int owners: `network_module_006acff8`, `network_enum_proc_006acff0`, `network_projection_proc_006acff4`. The two IAT slots are bounded transport (KERNEL32 `LoadLibraryA`, `GetProcAddress`, identified from the original import table).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-network-library-init-1029/004/receipt.json): **64 cases at /Od + 64 at /O2 = 128 comparisons; 1/1 mutation detected**. Four x87 control words cross 16 scenarios where the library load fails or succeeds and each `GetProcAddress` returns zero or nonzero. Each case compares ordered library calls with arguments, endpoint counts, all three globals, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts are preserved: 001-002 failed a fixture transport check because the three globals were not reset between the original and C++ invocations (the C++ side then took the early exit, log count 0 versus 8); 003 exposed an `enum-name` mutation that is invisible because both RAS names begin with `R`; 004 is authoritative with the proven `load-failure-gate` mutation.

The KERNEL32 endpoints are bounded transports. No startup or gameplay acceptance.
