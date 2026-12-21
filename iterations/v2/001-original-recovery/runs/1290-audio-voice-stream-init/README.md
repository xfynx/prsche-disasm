# Run 1290: audio voice stream init (`00596f20`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 229-byte body at `00596f20..00597004`, 83 instructions. [Scope evidence](scope-evidence.json) pins every instruction, body hash `c96fb7df68b628b707e155c2c033d6258ab764fa9c070c88c1e0afbd475f60c3`, and all nine relocations (one data, eight calls).

## Recovered behavior

`std::int32_t __cdecl audio_voice_stream_init_00596f20(void* voice, const void* format)`.

- The 16-bit field `format[2]` is sign-extended into a voice index; the table base is `[006b489c]` and the entry is `base + index*248` (`index*8*31`).
- Six entry words at `+0x18..+0x28` and `+0xc4` are cleared; the index is written to `voice[0]`.
- Three list nodes are built and inserted: `0059a3e0(format[0x14], format[4], format[8], format[0xc], format[0x10])`, `0058aae0(0xc)`, `0059a3d0(node)`, then `00596cd0(head, node)` after each.
- When `format[0x18]` is nonzero, `0058aae0(0x1818)` is initialized through `0059a080(block, format[0x18], handle)` and inserted as a fourth node. `handle` is `-1` when `format[0x10]` is nonzero, else the spilled index.
- Returns 1 on every path.

The two incoming argument stack slots are reused as spills (`[esp+0x1c]` and `[esp+0x20]`) after the arguments are consumed. All five callees are `__cdecl`; the single `add esp,0x34` plus the branch-local `add esp,0x18` clean exactly the 13 and 6 pushed dwords.

The requested declaration was `void`. The body sets EAX=1 on every exit, so the header declares `std::int32_t`.

## State ownership

Run-local pointer cell `audio_backend_voice_table_006b489c` (no canonical owner in the current closure). Reused canonical `application_audio_backend_allocate_0058aae0` from `porsche/application_audio_device.hpp`, `audio_mixer_insert_node_00596cd0` and `audio_mixer_initialize_output_0059a3d0` from the Run486 declarations.

Owner conflicts: `00596cd0` and `0059a3d0` have recovered definitions in `runs/486-audio-mixer-configuration` (and `00596cd0` again in `runs/512-audio-nibble-decoders`) but no `functions.json` registry entry. They are unregistered source-tree owners, not admitted canonical ownership.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596f20-1290/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios that vary the voice index, the format count byte and every consumed field, including zero and nonzero `format[0x10]`/`format[0x18]`. Each case compares the ordered allocation/insert/init log with arguments, the whole arena (voice table entry, list nodes, records), the table cell, return register, x87 control/status/top, stack balance and nonvolatile registers.

Attempt 001 is preserved. Its `voice-table-base` control dereferenced the adjacent cell and faulted; it was replaced by `voice-slot-stride`.

Not admitted: a grouped build would expose the still-unowned transitive callees `0059a3e0` and `0059a080`. No startup or gameplay acceptance.
