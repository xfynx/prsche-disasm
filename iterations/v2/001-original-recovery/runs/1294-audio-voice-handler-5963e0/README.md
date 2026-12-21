# Run 1294: audio voice handler (`005963e0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 27-byte body at `005963e0..005963fa`, 9 instructions (indexed entry `FUN_005963e0`). [Scope evidence](scope-evidence.json) pins every instruction, body hash `9c70259f1fe2c2eb7f3024d8d28f5241e4d9c660a702f60df9c07cceb4629d21`, and the one data relocation at offset 12 to `005e2e70`.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_handler_005963e0(void* voice, std::uint32_t index)`.

- Loads the sign-extended 16-bit entry `audio_voice_index_table_005e2e70[index]`.
- Takes `object = voice[0x2c]`, loads its vtable from `[object]` and calls vtable slot `0x3c` with the two stack words `(object, table_entry)`. No `esp` adjustment follows, so the callee pops both arguments (`__stdcall`-shaped).
- Returns the callee result (`eax` at `ret`).
- The measurement declared `void __cdecl audio_voice_handler_005963e0(std::uint32_t, std::uint32_t)`; the body disproves that: argument 0 is dereferenced as a pointer, argument 1 is a table index, and the callee's `eax` is returned.

## State ownership

Run-local cell with no canonical owner in the current closure: `audio_voice_index_table_005e2e70` (`std::int16_t[256]`, read-only here). No direct callee; the vtable slot target is dynamic.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005963e0-1294/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the index and fill the table with signed values, with the object and vtable populated and slot `0x3c` bound to a logging stub. Each case compares the ordered slot-call log with arguments, the whole arena, the index table, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the vtable slot target is resolved dynamically and `005e2e70` has no shared owner yet. No startup or gameplay acceptance.
