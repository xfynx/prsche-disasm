# Run 1295: audio voice handler (`005964c0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 28-byte body at `005964c0..005964db`, 11 instructions. The body is not in the automatic function index (handler slot `[esi+0xf4]` of `00589fe0`); [original-index-supplement.jsonl](original-index-supplement.jsonl) records the raw-PE CFG extent, confirmed by NOP padding through `005964df`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `1126a1359423fbbb94c563c17c39e92844fe3fd59017387dacf8db9cf644af7f`; there are no relocations.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_handler_005964c0(void* voice)`.

- Takes `object = voice[0x2c]`, loads its vtable from `[object]` and calls vtable slot `0x24` with the two stack words `(object, &voice_argument_slot)`. No `esp` adjustment follows, so the callee pops both arguments (`__stdcall`-shaped).
- Reads back the argument slot the callee wrote through its out pointer and returns `(~value) & 1`.
- The measurement declared `void __cdecl audio_voice_handler_005964c0()`; the body disproves that: one stack argument is read and a computed `eax` is returned.

## State ownership

No data globals and no direct callee; the vtable slot target is dynamic. The object, vtable and slot stub are proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005964c0-1295/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with the object and vtable populated and slot `0x24` bound to a logging stub. Each case compares the ordered slot-call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the vtable slot target is resolved dynamically. No startup or gameplay acceptance.
