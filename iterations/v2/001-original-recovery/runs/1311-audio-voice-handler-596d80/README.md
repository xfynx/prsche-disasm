# Run 1311: audio voice handler (`00596d80`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 4 mutations detected. Attempts 001-003 are preserved: a `fdivp` syntax rejection, a crash from an out-of-arena slot mutation, and an undetected no-op mutation.

One 192-byte body at `00596d80..00596e3f`, 62 instructions. The body is not in the automatic function index (handler slot `[esi+0xe0]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, bounded by the next indexed function at `00596e40`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `83e59ed1c4084712d9944618c1a513f93347a70864000d9277a09c5500e9ee19`; the ten relocations are four table/constant cells and six direct calls.

## Recovered behavior

`void __cdecl audio_voice_handler_00596d80(void* voice, std::int32_t value)`.

- Sign-extends the 16-bit index at `voice[2]`, forms `slot = [006b489c] + index*0xf8` and reads the node at `slot[0x24]`. The selector is the 16-bit word at `[006b4a00] + index*0x70 + 0x18`.
- Computes the x87 ratio `value / (selector*0.5)` using the scale at `005b23f0` and compares it with the limit at `005b24a8` (1.0f).
- When the ratio is below the limit: if the node cell is null it allocates 28 bytes, stores the block, initializes it (`0059a170`), sets `block[8]=2`, inserts it into `slot+0xc4` (`00596cd0`); then applies the ratio through `0059a150`.
- Otherwise: if the node cell is non-null it unlinks the node from `slot+0xc4` (`00596d10`), releases it (`0058ac30`) and clears the cell.

## State ownership

Run-local cells `audio_backend_voice_table_006b489c`, `audio_backend_voice_index_006b4a00`, `audio_voice_selector_scale_005b23f0` and `audio_voice_ratio_limit_005b24a8` (no canonical owner in the current closure). Owned callees reused from canonical headers: `application_audio_backend_allocate_0058aae0` ([application_audio_device.hpp](../../source/include/porsche/application_audio_device.hpp)) and `application_audio_backend_release_0058ac30` ([application_audio_lifecycle.hpp](../../source/include/porsche/application_audio_lifecycle.hpp)). The filter and mixer callees are declared run-locally from their owning runs: `audio_release_filter_initialize_0059a170` and `audio_release_filter_set_0059a150` (Run461), `audio_mixer_insert_node_00596cd0` (Run512), `audio_mixer_unlink_node_00596d10` (Run1309).

## Unowned callees exposed by admission

None. Every call target is owned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00596d80-1311/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with signed voice indices, present and absent node cells, list head cells, signed values, selectors 1..5 plus a zero selector, and logging stubs for all six calls. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

The first planned stride mutation (`shl ecx, 5` -> `shl ecx, 4`) was dropped after it produced an access violation instead of a clean divergence, and a `mov edx, 1` selector mutation was dropped as a no-op because `mov dx` overwrites its low half. The final set replaces them with the selector high-half, ratio-scale, gate-flag and release-cell mutations, all material and detected.
