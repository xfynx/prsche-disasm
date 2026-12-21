# Run 1306: audio voice apply B (`00599970`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 4 mutations detected.

One 136-byte body at `00599970..005999f7`, 52 instructions, indexed automatically as `FUN_00599970`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `bd88a0ded295c32b6e114603cd8b1b963f354d63434195fa3a0e1f59ca95a2f3`; the eight relocations are the voice-table cell, the selector word, and six direct calls.

## Recovered behavior

`void __cdecl audio_voice_apply_b_00599970(std::int32_t index, std::int32_t value)`.

- Forms `slot = [006b17d0] + index*80` (`index*5 << 4`) and reads `slot[0x4c]`.
- When `value > 0`: if `slot[0x4c]` is null it allocates 60 bytes, stores the block, initializes it (`0059a330`), sets `block[8]=1`, inserts it into `slot+0x34` (`00596cd0`), then applies `audio_voice_node_apply_0059a2f0(block, value, [006b48da])`.
- When `value <= 0`: if `slot[0x4c]` is non-null it unlinks the node from `slot+0x34` (`00596d10`), releases it (`0058ac30`) and clears the cell.
- The first argument is an array index (80-byte stride), not a pointer.

## State ownership

Run-local cells `audio_backend_voice_table_006b17d0` and the 16-bit `audio_backend_voice_selector_006b48da` (no canonical owner in the current closure). Owned callees reused from canonical headers: `application_audio_backend_allocate_0058aae0` ([application_audio_device.hpp](../../source/include/porsche/application_audio_device.hpp)), `application_audio_backend_release_0058ac30` ([application_audio_lifecycle.hpp](../../source/include/porsche/application_audio_lifecycle.hpp)) and `audio_mixer_insert_node_00596cd0` (Run512).

## Unowned callees exposed by admission

`audio_voice_node_init_0059a330`, `audio_voice_node_apply_0059a2f0` and `audio_mixer_unlink_node_00596d10` are unowned and are proof-only stubs here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00599970-1306/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios covering all four (value-sign, node-present) paths with logging stubs for every call and a fixed node-storage arena. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (index scale, cell offset, sign threshold, argument load) were material and detected.
