# Run1296: audio voice index dispatch (`00599a00`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 4 mutations detected.

One 39-byte body at `00599a00..00599a26`, 15 instructions. [Scope evidence](scope-evidence.json) pins every instruction, body hash `d3c8bdbb790257ecd9df82e790091afe097771d333392fd10c85ec6bac86a33c`, and the one data relocation.

## Recovered behavior

`std::int32_t __cdecl audio_voice_index_dispatch_00599a00(std::int32_t index)`.

- Scales the index by 5 then by 16: entry stride is **0x50 bytes** (80) in the table rooted at `006b17d0`.
- Reads the 32-bit function pointer at `entry+0x38`; when it is null, returns `-1` (`or eax, -1`).
- Otherwise pushes the 32-bit argument at `entry+0x3c`, calls the function pointer, discards the argument and returns the callee result.

## State ownership

Run-local raw cell (no shared owner yet): `audio_voice_index_table_006b17d0`. The function-pointer target is an indirect boundary; it stays a controlled typed endpoint in the fixture (`audio_voice_index_target_00599a00`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00599a00-1296/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the index from -3 to 5, the table target between null and an endpoint, and the entry argument. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-003 are preserved. Attempt 001 failed at link (the fixture did not yet define the table cell). Attempts 002 and 003 crashed because the fixture first modelled the entry stride as 0x140; the body's `lea eax,[eax+eax*4]` + `shl eax,4` proves 0x50, and the fixture was corrected. Dropped controls: `index-scale`, `entry-scale` and `target-field` read a non-entry location and crashed on a garbage function pointer instead of producing a controlled divergence, so they were not kept as false controls; the remaining mutations cover the argument field, the pushed register, and both result paths.

Not admitted: a grouped build would expose the still-unowned `006b17d0` consumers and every table target. No startup or gameplay acceptance.
