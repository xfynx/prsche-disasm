# Run 1312: audio voice note loop (`00596a50`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 4 mutations detected. Attempt 001 failed on the fixture log capacity (255 note entries overflowed the 256-word log), not on the body.

One 57-byte body at `00596a50..00596a88`, 26 instructions (indexed entry `FUN_00596a50`). [Scope evidence](scope-evidence.json) pins every instruction and body hash `f051ef6a8fa8e19e722ee71517bd39d2db60cff1b0712d56abd2e1e728fe90d1`; the two relocations are the call targets at offsets 15 and 40.

## Recovered behavior

`void __cdecl audio_voice_handler_00596a50(void* record, std::int32_t value)`.

- Loads `value` as an integer into `st(0)` and multiplies it by the single-precision float at `record+0x1c`.
- Converts the product to an integer through the owned `audio_stream_ftol_005a0f98` and keeps the low 32 bits as the level.
- Reads the count from the unsigned byte at `record[0]` and, for each entry, sign-extends the 16-bit word at `record+4+2*i` and calls `00599830(note, level)`; the caller clears the eight argument bytes.
- No return value; the last callee's `eax` is left in the register. No data globals.

The measurement declared `void __cdecl audio_voice_handler_00596a50(std::uint32_t, std::uint32_t)`. The two stack arguments are kept, but the body proves the first is a record pointer and the second a signed integer scaled by the record's float.

## State ownership

None. The body only reads through its first argument.

## Unowned callees exposed by admission

`00599830` (direct call, `__cdecl` with two stack words) has no registry owner or tree definition. `005a0f98` is owned (Run 522, `audio_stream_ftol_005a0f98`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596a50-1312/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`scale-field`, `note-base`, `note-stride`, `count-sign`). Four x87 control words cross 20 scenarios that vary the note count (0 through 255), the scale factor (zero, both signs, 1e9, infinities, NaN, denormal) and the signed value. The ftol endpoint pops `st(0)` and logs the converted integer; the note endpoint logs both arguments. Each case compares the ordered log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is non-periodic.

## Dropped controls

None. All four planned mutations were material and detected.

Not admitted: no grouped-build dependency is exposed by this leaf. No startup or gameplay acceptance.
