# Run 1308: audio voice node initializer (`0059a330`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 4 mutations detected.

One 29-byte body at `0059a330..0059a34c`, 9 instructions. [Scope evidence](scope-evidence.json) pins every instruction and body hash `5e1de392da8898b5e24b7697fe544bd6c09fa50b0bde6523555aab1193a3afe7`; the single relocation is the callback immediate at offset 9.

## Recovered behavior

`void __cdecl audio_voice_node_init_0059a330(void* node)`.

- Stores the code address `0059a200` at `node[1]` (`+4`), then clears `node+0x2c`, `+0x30`, `+0x34`, `+0x38` and `+0x10` to zero. The body allocates nothing and reads no global; the stored pointer is the voice-node callback whose entry is `0059a200`.

## State ownership

Run-local callback symbol `audio_voice_node_callback_0059a200` (the unindexed code at `0059a200`, declared in the run header). No globals are read or written.

## Unowned callees exposed by admission

`0059a200` is an unindexed code pointer stored into the node; it is an unowned body that this packet exposes but does not call.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0059a330-1308/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with five node alignments and pre-filled arenas. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (two cleared-field offsets, the third cleared-field offset and the callback immediate) were material and detected.
