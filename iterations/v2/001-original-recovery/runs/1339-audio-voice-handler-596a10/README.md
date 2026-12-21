# Run 1339: audio voice slot level apply (`00596a10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5 mutations detected.

One 61-byte body at `00596a10..00596a4c`, 26 instructions, ending at the only `ret`. Ghidra indexes the entry only as the data label `LAB_00596a10`, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE extent; the incoming reference is the handler immediate stored at `[esi+0xd8]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `8e423c82b57fc7cda47cc50aa1abd8421bfcc17f3d0c90a559f39da6237e6f4d`; the two relocations are the level-scale read and the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_00596a10(void* object, int value)`.

- Reads the entry count from the low byte of `object[0]`; a non-positive count returns immediately.
- Computes the level `(float)value * audio_voice_level_scale_005c1788` once and keeps its bit pattern.
- For each of `count` entries, sign-extends the 16-bit slot index at `object+4+i*2` and calls `audio_voice_slot_set_00599800(index, level_bits)`.

## State ownership

The body writes no memory of its own beyond the stack; it preserves `ebx`, `esi` and `edi`. The count and index array are inputs. The level scale `005c1788` is a read-only input with no canonical owner in the closure; it is declared run-locally as `audio_voice_level_scale_005c1788` (the name used by Run1303). The slot setter is declared run-locally from [1320](../1320-audio-voice-slot-set-599800/README.md).

## Unowned callees exposed by admission

`00599800` is already owned by Run1320 (`audio_voice_slot_set_00599800`), so admission exposes no new unowned callee. The scale constant `005c1788` is unowned data.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596a10-1339/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`count-gate`, `array-offset`, `scale-op`, `index-sign`, `source-stride`). Four x87 control words cross 20 scenarios with counts 0 through 8, signed and unsigned 16-bit indices, varying `value`, and non-periodic arena fills. Each case patches the original scale read and call target, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None; all five planned mutations were material and detected.
