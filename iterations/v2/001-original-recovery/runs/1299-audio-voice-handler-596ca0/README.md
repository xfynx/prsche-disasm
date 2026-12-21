# Run1299: audio voice handler (`00596ca0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 46-byte body at `00596ca0..00596cce`, 22 instructions. The body is not in the automatic function index (it is pointer-referenced as handler slot `[esi+0xc8]` by `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding through `00596ccf` before `00596cd0`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and both direct-call relocations.

## Recovered behavior

`void __cdecl audio_voice_handler_00596ca0(void* list)`.

- Reads the byte count at `list[0]`; for each of `count` signed 16-bit words starting at `list+4`:
  - calls `00598690` (`audio_mixer_detach_slot_00598690`) with the sign-extended word,
  - calls `00589c00` (`audio_backend_voice_finalize_00589c00`) with the same word.
- Discards both argument pairs (`add esp,8`) and returns nothing.

The measurement declared `void __cdecl audio_voice_handler_00596ca0()`. The body disproves the empty parameter list: it reads one stack argument as the word-list pointer.

## State ownership

The two direct callees are already owned: `00598690` (Run479) and `00589c00` (Run439). Their canonical names and signatures are reused. No data globals.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596ca0-1299/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the list length from 0 to 6 and the signed words across both sign ranges. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: a grouped build would expose every other consumer of the word-list record through `00589fe0`. No startup or gameplay acceptance.
