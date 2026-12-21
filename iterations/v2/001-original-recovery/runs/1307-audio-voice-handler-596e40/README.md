# Run 1307: audio voice handler (`00596e40`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 4 mutations detected.

One 170-byte body at `00596e40..00596ee9`, 63 instructions. The body is not in the automatic function index (handler slot `[esi+0xe4]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding at `00596eea`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `9a37f3a892b5e23b01e9b26d67ef6b89a468ae8d998b937822617b1c40e56bde`; the eight relocations are two table cells and six direct calls.

## Recovered behavior

`void __cdecl audio_voice_handler_00596e40(void* voice, std::int32_t value)`.

- Sign-extends the 16-bit index at `voice[2]`, forms `slot = [006b489c] + index*248` (`index*31*8`) and reads `slot[0x28]`. The selector source is `[006b4a00] + index*0x80 + 0x18`.
- When `value > 0`: if `slot[0x28]` is null it allocates 60 bytes, stores the block, initializes it (`0059a330`), sets `block[8]=3`, inserts it into `slot+0xc4` (`00596cd0`), then applies `audio_voice_node_apply_0059a2f0(block, value, selector)`.
- When `value <= 0`: if `slot[0x28]` is non-null it unlinks the node from `slot+0xc4` (`00596d10`), releases it (`0058ac30`) and clears the cell.
- The first argument is a voice-record pointer (it dereferences `+2`), unlike the index-taking `00599970` twin.

## State ownership

Run-local cells `audio_backend_voice_table_006b489c` (shared name with Run1290/Run1300) and `audio_backend_voice_index_006b4a00` (no canonical owner in the current closure). Owned callees reused from canonical headers: `application_audio_backend_allocate_0058aae0` ([application_audio_device.hpp](../../source/include/porsche/application_audio_device.hpp)), `application_audio_backend_release_0058ac30` ([application_audio_lifecycle.hpp](../../source/include/porsche/application_audio_lifecycle.hpp)) and `audio_mixer_insert_node_00596cd0` (Run512).

## Unowned callees exposed by admission

`audio_voice_node_init_0059a330`, `audio_voice_node_apply_0059a2f0` and `audio_mixer_unlink_node_00596d10` are unowned and are proof-only stubs here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596e40-1307/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with a signed 16-bit voice index, all four (value-sign, node-present) paths, distinct voice and index tables, and logging stubs for every call. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (index scale, cell offset, sign threshold, selector source) were material and detected.
