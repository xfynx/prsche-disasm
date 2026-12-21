# Run 1343: audio voice limit scale (`00596ac0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 8 mutations detected.

One 79-byte body at `00596ac0..00596b0e`, 31 instructions, ending at the only `ret` (the following byte is NOP padding). Ghidra indexes the entry only as the data label `LAB_00596ac0`, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE extent; the incoming reference is the handler immediate stored at `[esi+0xe0]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `a64f2a2cfa180e8e239128108b7c924a8da4f5d6c346538c00a6ed846f77ed0f`; the three relocations are the voice limit read, the selector scale read and the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_00596ac0(void* object, std::int32_t value)`.

- Computes `factor = value / (audio_voice_limit_006b48da * audio_voice_selector_scale_005b23f0)` once in x87 and keeps the 32-bit float pattern.
- For each of `object[0]` entries, sign-extends the 16-bit index at `object+4+i*2` and calls `audio_voice_level_apply_005998e0(index, factor)`.

## State ownership

The body writes only the stack; it preserves `edi` (and the x87 stack is balanced). The count, index array, limit and scale are inputs. `audio_voice_limit_006b48da` is declared with the name used by Run1291 and `audio_voice_selector_scale_005b23f0` with the name used by Run1311.

## Unowned callees exposed by admission

None. `005998e0` is owned by Run1323 (`audio_voice_level_apply_005998e0`). The two data addresses remain unowned data.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596ac0-1343/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`count-gate`, `scale-op`, `factor-store`, `index-source`, `source-stride`, `loop-gate`, `limit-constant`, `factor-argument`). Four x87 control words cross 20 scenarios with counts 0 through 8, full-range signed 16-bit indices, varying value and limit. Each case patches the three relocations and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None in the final config. The generated `fdivp st(1)` was written as the MASM-accepted `fdivp st(1), st(0)`; attempt 001 stopped on that assembler syntax error before any comparison.
