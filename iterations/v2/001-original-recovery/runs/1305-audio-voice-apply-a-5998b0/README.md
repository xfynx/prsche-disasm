# Run 1305: audio voice apply A (`005998b0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 3 mutations detected.

One 40-byte body at `005998b0..005998d7`, 14 instructions, indexed automatically as `FUN_005998b0`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `f62ea5b0cbc76db89f5fc4f6e5ef6596aa99448a317b1a93162313df4e1d46d0`; the two relocations are the voice-table cell and the direct call.

## Recovered behavior

`std::uint32_t __cdecl audio_voice_apply_a_005998b0(std::int32_t index, std::uint32_t value)`.

- Forms `entry = [006b17d0] + index*80` (`index*5 << 4`) and loads `entry[0x40]`.
- If that pointer is non-null it calls `audio_voice_level_00599fa0(pointer, value)` and cleans the two arguments with `add esp, 8`; otherwise it returns immediately.
- The first argument is an array index, not a pointer: `lea eax, [eax+eax*4]; shl eax, 4` is the 80-byte stride. Run 1301's measurement already declared `std::int32_t index`.

## State ownership

Run-local pointer cell `audio_backend_voice_table_006b17d0` (no canonical owner in the current closure; distinct from the `006b489c` table used by the `00596d50` family). The call target `00599fa0` is recovered in Run1304 of this batch and is a proof-only stub here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005998b0-1305/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a signed index, both a null and a populated entry slot, and a logging `00599fa0` stub. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All three planned mutations (index scale, entry offset, argument load) were material and detected.
