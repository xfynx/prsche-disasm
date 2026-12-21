# Run 1336: audio voice interpolating callback (`0059cc60`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: **PASS**, 7 mutations detected. Earlier immutable attempts are preserved: 001 was a fixture compile error (`fadd st,st(0), st(0)` and `fsubp st(1)` are not accepted by the inline assembler, rewritten to the equivalent `fadd st,st(0)` and `fsubp st(1),st`); 002 left `fraction-scale` undetected because the scenario generator made the fractional step always zero; 003 dropped `loop-gate` after the mutant ran off the arena instead of diverging; 004 dropped `step-or`, which was not material because the two operands occupy disjoint bit ranges.

One 258-byte body at `0059cc60..0059cd62`, 86 instructions, ending at the last `ret`. Ghidra indexes the entry only as the data label `LAB_0059cc60`, so [audio-voice-nodes.jsonl](../../../../../research/binary-index/supplemental/audio-voice-nodes.jsonl) records the raw-PE extent; the single incoming reference is the handler immediate stored at `0059c101` by `0059c080` (Run1325). [Scope evidence](scope-evidence.json) pins every instruction and body hash `17109352d90d694fc0758bef7af3e6a42c63b71a515a0a4721ec81d046c5cf3b`; the six relocations are four float-constant reads.

## Recovered behavior

`int __cdecl audio_voice_callback_0059cc60(int count, float* source, float* dest, int* index, unsigned* position, unsigned index_step, unsigned position_step)`.

The symbol comes from the Run1325 measurement (`audio_voice_callback_0059cc60`); the body supplies the seven arguments and the integer return.

- Composes a 32-bit fixed-point step from `index_step << 16 | position_step >> 16` and reduces `*position` to its integer part.
- For each of `count` samples: converts the current 16.16 position to a fractional weight `t`, advances the position by the step (low word stays in `*position`, the carry moves `*index`), and evaluates the four-point cubic reconstruction of `source[index-1 .. index+2]` with the weight `t` and the read constants `1/65536` (`005c1818`), `3.0` (`005b2600`), `0.5` (`005b23f0`) and `5.0` (`005b2400`).
- Stores one float per sample at `dest`, then writes the final position back scaled by `0x10000`. A non-positive count skips the loop and only scales `*position`.

## State ownership

Writes `*position`, `*index` and `count` destination floats. No globals are written; the four read constants are inputs. All general registers are preserved.

## Unowned callees exposed by admission

None; the body has no call or jump relocation. The four read constants `005c1818`, `005b2600`, `005b23f0` and `005b2400` have no canonical owner in the closure and are proof-only transport named by value (`audio_voice_fraction_scale_005c1818`, `audio_voice_three_005b2600`, `audio_voice_selector_scale_005b23f0`, `audio_voice_five_005b2400`; the last name reuses Run1311's declaration).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-audio-voice-0059cc60-1336/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`fraction-scale`, `position-mask`, `fsubp-sign`, `index-store`, `index-add`, `dest-stride`, `position-store`). Four x87 control words cross 20 scenarios with counts 0 through 12, index starts 1 through 9, varying index and position steps, and non-periodic sample and arena fills. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`loop-gate` was dropped after the mutant entered the sample loop with a non-positive counter and faulted; `step-or` was dropped as non-material because `index_step << 16` and `position_step >> 16` occupy disjoint bit ranges, so OR and XOR agree.
