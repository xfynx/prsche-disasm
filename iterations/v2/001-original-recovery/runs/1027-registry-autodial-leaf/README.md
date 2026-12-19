# Run1027: registry autodial leaf

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: 1 mutation detected.

One 146-byte body at `005836a0..00583731` from the `005839d0` networking closure. It is self-contained apart from four ADVAPI32 registry IAT calls and two registry strings. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Opens `HKEY_CURRENT_USER` (`0x80000001`) at `Software\Microsoft\Windows\CurrentVersion\Internet Settings`, queries the `EnableAutodial` value size, and - when the size is known and valid - writes a 4-byte zero value back through `RegSetValueExA` before closing the key. Returns the queried size local. `RET`.

## State ownership

No new game storage. The four IAT slots are ADVAPI32 `RegOpenKeyExA`, `RegQueryValueExA`, `RegSetValueExA`, `RegCloseKey` (identified from the original import table), and the two strings are readonly literals `005c115c` / `005c114c`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-registry-autodial-1027/007/receipt.json): **64 cases at /Od + 64 at /O2 = 128 comparisons; 1/1 mutation detected**. Four x87 control words cross 16 scenarios where the open call succeeds or fails and the query returns different size/type combinations. Each case compares ordered registry calls with arguments, endpoint counts, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations: only `query-gate` was material (`jne` -> `je` on the query result). Rejected with evidence rather than kept as false controls: `open-gate` crashed the mutant (0xC0000005), and `size-compare`, `invalid-check` and a stack-local data read were not detectable under the scenario set - the last was a fixture flaw (reading uninitialized stack through a valid pointer) that was removed.

The four registry endpoints are bounded transports. No startup or gameplay acceptance.
