# Run1035: audio stop helper

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 57-byte body at `004a6b80..004a6bb9`, a member of the `004a8a80` frontier closure. It is self-contained apart from the fixed slot table `006564a0` and two canonical boundaries. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Walks the seven 0x10-byte slots of `006564a0` (index pointer from `base+8` to `base+0x78`): for each slot whose object pointer is nonzero it stops the channel id stored at `slot-8`, writes -1 there, frees the object and clears the pointer. `RET`.

## State ownership

One new owner: `sim_audio_slots_006564a0[0x1e]` (0x78 bytes, extent fixed by the body's own loop bounds). Boundaries are the canonical `application_audio_stop_channel_005659f0` (`porsche/application_audio_lifecycle.hpp`) and `free_00531f90` (`porsche/fe_stream.hpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-stop-helper-1035/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with alternating nonzero/zero object pointers and varying channel ids. Each case compares ordered calls and arguments, the whole slot table, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the loop limit, the skip gate, the channel store and the freed pointer.

This packet is not admitted: the grouped build would expose other members of the `004a8a80` closure. No startup or gameplay acceptance.
