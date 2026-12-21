# Run 1322: audio voice note apply (`00599830`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: **PASS**, 5 mutations detected. Earlier attempts are preserved: 001 `slot-stride` access violation; 002 `cache-test` access violation; 003 `device-compare` not detected; 004 `device-compare` still not detected; 005 `level-target` access violation.

One 120-byte body at `00599830..005998a7`, 44 instructions, indexed automatically as `FUN_00599830`. It is the note endpoint declared run-locally by [Run1312](../1312-audio-voice-handler-596a50/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `2924899a735bbcf8389c0be6ed4ba3e99d7cc54aff6c3fdce6fc082e60622211`; the seven relocations are three data reads and four direct calls.

## Recovered behavior

`void __cdecl audio_voice_note_apply_00599830(std::int32_t slot_index, std::int32_t level)`.

- Computes `slot = &voice_table[slot_index]` with a `0x50`-byte stride and clamps `level` to `0x40000` (signed `jle`).
- When the note object at `slot+0x44` is null, allocates `0x34` bytes, stores it, and initializes it with `audio_voice_stream_init_0059c080(object, format, flag)`, where `format` is the byte at `006b49a3` and `flag = (device_byte_006b48e5 >= 0x32)`. Tags `[object+8]=2` and inserts the object into the list head at `slot+0x34`.
- Calls `audio_voice_set_level_0059bdf0(object, level)`.

The measurement from Run1312 declared `audio_voice_note_apply_00599830(std::int16_t note, std::int32_t level)`. The body uses the full 32-bit first argument as an index without any 16-bit truncation, so the declaration is corrected to `std::int32_t slot_index`; the symbol name is kept.

## State ownership

Reads the voice table base `006b17d0` and the two device bytes; writes `slot+0x44`, the list head `slot+0x34`, the allocated note object, and the level field owned by the callee. No globals are written.

## Unowned callees exposed by admission

`0059c080` (three-argument stream/note initializer) and `0059bdf0` (two-word level setter) have no registry owner or tree definition. `0058aae0`, `00596cd0` are owned. Data cells `006b48e5`, `006b49a3` and `005b24a8` remain unowned proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-audio-voice-00599830-1322/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`level-clamp`, `node-tag`, `device-compare`, `format-source`, `insert-head`). Four x87 control words cross 20 scenarios with eight slot alignments, cached/uncached notes, boundary device bytes (`0x30..0x34`), varied format bytes and clamped, negative and extreme levels. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`slot-stride`, `cache-test` and `level-target` produced access violations rather than clean divergences and were dropped. `device-compare` (`cmp dl,0x32` -> `cmp dl,0x31`) was only detected after the fixture exercised `0x31` on the allocate path.
