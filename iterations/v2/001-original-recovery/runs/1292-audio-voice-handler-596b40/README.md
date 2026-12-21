# Run 1292: audio voice handler (`00596b40`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 18-byte body at `00596b40..00596b51`, 6 instructions. The body is not in the automatic function index (it is pointer-referenced as handler slot `[esi+0xf0]` by `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding through `00596b5f`. [Scope evidence](scope-evidence.json) pins every instruction, body hash `09f2cab43c5da4e29d2b2f172e8021718d7b1b7c2543f8985cff81ccae3d2fc0`, and the one direct-call relocation.

## Recovered behavior

`std::int32_t __cdecl audio_voice_handler_00596b40(void* voice)`.

- Reads the sign-extended 16-bit word at `voice[4]`, pushes it and calls `00599a00` (audio voice index dispatch), then discards the argument.
- Returns the dispatch result (`eax` at `ret`).
- The measurement declared `void __cdecl audio_voice_handler_00596b40()`; the body disproves that: it reads one stack argument and leaves the callee result in `eax`.

## State ownership

No data globals. The one direct callee `00599a00` is unowned and stays a controlled typed endpoint (`audio_voice_index_dispatch_00599a00`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596b40-1292/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that vary the signed word at `voice[4]` across both sign ranges. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: a grouped build would expose the still-unowned `00599a00` and its transitive callees. No startup or gameplay acceptance.
