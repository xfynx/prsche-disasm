# Run1031: network socket probe

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 1 mutation detected.

One 134-byte body at `005839d0..00583a55` from the `005839d0` networking closure. It is self-contained apart from four winsock boundary calls, a CRT `strncmp`, the host-lookup boundary `00583740` and two version strings. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Initializes winsock with version `0x101` on a 0x190-byte stack buffer, compares the global version text at `006b4a80` with `"127."` and `"0."`, creates a socket `(2,1,0)`, closes it and returns 1 when the socket was created (0 otherwise), then calls `WSACleanup`. `RET`.

## State ownership

One new loader-zero owner: `network_wsa_data_006b4a80` (0x100-byte char buffer). The winsock and CRT slots are typed boundaries; the two version strings are readonly literals `005c11dc` / `005c11d8`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-network-socket-probe-1031/005/receipt.json): **64 cases at /Od + 64 at /O2 = 128 comparisons; 1/1 mutation detected**. Four x87 control words cross 16 scenarios with startup success/failure, loopback/zero/other version text, socket created or refused, and both `strncmp` outcomes. Each case compares ordered boundary calls with arguments, endpoint counts, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts are preserved. 001-002 failed compilation (a raw call address left in the source and a missing `<cstddef>`); the thunks were then modeled as boundary functions instead of data pointers. 003 passed the main proof but exposed non-material controls; 004 showed the `zero-prefix` control was not detected (the second `strncmp` is only reached when the first returns nonzero), and 005 is authoritative with the `loopback-length` control.

The winsock and host-lookup endpoints are bounded transports. No startup or gameplay acceptance.
