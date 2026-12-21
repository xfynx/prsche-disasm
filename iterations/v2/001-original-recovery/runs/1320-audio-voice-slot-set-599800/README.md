# Run 1320: audio voice slot set (`00599800`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 4 mutations detected. Attempt 001 is preserved: it failed on the fixture's raw call identity because it patched the relocation offset (`0x1b`) instead of the call opcode (`0x1a`); the fixture was corrected to `0x1a`.

One 33-byte body at `00599800..00599820`, 11 instructions, indexed automatically as `FUN_00599800`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `f48ff99aad0d9c914cefd8b84ad15557351e7b1d019d8c719e118198662da552`; the two relocations are the voice-table global read and one direct call.

## Recovered behavior

`void __cdecl audio_voice_slot_set_00599800(std::uint32_t slot_index, std::uint32_t value)`.

- Computes `slot = &voice_table[slot_index]` with a `0x50`-byte stride.
- Stores `value` at `slot+4`.
- Calls `audio_mixer_refresh_gain_005980a0(slot)` and returns. `eax` still holds the slot pointer, but the caller ignores it.

## State ownership

The caller-provided voice table is read and its `+4` field written. No other state. The refresh callee is owned by [Run479](../../479-audio-mixer-ramp-stop/README.md).

## Unowned callees exposed by admission

None. `005980a0` is owned; the only other relocation is the `006b17d0` data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00599800-1320/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`slot-stride`, `index-scale`, `value-offset`, `value-source`). Four x87 control words cross 20 scenarios with eight slot alignments, varied values, and a logging refresh endpoint. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

The planned `refresh-argument` mutation was dropped because its anchor was not unique in the generated source.
