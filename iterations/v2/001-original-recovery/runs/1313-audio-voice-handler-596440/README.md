# Run 1313: audio voice level clamp (`00596440`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 failed on a fixture patch offset (the data relocation offsets are 23 and 32, not the call-style offset minus one), not on the body.

One 88-byte body at `00596440..00596497`, 34 instructions (indexed entry `FUN_00596440`). [Scope evidence](scope-evidence.json) pins every instruction and body hash `a8543749b3e10b9f38b0b82e780dcf87385d36c2654b3cc486234f6d100f86a4`; the three relocations are the call target at offset 14 and the two global cells at offsets 23 and 32.

## Recovered behavior

`void __cdecl audio_voice_handler_00596440(void* record, std::int32_t value)`.

- Loads `value` as an integer and multiplies it by the single-precision float at `record+0xc`, then converts the product to an integer through the owned `audio_stream_ftol_005a0f98`.
- Clamps the result to `[audio_voice_limit_min_006b17e2, audio_voice_limit_max_006b17e4]`: the lower bound is a sign-extended 16-bit cell, the upper bound a 32-bit cell. A value below the lower bound takes the lower bound; otherwise a value above the upper bound takes the upper bound.
- Takes `object = record[0x2c]`, loads its vtable and calls slot `0x44` with `(object, clamped)`; no `esp` adjustment follows, so the slot pops both words (`__stdcall`-shaped).
- Only when the slot returns zero: multiplies `record[0x1c]` by the clamped value, divides by 1000 with the magic constant `0x10624dd3` (`imul`, `sar edx,6`, sign correction `edx += edx>>31`), stores the clamped value at `record+0x18` and the quotient at `record+0x20`.
- No return value.

The measurement declared `void __cdecl audio_voice_handler_00596440(std::uint32_t, std::uint32_t)`. The two stack arguments are kept, but the body proves the first is a record pointer and the second a signed integer scaled by the record's float.

## State ownership

Run-local cells with no canonical owner in the current closure: `audio_voice_limit_min_006b17e2` (`std::int16_t`) and `audio_voice_limit_max_006b17e4` (`std::int32_t`), read-only here. The vtable slot target is dynamic.

## Unowned callees exposed by admission

None direct: `005a0f98` is owned (Run 522). The vtable slot `0x44` target is resolved dynamically and has no static owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596440-1313/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`scale-field`, `min-sign-extension`, `duration-product`, `quotient-shift`, `duration-store`). Four x87 control words cross 20 scenarios that vary the scale factor (zero, both signs, 1e9, infinities, NaN, denormal), the value, the lower bound (negative, positive, zero) and the upper bound (below, above and equal to the lower bound), and the slot result (zero and non-zero). The ftol endpoint pops `st(0)` and logs the converted integer; the slot endpoint logs its two arguments. Each case compares the ordered log with arguments, the whole arena, both limit cells, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is non-periodic.

## Dropped controls

None. All five planned mutations were material and detected.

Not admitted: the vtable slot target is resolved dynamically and the two limit cells have no shared owner yet. No startup or gameplay acceptance.
