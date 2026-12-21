# Run1298: audio voice handler (`00596340`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 46-byte body at `00596340..0059636d`, 16 instructions, from the automatic function index. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; there are no relocations.

## Recovered behavior

`void __cdecl audio_voice_handler_00596340(void* voice, std::int32_t value)`.

- Stores `value` at `voice[0x1c]`.
- Computes `[voice+0x18] * value` as a signed 64-bit product and divides by 1000 with the magic constant `0x10624dd3` (`imul`, `sar edx,6`, sign correction `edx += edx>>31`).
- Rounds the quotient down to a 16-byte multiple (`and edx, 0xfffff0`) and stores it at `voice[0x20]`.
- No calls and no data globals.

The measurement declared `void __cdecl audio_voice_handler_00596340(std::uint32_t, std::uint32_t)`. The two stack arguments are kept, but the body proves the first is a record pointer and the second a signed multiplier.

## State ownership

None. The body only writes through its first argument.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00596340-1298/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with record count, multiplier (zero, both signs, large magnitudes) and both output fields varied. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: no grouped-build dependency is exposed by this leaf. No startup or gameplay acceptance.
