# Run 1329: audio voice stream consume (`00599c20`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the mutation named `capacity-update` produced a Windows installer-detection launch error (WinError740), so it was renamed `capacity-store` without changing its anchors.

One 233-byte body at `00599c20..00599d08`, 96 instructions, indexed automatically as `FUN_00599c20`. It is the stream consume callee of `00599fe0` from [Run1324](../1324-audio-voice-process-599fe0/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `f863519e0a813c6742802afa46c3983c0842ec9cc0e8e59ed40d61bea117d7c3`; the four relocations are four direct calls.

## Recovered behavior

`std::int32_t __cdecl audio_voice_stream_consume_00599c20(void* stream, std::int32_t count, void* source, void* destination)`.

- Asks `audio_voice_stream_read_00599f30(stream, &count, &destination)` for the available count and data pointer, accumulating its return in a local total. A zero count returns the total immediately.
- While the count is positive and `stream+0x20` (capacity) is at least `stream+0x1c` (block length): when capacity is below twice the block length it decodes nothing; otherwise it decodes one block through `audio_voice_stream_decode_00599b00(block, stream+0x14, stream+0xc, stream+0x18)`. It then publishes through `audio_voice_stream_publish_00599d10(stream, &source, decoded)` and reads the next chunk through the same read endpoint.
- After the loop, a positive decoded count copies `stream+0x1c` dwords from `source` into the staging buffer `stream+0x30`, records `stream+0x24`, and advances the source.
- A remaining positive count is clamped to the capacity, copied dword-wise to the destination, and subtracted from the capacity and added to the total.
- Returns the accumulated total in `EAX`; `EBX`, `EBP`, `ESI` and `EDI` are preserved.

The symbol comes from the Run1324 measurement. The body reads four stack arguments and returns an int, so the declaration is the cdecl four-argument form; the two pointer arguments start as the source and destination buffers and their stack slots are handed to the read endpoint.

## State ownership

Reads and writes `stream+0x20` (capacity), `stream+0x24` (staged dwords), the staging buffer at `stream+0x30` and the source/destination slots. The read and decode endpoints own the ring-buffer fields; the publish endpoint owns the source advance. No globals.

## Unowned callees exposed by admission

`00599f30` (ring-buffer read), `00599b00` (block decode) and `00599d10` (publish) have no registry owner or tree definition; `00599d10` itself calls `00599e40`, another unowned body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00599c20-1329/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`capacity-gate`, `double-capacity-gate`, `capacity-store`, `staging-dwords`, `result-accumulate`). Four x87 control words cross 20 scenarios with block lengths 1 through 5, six capacity relations (below the block, equal, below twice, equal twice, above, zero), and a read endpoint that alternates zero and positive counts. Each case compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
