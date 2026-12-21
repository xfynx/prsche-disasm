# Run1297: audio voice handler (`00596ef0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 42-byte body at `00596ef0..00596f1a`, 16 instructions. The body is not in the automatic function index (it is pointer-referenced as handler slot `[esi+0xf0]` by `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding through `00596f1f` before `00596f20`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the one data relocation.

## Recovered behavior

`std::int32_t __cdecl audio_voice_handler_00596ef0(void* voice)`.

- Reads the function pointer at `voice[4]`. When it is null, returns `-1`.
- Otherwise sign-extends the 16-bit index at `voice[2]`, indexes the table rooted at `006b489c` with stride `0x1c0` (56 * 8), reads the 32-bit argument at `entry+0x18`, pushes it, calls the pointer, discards the argument and returns the callee result.

The measurement declared `void __cdecl audio_voice_handler_00596ef0()`. The body disproves the empty parameter list (it reads one stack argument); the return type is corrected to `int32` because both exits set `eax` deliberately (callee result or `-1`).

## State ownership

Reused canonical name `audio_backend_voice_table_006b489c` (Run986/Run435, no shared header under `source/include`). The indirect target stays a controlled typed endpoint in the fixture.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596ef0-1297/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the signed 16-bit index from -2 to 4, the target between null and an endpoint, and the table argument. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: a grouped build would expose every other consumer of `006b489c` and the untyped indirect target. No startup or gameplay acceptance.
