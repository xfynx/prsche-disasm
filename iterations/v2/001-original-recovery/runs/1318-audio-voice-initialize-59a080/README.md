# Run 1318: audio voice initializer (`0059a080`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 5 mutations detected. Attempt 001 failed to compile (`offset` missing on the callback immediate); attempt 002 diverged on mapped state because the fixture did not patch the callback and call sites.

One 105-byte body at `0059a080..0059a0e8`, 30 instructions, indexed automatically as `FUN_0059a080`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `acdfe6393ef81527ee1fd412e51c460be5a0d91cba5f7b6f970b77028bed9fc9`; the three relocations are the `00599fe0` callback immediate and the two direct calls.

## Recovered behavior

`int __cdecl audio_voice_initialize_0059a080(void* object, void* descriptor, int index)`.

- Stores `00599fe0` at `object+4` as the voice callback.
- A non-negative index is resolved through `audio_pcm_channel_owner_00589710` and `audio_pcm_stream_find_0059c130`, and the resulting stream slot is stored at `object+0x10`; a negative index stores `-1`.
- Fills the object from the descriptor: `+0xc = descriptor+6`, `+0x14 = 1.0f`, `+0x18 = 0`, `+0x1c = descriptor[1]<<1`, `+0x20 = *(uint32*)(descriptor+2)`, `+0x24 = 0`, `+0x28 = 0`. Returns 0.

## State ownership

Only the caller-provided object is written; the descriptor is read. Callees: `audio_pcm_channel_owner_00589710` (owned by [Run493](../../493-audio-pcm-constructors/README.md)) and `audio_pcm_stream_find_0059c130` (owned by [Run501](../../501-audio-pcm-stream-lookup/README.md)). The stored callback `00599fe0` has no recovered owner and is declared run-locally as `audio_voice_process_00599fe0`.

## Unowned callees exposed by admission

`00599fe0` is an unindexed-as-code-owner callback whose address is stored, not called. Both direct call targets are owned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-0059a080-1318/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with five object alignments, seven descriptor alignments, signed indices -4..4 and logging stubs for both calls. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
