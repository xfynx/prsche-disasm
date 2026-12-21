# Run 1301: audio voice handler (`00596a90`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 3 mutations detected (attempt 001 stopped before the proof on a non-unique mutation anchor).

One 47-byte body at `00596a90..00596abe`, 23 instructions. The body is not in the automatic function index (handler slot `[esi+0xd0]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding at `00596abf`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `d93139391aece757ae7ca5916ec517a119db4c28974041839275c963672da123`; the only relocation is the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_00596a90(void* voice, std::uint32_t value)`.

- Zero-extends the byte count at `voice[0]` (the `xor ecx, ecx` before `mov cl` makes it unsigned) and iterates while it is positive.
- Each element is the sign-extended 16-bit word at `voice + 4 + 2*i`; it calls `005998b0(element, value)` and cleans the two arguments.
- Saves and restores `ebx`, `esi` and `edi`; the count-zero path skips the `ebx`/`esi` saves entirely.
- The measurement declared `void __cdecl audio_voice_handler_00596a90(std::uint32_t, std::uint32_t)`; the body keeps that arity but treats the first argument as the voice pointer.

## State ownership

No data globals. The call target `005998b0` is unowned and is a proof-only logging stub here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596a90-1301/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with counts 0..3 and signed element words. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None dropped. Attempt 001's `call-argument` mutation anchored on `push ebx`, which occurs twice; it was rewritten to the unique `push ebx; push edx` pair and the proof passed as attempt 002.
