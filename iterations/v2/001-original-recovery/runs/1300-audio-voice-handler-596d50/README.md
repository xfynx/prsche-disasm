# Run 1300: audio voice handler (`00596d50`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 47-byte body at `00596d50..00596d7e`, 16 instructions. The body is not in the automatic function index (handler slot `[esi+0xd0]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding at `00596d7f`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `3fab0e6207843ebb7a33f46cbd44977564360f28c41934fbacc6f2fd96284296`; the two relocations are the voice-table cell and the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_00596d50(void* voice, std::uint32_t value)`.

- Sign-extends the 16-bit index at `voice[2]`, forms `entry = [006b489c] + index*248` (`index*8*31`) and loads `entry[0x20]`.
- If that pointer is non-null, calls it with `(pointer, value)` and cleans the two arguments with `add esp, 8`; otherwise returns immediately.
- The measurement declared `void __cdecl audio_voice_handler_00596d50()`; the body disproves that: it reads two stack arguments and forwards the second.

## State ownership

Run-local pointer cell `audio_backend_voice_table_006b489c` (no canonical owner in the current closure; same name as Run1290/Run1297). The call target `00599fa0` is unowned and is a proof-only stub here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596d50-1300/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a signed table index, both a null and a populated entry slot, and a logging `00599fa0` stub. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All three planned mutations (index scale, entry offset, argument load) were material and detected.
