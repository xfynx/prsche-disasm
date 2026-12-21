# Run 1326: audio voice set level (`0059bdf0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 3 mutations detected.

One 12-byte body at `0059bdf0..0059bdfb`, 4 instructions, indexed automatically as `FUN_0059bdf0`. It is the level setter declared run-locally by [Run1322](../1322-audio-voice-note-apply-599830/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `37f932b7b28f282c0f12c23d779422b7aacf259922067721cbcf03f2577f9b7c`; the body has no relocations.

## Recovered behavior

`void __cdecl audio_voice_set_level_0059bdf0(std::uint32_t object, std::uint32_t level)`.

- Stores the second argument at `object+0x18`.

The symbol and the two-argument cdecl ABI come from the Run1322 measurement; the body confirms both.

## State ownership

Writes `object+0x18`. No globals, no calls and no other fields.

## Unowned callees exposed by admission

None; the body has no call or jump relocation.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0059bdf0-1326/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`field-offset`, `stored-register`, `level-source`). Four x87 control words cross 20 scenarios with zero, boundary, sign-bit and varied level words. Each case compares the whole arena (the object including the written level field), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All three planned mutations were material and detected.
