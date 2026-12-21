# Run 1334: audio voice eight-sample mixer (`0059d140`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5 mutations detected.

One 523-byte body at `0059d140..0059d34a`, 141 instructions, indexed automatically as `FUN_0059d140`. It is one of the handler pointers stored at `object+0xc` by [Run1325](../1325-audio-voice-stream-init-59c080/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `0c7569d91ec38ee2dece9cd7e41f10b7786f827b5d346f7f724ccacf3e207e34`; the 35 relocations are absolute references to the SSE scratch area `005e3ba0..005e3c04`.

## Recovered behavior

`void __cdecl audio_voice_callback_0059d140(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step)`.

The symbol comes from the Run1325 measurement.

- Saves every register (`pushad`) and reads seven stack arguments: sample count, source, destination, index cell, position cell, index step and position step.
- Loads four coefficient floats from `005e3ba0` and saves the real stack pointer to `005e3c00`; the body then uses `ESP` itself as an eight-lane scratch register while it gathers `source[index-1 .. index+2]` around each output sample.
- Advances the 64-bit fixed-point position by `position_step` and the index by `index_step` plus the position carry, converts the fractional words with `cvtpi2ps`, and writes eight interpolated floats per iteration (`movaps`) while `count >= 8`.
- Handles the remaining `count % 8` samples with the scalar `movss`/`cvtsi2ss` path.
- Restores `ESP` from `005e3c00`, writes the final index to `*index` and the final position to `*position`, then `popad`/`leave`.

## State ownership

Uses `005e3ba0..005e3c00` as working scratch (written and read), writes the destination floats, `*index` and `*position`. All general registers are preserved through `pushad`/`popad`; the stack pointer is restored through the saved cell.

## Unowned callees exposed by admission

None. The body contains no calls; every relocation is a scratch-area reference.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0059d140-1334/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`main-gate`, `loop-back`, `scale-source`, `destination-stride`, `tail-gate`). Four x87 control words cross 20 scenarios with counts 0 through 20, index starts 0 through 3, zero to two index steps, position steps that do and do not carry, and non-periodic source and scratch fills. Each case compares the whole arena, the scratch state (excluding the saved stack pointer), `*index` and `*position`, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
