# Run 1317: audio voice filter (`0059a190`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 5 mutations detected. Attempts 001-003 are preserved: a `fsubp st(1)` operand rejection (fixed to `fsubp st(1),st`), an access violation from the first stride mutation, and an endless-loop crash from the count-gate mutation.

One 99-byte body at `0059a190..0059a1f2`, 38 instructions, indexed automatically as `FUN_0059a190`. [Scope evidence](scope-evidence.json) pins every instruction and body hash `81d59b184a327fd3f371714c6ba450014e2bc7f18d547e9e291b0180f0470fc3`; the body has no relocations.

## Recovered behavior

`void __cdecl audio_voice_filter_0059a190(void* state, int count, float* source, float* dest)`.

- Runs `count` times; a non-positive count returns immediately.
- Per sample it mixes the four state weights at `state+0xc..+0x2c` with the source sample and the rotating history at `+0x20..+0x2c`, writes one filtered float to `dest`, and rotates the history entries.

## State ownership

The caller-provided state block (`+0xc..+0x2c`), the source buffer and the destination buffer are the only state read or written. No globals, no calls.

## Unowned callees exposed by admission

None; the body has no call or jump relocation.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-0059a190-1317/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with five state alignments, ten state coefficients, counts 0..10 and signed source samples. Each case compares the whole arena (state, source and destination), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

The original "source-stride" mutation (`sub edx, ecx` -> `add edx, ecx`) produced an access violation rather than a clean divergence and was replaced by the destination-stride mutation. The original "count-gate" mutation (`jle` -> `jg`) looped past the buffer and crashed; it was replaced by the accumulator-operation mutation. Both replacements are material and detected.
