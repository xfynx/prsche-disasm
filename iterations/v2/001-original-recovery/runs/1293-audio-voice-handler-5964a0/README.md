# Run 1293: audio voice handler (`005964a0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 27-byte body at `005964a0..005964ba`, 11 instructions. The body is not in the automatic function index (handler slot `[esi+0xf0]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding through `005964bf`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `40db280fb664e5f6e058163732894681aac7cd08d55f79ecb02d969b5625c465`; there are no relocations.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_handler_005964a0(void* voice)`.

- Takes the object pointer `voice[0x2c]`, loads its vtable from `[object]` and calls vtable slot `0x10` with the three stack words `(object, &voice_argument_slot, 0)`. No `esp` adjustment follows, so the callee pops those three arguments (`__stdcall`-shaped).
- Reads back the argument slot the callee wrote through its out pointer and returns that value shifted right by one (logical).
- The measurement declared `void __cdecl audio_voice_handler_005964a0()`; the body disproves that: one stack argument is read and a computed `eax` is returned.

## State ownership

No data globals and no direct callee; the vtable slot target is dynamic. The object, vtable and slot stub are proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-005964a0-1293/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with the object and vtable populated and slot `0x10` bound to a logging stub. Each case compares the ordered slot-call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved; its `object-offset` control (`[eax+0x28]`) was dropped because it faulted (access violation) rather than producing a differential, so it is not a material control.

Not admitted: the vtable slot target is resolved dynamically. No startup or gameplay acceptance.
