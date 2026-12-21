# Run 1335: audio voice four-sample mixer (`0059d350`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the mutation named `destination-stride` halved the aligned `movaps` store stride and faulted with an access violation, so it was replaced by `tail-stride`.

One 660-byte body at `0059d350..0059d5e3`, 160 instructions, indexed automatically as `FUN_0059d350`. It is one of the handler pointers stored at `object+0xc` by [Run1325](../1325-audio-voice-stream-init-59c080/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `649bf764a4dff50d1e4d7a0152026d231d61309f05fe963e277e64c39accfabb`; the 46 relocations are absolute references to the SSE scratch area `005e3c10..005e3cb4`.

## Recovered behavior

`void __cdecl audio_voice_callback_0059d350(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step)`.

The symbol comes from the Run1325 measurement.

- Saves every register (`pushad`) and reads seven stack arguments, keeping the real stack pointer in `005e3cb0` while `ESP` serves as a four-lane scratch register for `source[index-1 .. index+2]`.
- Advances the 64-bit fixed-point position by `position_step` and the index by `index_step` plus the position carry, converts the fractional words with `cvtpi2ps`, and evaluates the four-point weighted reconstruction against coefficients at `005e3c10`, `005e3c70`, `005e3c80`, `005e3c90` and `005e3ca0`, storing four floats per iteration (`movaps`) while `count >= 4`.
- Handles the remaining `count % 4` samples with the scalar `movss` path.
- Restores `ESP` from `005e3cb0`, writes the final index to `*index` and the final position to `*position`, then `popad`/`leave`.

## State ownership

Uses `005e3c10..005e3cb4` as working scratch (written and read), writes the destination floats, `*index` and `*position`. All general registers are preserved through `pushad`/`popad`; the stack pointer is restored through the saved cell.

## Unowned callees exposed by admission

None. The body contains no calls; every relocation is a scratch-area reference.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-0059d350-1335/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`main-gate`, `loop-back`, `weight-source`, `tail-stride`, `tail-gate`). Four x87 control words cross 20 scenarios with counts 0 through 20, index starts 0 through 3, zero to two index steps, position steps that do and do not carry, and non-periodic source and scratch fills. Each case compares the whole arena, the scratch state (excluding the saved stack pointer), `*index` and `*position`, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`destination-stride` was dropped after Attempt 001 faulted on an unaligned `movaps`; `tail-stride` covers the destination cursor without an alignment hazard.
