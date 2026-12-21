# Run 1341: audio voice slot target apply (`005969c0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7 mutations detected.

One 79-byte body at `005969c0..00596a0e`, 32 instructions, ending at the only `ret`. Ghidra indexes the entry only as the data label `LAB_005969c0`, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE extent; the incoming reference is the handler immediate stored at `[esi+0xd4]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `c4b84f124e470b53204f157d193be37bc54435a827b8d4a2bd85c60e18af6f44`; the three relocations are the level-scale read, the backend voice-table read and the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_005969c0(void* object, int value)`.

- Reads the entry count from the low byte of `object[0]`; a non-positive count returns immediately.
- Computes the level `(float)value * audio_voice_level_scale_005c1788` once and keeps its bit pattern.
- For each of `count` entries, sign-extends the 16-bit index at `object+4+i*2`, forms `audio_backend_voice_table_006b489c + index*0xf8 + 4`, and calls `audio_mixer_target_slot_00598700(index, level_bits, record)`.

## State ownership

The body writes no memory of its own beyond the stack; it preserves `ebx`, `esi` and `edi`. The count, index array and backend table pointer are inputs. `audio_voice_level_scale_005c1788` is unowned read-only data declared run-locally with the name used by Run1303; `audio_backend_voice_table_006b489c` is unowned mutable data declared run-locally with the name used by Run1290/Run435. The slot endpoint is declared run-locally from [479](../479-audio-mixer-ramp-stop/README.md).

## Unowned callees exposed by admission

`00598700` is already owned by Run479 (`audio_mixer_target_slot_00598700`), so admission exposes no new unowned callee. The globals `005c1788` and `006b489c` are unowned data.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005969c0-1341/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`count-gate`, `array-offset`, `scale-op`, `index-sign`, `record-stride`, `table-base`, `source-stride`). Four x87 control words cross 20 scenarios with counts 0 through 8, signed and unsigned 16-bit indices, varying `value`, and non-periodic arena fills. Each case patches the original scale read, table read and call target, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None; all seven planned mutations were material and detected.
