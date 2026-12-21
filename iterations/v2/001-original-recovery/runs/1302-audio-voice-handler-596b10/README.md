# Run 1302: audio voice handler (`00596b10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 47-byte body at `00596b10..00596b3e`, 23 instructions. The body is not in the automatic function index (handler slot `[esi+0xe4]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding at `00596b3f`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `34d0f686657cc04d3832c17081019acce8bf9f8a01c09b9050a202f550126a94`; the only relocation is the direct call.

## Recovered behavior

`void __cdecl audio_voice_handler_00596b10(void* voice, std::uint32_t value)`.

- Same shape as `00596a90`: zero-extended byte count at `voice[0]`, loop over sign-extended 16-bit elements at `voice + 4 + 2*i`.
- Each element is passed with `value` to the direct callee `00599970`; the arguments are cleaned after each call.
- Saves and restores `ebx`, `esi` and `edi`; the count-zero path skips the `ebx`/`esi` saves.
- The measurement declared `void __cdecl audio_voice_handler_00596b10(std::uint32_t, std::uint32_t)`; the body keeps that arity but treats the first argument as the voice pointer.

## State ownership

No data globals. The call target `00599970` is unowned and is a proof-only logging stub here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596b10-1302/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with counts 0..3 and signed element words. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All three planned mutations (loop step, count source, call argument) were material and detected.
