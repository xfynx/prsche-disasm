# Run 1304: audio voice level (`00599fa0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 diverged on the return register because the harness left the call target in `eax`; attempt 002 loads the target through `edx` and zeroes `eax` first: **PASS**.

One 61-byte body at `00599fa0..00599fdc`, 17 instructions, indexed automatically as `FUN_00599fa0`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `31f8c2c04572ca94f1846308b3ff4261e7a0313ad6ea7683eceabc5fa6566c33`; the three relocations are float constants.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_level_00599fa0(std::uint32_t entry, std::uint32_t value)`.

- Computes `f = (float)value * (1/4096)` and stores it as a float at `entry + 0x14`.
- If `f < 0.5` (x87 C0 set), pops the value and clamps the store to `0x3f000000` (0.5f).
- Otherwise it pops and compares against `2.0`: if `f > 2.0` it overwrites the store with `0x40000000` (2.0f).
- The measurement declared it as returning a value; the body leaves `eax` from the last `fnstsw`, so the return is incidental (the status-word low half). It is kept as `std::uint32_t` to match the callers' declaration.

## State ownership

The only state written is the caller-provided `entry` block field at `+0x14` (float). The three read constants (`005c178c` float 1/4096, `005b2778` double 0.5, `005b6948` double 2.0) have no canonical owner in the current closure and are proof-only transport named `audio_voice_pitch_scale_005c178c`, `audio_voice_clamp_low_005b2778`, `audio_voice_clamp_high_005b6948`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00599fa0-1304/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios whose integer input spans below, at and above both clamp bounds; the entry block starts with a sentinel at `+0x14`. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All three planned mutations (multiply operator, lower-clamp condition, upper-clamp value) were material and detected. Attempt 001 is preserved as a superseded harness run, not a dropped control.
