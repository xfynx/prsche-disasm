# Run 1303: audio voice handler (`00596400`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 50-byte body at `00596400..00596431`, 18 instructions, indexed by the automatic function index (handler slot `[esi+0xd8]` of `00589fe0`). [Scope evidence](scope-evidence.json) pins every instruction and body hash `6e69ef2a76491101dda8093654f154b4f96def47c971a25a0471aa1810b43816`; the two data relocations are the level scale and the GUID.

## Recovered behavior

`void __cdecl audio_voice_handler_00596400(void* voice, std::int32_t value)`.

- Loads `object = voice[0x34]` and returns when it is null.
- Converts `value` from int to `st(0)`, multiplies by the single-precision scale at `005c1788` (`~1/127`), and stores the float into the incoming `voice` argument slot on the stack.
- Pushes seven arguments in order `(object, &005c17e8, 1, 0, 0, &voice_argument_slot, 4)`, loads `ecx = object->vtable`, and calls `vtable[0x10]`.
- There is no `esp` adjustment after the call, so the callee pops the 28 pushed bytes (`ret 0x1c`-shaped).

## State ownership

Read-only float `audio_voice_level_scale_005c1788` and 16-byte GUID `audio_voice_guid_005c17e8` (run-local names; no canonical owner in the current closure). The vtable slot target is dynamic and unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596400-1303/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with a null and a populated object pointer, signed `value`s, and logging `0x10`/`0x14` vtable stubs. Each case compares the ordered slot-call log with all seven arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (guard test, object offset, vtable slot, pushed constant) were material and detected.
