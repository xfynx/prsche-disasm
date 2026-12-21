# Run 1337: audio voice stream callback (`0059be00`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 8 mutations detected. Earlier immutable attempts are preserved: 001 crashed in the original body because the generated signature typed the third argument as `int` although both major paths use it as a destination buffer (`int* a3`), corrected from the body; 002 stopped at the non-material `array-limit` control; 003 re-ran with a retuned handler stub and dropped that control.

One 627-byte body at `0059be00..0059c073`, 244 instructions, ending at the last `ret` after the complete reachable range. Ghidra indexes the entry only as the data label `LAB_0059be00`, so [audio-voice-nodes.jsonl](../../../../../research/binary-index/supplemental/audio-voice-nodes.jsonl) records the raw-PE extent; the single incoming reference is the handler immediate stored at `0059c08e` by `0059c080` (Run1325). [Scope evidence](scope-evidence.json) pins every instruction and body hash `e8f96fba74a40083619a8ab96b8c9cd0801f97ef69d58a35755c5c272c6bff03`; the body has no relocations.

## Recovered behavior

`int __cdecl audio_voice_callback_0059be00(void* object, int a2, int* a3, int* a4, int a5)`.

The symbol comes from the Run1325 measurement (`audio_voice_callback_0059be00`); the body supplies the five arguments and the integer return.

- If the phase at `object+0x18` equals `0x10000`: when the `object+0x1c` flag is clear it computes an output count from `object+0x22 - object+0x20 + a2`, otherwise it copies `object+0x24..` to `a4`. It then calls `(*object)->[1](*object, count, a3, a4_cursor, (short)object[0xa])`. A positive result continues the ring update; otherwise the flag is set and the `object+0x22`-entry array is cleared.
- Otherwise it advances a fractional position `([object+0x18]*a2 + [object+0x14]) >> 16`, fills `a3` (zeroing or copying `object+0x24..` depending on the flag), and when the position is positive and `*object` is non-null calls the same `[1]` endpoint. It then calls `[object+0xc](...)` with seven arguments, updates `object+0x14` from the returned position, and refills `object+0x24..` from `a3`.

## State ownership

Writes `object+0x14`, `object+0x1c`, the `object+0x24` array and the `a3`/`a4` buffers. The two endpoints at `(*object)+4` and `object+0xc` are caller-provided function pointers; the fixture substitutes logging stubs. No globals are touched.

## Unowned callees exposed by admission

None direct; both calls are indirect through the object. The endpoint targets are not named boundaries, so admission exposes no new symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-0059be00-1337/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`phase-compare`, `step-multiply`, `position-shift`, `zero-store`, `phase-write`, `zero-limit`, `tail-loop`, `result-gate`). Four x87 control words cross 20 scenarios with both phase paths, both flag states, signed and zero field sizes, null and non-null sub-objects, positive and non-positive endpoint returns, and non-periodic object, sub-object, destination and arena fills. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`array-limit` (`cmp word ptr [ebx + 0x22], ax` -> `[ebx + 0x20]`) was not detected in three attempts, so it was dropped as non-material for this fixture rather than kept as a false control.
