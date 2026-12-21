# Run 1342: audio voice table apply (`00596890`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: **PASS**, 8 mutations detected.

One 300-byte body at `00596890..005969bb`, 96 instructions, ending at the only `ret`. Ghidra indexes the entry only as the data label `LAB_00596890`, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE extent; the incoming reference is the handler immediate stored at `[esi+0xdc]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `be19b76f6351210cac8da74c00ae022cd9c317e5fa6a4aa59805bdc664f584d0`; the nine relocations are two calls (pan copy, mixer target slot), two level-scale reads, and five backend table/count reads.

## Recovered behavior

`void __cdecl audio_voice_handler_00596890(void* object, std::uint32_t value, std::uint32_t unused)`.

- Reads the entry count from `object[0]` and returns immediately for a zero count.
- For each 16-bit signed index at `object+4+i*2`, resolves the voice record as `audio_backend_voice_table_006b489c + index*0xf8`.
- When `object[0]` is 1, copies pan data for `value` into a 16-byte stack buffer; when it is 2 and the channel count is 2, clears the first destination float; otherwise copies the channel word `audio_backend_channel_offset_006b4a14[(i+count*4)*2]` plus the accumulated destination into the same buffer.
- Converts each of `audio_backend_channel_count_006b48dc` signed buffer bytes to `float * audio_voice_level_scale_005c1788` and stores it at `record+4+4*channel`.
- Finally calls `audio_mixer_target_slot_00598700(first_index, (float)(channel_table[index*0x70+0x3d])*scale, record+4)`.

## State ownership

The body writes only the stack and the destination floats inside the voice record; it preserves `ebx`, `esi`, `edi` and `ebp`. The voice/channel tables, the channel count, the channel word table and the level scale are inputs. All five data symbols are declared run-locally, reusing the names from Run1341 (`audio_backend_voice_table_006b489c`, `audio_voice_level_scale_005c1788`) and Run1311 (`audio_backend_channel_table_006b4a00`, `audio_voice_limit` family); `006b48dc` and `006b4a14` are fields of the application audio device state at `006b48c0` (offsets 0x1c and 0x154, see Run986).

## Unowned callees exposed by admission

None. `0058e290` is owned by Run555 (`audio_backend_pan_copy_0058e290`) and `00598700` by Run479 (`audio_mixer_target_slot_00598700`). The five data addresses remain unowned data.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-audio-voice-00596890-1342/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`count-gate`, `record-stride`, `index-sign`, `level-scale`, `channel-table`, `source-stride`, `channel-gate`, `target-index`). Four x87 control words cross 20 scenarios with entry counts 0 through 4, channel counts 0 through 4, signed 16-bit indices and non-periodic arena fills. Each case patches the nine relocations and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`pan-order` (swapped pan arguments) makes the endpoint dereference an integer as a pointer and crashes instead of diverging. The first `index-sign` variant (`movzx`) produced an out-of-arena voice pointer and crashed; it was replaced by a shifted index source. `channel-table + 4` read unrelated static storage and crashed; it was replaced by a cross-table base swap.
