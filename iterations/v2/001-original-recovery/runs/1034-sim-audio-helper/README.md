# Run1034: sim audio helper

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 3 mutations detected.

One 30-byte body at `004ad4f0..004ad50e`, a member of the `004a8a80` frontier closure. It is self-contained apart from a flag byte, a pushed callback address and the canonical lifecycle endpoint `00561110`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

When the flag byte at `00656ab0` is nonzero, it passes the callback `004ac290` to `network_lifecycle_unregister_00561110` and then clears the flag. Returns with `AL` holding the flag as read. `RET`.

## State ownership

One new owner: loader-zero byte `sim_audio_active_00656ab0`. The callback `004ac290` (1,256 B) is an unowned code address referenced only as an argument; `00561110` is the canonical `porsche::network_lifecycle_unregister_00561110` from `porsche/network_lifecycle.hpp`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-sim-audio-helper-1034/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the flag set or clear. Each case compares ordered calls and arguments, the flag state, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the flag store, the flag gate and the pushed callback. Attempts 001-002 are preserved: a namespace mismatch for the endpoint definition, then an unqualified reference in the patcher.

This packet is not admitted: the grouped build would expose the unowned callback `004ac290` and other members of the `004a8a80` closure. No startup or gameplay acceptance.
