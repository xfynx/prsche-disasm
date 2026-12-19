# Run1037: sim audio release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 5 mutations detected.

One 92-byte body at `004af760..004af7bc`, a member of the `004a8a80` frontier closure. It is self-contained apart from the canonical track-global pointer `00656ac0` and three boundaries. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Clears the track globals, then - when `00656ac0` is nonzero - walks 16 slots (stride 0x10) and stops each live channel (`0x39 + index`) through `sim_audio_channel_stop_004a9890`, marking it -1; finally frees the block and clears the pointer. `RET`.

## State ownership

No new storage: it reuses the canonical `sim_audio_track_globals_00656ac0` from `sim_boundaries_closure_985.hpp`. Boundaries are `sim_track_globals_clear_004ae9d0`, `sim_audio_channel_stop_004a9890` and `free_00531f90`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-sim-audio-release-1037/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the table present or absent and mixed live/-1 handles. Each case compares ordered calls and arguments, the table pointer, the whole 64-KiB arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the entry limit, handle skip, channel base, stride and the table clear. Attempts 001-003 are preserved: transitive quoted includes had to be pinned, and a namespace qualification was missing in the fixture.

Not admitted: the grouped build would expose other members of the `004a8a80` closure. No startup or gameplay acceptance.
