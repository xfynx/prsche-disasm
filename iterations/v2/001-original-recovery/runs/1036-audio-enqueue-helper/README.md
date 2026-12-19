# Run1036: audio enqueue helper

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 127-byte body at `004ad5c0..004ad63f`, a member of the `004a8a80` frontier closure. It is self-contained apart from the two-entry object table `00656aa8` and two canonical boundaries. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

For each of the two object pointers in `00656aa8`: when the pointer is nonzero it walks 0x20 channel slots (stride 0xc from `object+0x5dc`), stops each live handle at `slot-0x180` and `slot` through `audio_channel_stop_00565d60`, marks both -1, then frees `object+0x754` and the object itself, clearing the table entry. `RET`.

## State ownership

One new owner: `sim_audio_objects_00656aa8[2]` (8 bytes; the loop's own bounds `00656aa8..00656ab0` fix the extent). Boundaries are the canonical `audio_channel_stop_00565d60` and `free_00531f90`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-enqueue-helper-1036/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with either object present or absent, mixed live/-1 channel handles, and varying secondary blocks. Each case compares ordered calls and arguments, the whole 64-KiB arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the outer limit, channel count, channel stride, handle skip and the secondary free target. Attempt 001 failed the raw-operand identity check because the first generation kept the raw table addresses; the source was regenerated with the table symbolized.

Not admitted: the grouped build would expose other members of the `004a8a80` closure. No startup or gameplay acceptance.
