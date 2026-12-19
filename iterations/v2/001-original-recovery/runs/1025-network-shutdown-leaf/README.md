# Run1025: network shutdown leaf

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected.

One 39-byte body at `005839a0..005839c6` from the `005839d0` networking closure. It is self-contained apart from a WSOCK32 IAT call. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If the process handle at `006acff8` is nonzero, the body passes it to the IAT cleanup slot `005b2088` and clears it; it then clears `006acff0` and `006acff4`. The handle slot is the only conditional, and all three globals are loader-zero. `RET`.

## State ownership

Three new loader-zero int owners: `network_handle_006acff8`, `network_host_006acff0`, `network_addr_006acff4`. The IAT slot `005b2088` is proof-only transport (raw import thunk `001ca13a`), not a recovered body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-network-shutdown-1025/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with zero and nonzero handles and varied host/address globals. Each case compares the whole arena, the three globals, endpoint call count and argument, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the handle gate, the host store target and the cleanup argument. Attempt 001 failed the raw-operand identity check because the patch offsets were typed from the wrong source; 002 uses the recorded relocation offsets.

The IAT endpoint is a bounded transport. No startup or gameplay acceptance.
