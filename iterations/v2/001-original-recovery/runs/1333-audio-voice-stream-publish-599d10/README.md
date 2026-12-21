# Run 1333: audio voice stream publish (`00599d10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the fixture passed a negative value larger than the block length, which the original body turns into a negative copy count, so the scenario was clamped to the block length.

One 301-byte body at `00599d10..00599e3c`, 119 instructions, indexed automatically as `FUN_00599d10`. It is the publish callee of `00599c20` ([Run1329](../1329-audio-voice-stream-consume-599c20/README.md)). [Scope evidence](scope-evidence.json) pins every instruction and body hash `6a9fdca44ddba711228184b2369a218e2a0cb55f1226faad14a078d02e714d95`; the two relocations are direct calls to `00599e40`.

## Recovered behavior

`void __cdecl audio_voice_stream_publish_00599d10(void* stream, void** source, std::int32_t value)`.

The symbol and argument shape come from the Run1329 measurement.

- If `stream+0x24` (staged dwords) is positive, the copy source is the staging buffer `stream+0x30` and the source end is the incoming `*source`; otherwise the copy source is `*source` and the source end is `*source + stream+0x1c*4` (block length).
- Zero value: copies the block length dwords from the copy source into the ring at `stream+0x828`, subtracts the block length from `stream+0x20` (capacity), sets `stream+0x28` (ring index) to the block length, clears `stream+0x24` and `stream+0x2c`, and writes the source end back to `*source`.
- Positive value: copies the value dwords into the ring, crossfades through `audio_voice_crossfade_00599e40(source, source_end, ring+value*4, block length, value)`, adds block length plus value to the ring index, subtracts the block length from the capacity, clears the staged and tail dwords, and writes the source start back to `*source`.
- Negative value: crossfades from the ring, copies block length plus value dwords from the source cursor into the ring after the block, subtracts twice the block length from the capacity, adds twice the block length plus value to the ring index, clears the staged and tail dwords, and writes the source end back to `*source`.

## State ownership

Reads and writes `stream+0x1c` (block length), `stream+0x20` (capacity), `stream+0x24` (staged dwords), `stream+0x28` (ring index), `stream+0x2c` (tail), the staging buffer `stream+0x30` and the ring `stream+0x828`. Writes `*source`. No globals.

## Unowned callees exposed by admission

`00599e40` (crossfade) had no registry owner or tree definition; it is recovered in this batch as [Run1332](../1332-audio-voice-crossfade-599e40/README.md).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00599d10-1333/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`staged-branch`, `value-branch`, `ring-end`, `ring-length`, `negative-source`). Four x87 control words cross 20 scenarios over block lengths 1 through 6, values -3 through 7 clamped to the block length, staged counts of zero and positive, and varying capacity, ring index and tail. Each case compares the ordered crossfade log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected; Attempt 001 failed in the fixture, not in a mutation.
