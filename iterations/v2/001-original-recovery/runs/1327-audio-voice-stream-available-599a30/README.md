# Run 1327: audio voice stream available (`00599a30`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5 mutations detected.

One 208-byte body at `00599a30..00599aff`, 91 instructions, indexed automatically as `FUN_00599a30`. It is the available-count helper called by [Run1324](../1324-audio-voice-process-599fe0/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `44f14917a52564bf65b0269f7b46b1dbac9a45c4d887c687f10a048810e12a99`; the single relocation is the direct call to `00599b00`.

## Recovered behavior

`std::int32_t __cdecl audio_voice_stream_available_00599a30(void* stream, std::int32_t count)`.

- If `count` is not greater than `stream+0x28`, returns zero.
- Otherwise subtracts that value and walks the block ring: block size `stream+0x1c`, level `stream+0x20`, handle `stream+0x14`. When the level covers at least two blocks it calls `audio_voice_stream_fill_00599b00(block, handle, &a, &b)` and takes its signed result as the span; otherwise it takes one block. The level is reduced and a cursor kept in the second argument's stack slot advances by the span.
- Finally compares the accumulated span with the watermark at `stream+0x24` and returns `span - watermark` when positive, else zero.

There is no measurement name for this helper; the symbol describes its role. The second argument is both the requested count and, after the ring walk starts, the cursor scratch slot the body writes through the caller's stack copy.

## State ownership

Reads `stream+0xc`, `+0x14`, `+0x18`, `+0x1c`, `+0x20`, `+0x24`, `+0x28`; writes no stream fields and no globals. The fill endpoint writes the two out words, and the body reuses the caller's second argument slot as cursor scratch.

## Unowned callees exposed by admission

`00599b00` (block fill endpoint) has no registry owner or tree definition.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-00599a30-1327/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`entry-compare`, `block-branch`, `fill-result`, `loop-decrement`, `watermark-field`). Four x87 control words cross 20 scenarios with levels below, inside and above two blocks, fill results of `-1`, `0` and `1`, varied block sizes, request counts and watermarks on both sides of the span. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
