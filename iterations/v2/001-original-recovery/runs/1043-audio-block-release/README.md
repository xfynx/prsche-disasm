# Run1043: audio block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 9 mutations detected.

One 214-byte body at `00458bb0..00458c85`, a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Releases the stage object published at `00627e08`. If the pointer is nonzero, three child slots are released in order `+0xc`, `+8`, `+4`; for each nonzero slot, an inner pointer at `+0x670c` (first slot) or `+0x85c0` (other slots) is destroyed through `00468960`, then freed, followed by a second pointer at `+0x6704` / `+0x85b8`, then the slot itself. The stage object is freed last and `00627e08` is cleared, including on the null fast path. `RET`.

## State ownership

It reuses the canonical `scene_stage_58b80_00627e08` (owned by Run700), `application_release_0059f050` (registered) and `scene_sky_row_destroy_00468960` (Run883, registered). No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-block-release-1043/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios that vary the stage pointer, each slot pointer, and each nested pointer between set and clear. Each case compares the ordered endpoint log and arguments, the stage pointer state, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the stage gate, the first child gate, the first and third second-pointer loads, the `+0xc` and `+8` slot loads, the stage release argument and both global clears.

## Frontier

All three externals are already admitted: `00468960` and `0059f050` are registered function providers and `00627e08` is Run700 data. Admission would therefore close `00458bb0` with zero newly exposed names.

Naming: Run976 retained this same address as the typed boundary `scene_teardown_sub_00458bb0`; this packet uses `sim_audio_block_release_00458bb0`. Ghidra lists `00627e08` under three conflicting types (`int`, `undefined4 *`, `undefined4`) consumed by `00458bb0`, `00459260` and `00458b80`; the recovered owner treats it as a `void*`.

Not admitted: no startup or gameplay acceptance.
