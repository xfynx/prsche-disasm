# Run 1328: audio voice resample handler (`0059cf70`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the generated `pushal`/`popal` mnemonics were rejected by MASM and were corrected to `pushad`/`popad` (same opcodes).

One 202-byte body at `0059cf70..0059d039`, 83 instructions, indexed automatically as `FUN_0059cf70`. It is one of the handler pointers stored at `object+0xc` by [Run1325](../1325-audio-voice-stream-init-59c080/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `423f5d7d19edc7c1ec127454845afb2ad9b866cc78bf11e8a2595b38a7c9ef34`; the ten relocations are absolute references to the two fixed-point globals. There are no calls.

## Recovered behavior

`void __cdecl audio_voice_callback_0059cf70(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step)`.

The body saves every register (`pushad`) and reads seven stack arguments. It keeps a 64-bit fixed-point position in the globals `005e3b80` (low dword, updated every output) and `005e3b84` (high dword, only read through the 64-bit `fild`) plus the float scale `005e3b88`:

- For every output sample, interpolates `source[index] + (source[index+1] - source[index]) * float(position64) * scale`, writing one float to `destination`.
- Advances `position` by `position_step` and `index` by `index_step`, propagating the carry of the low-dword addition into `index`.
- Processes two samples per iteration while `count >= 2`, then one more sample when the remaining count is odd.
- Stores the final low position dword back to `005e3b80`, writes the final position to `*position` and the final index to `*index`, and restores every register.

The symbol comes from the Run1325 measurement. The body reads seven stack arguments and returns nothing, so the declaration is completed to the cdecl seven-argument form; the symbol name is kept.

## State ownership

Reads and writes the low dword of `005e3b80`; reads the high dword `005e3b84` and the scale `005e3b88` without writing them. Writes the destination floats, `*position` and `*index`. All registers are preserved through `pushad`/`popad`.

## Unowned callees exposed by admission

None. The body contains no calls; it only touches the two globals.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-0059cf70-1328/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`loop-gate`, `tail-test`, `position-store`, `index-store`, `position-advance`). Four x87 control words cross 20 scenarios with counts 0 through 12, zero to two index steps, position steps that do and do not carry out of the low dword, four scales, and a nonzero high dword so the 64-bit `fild` is exercised. Each case compares the whole arena, the position globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations were material and detected.
