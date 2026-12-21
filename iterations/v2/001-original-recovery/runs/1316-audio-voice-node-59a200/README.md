# Run 1316: audio voice node callback (`0059a200`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 5 mutations detected.

One 239-byte body at `0059a200..0059a2ee`, 91 instructions, ending at the first `ret`. Ghidra indexes the entry only as the data label `LAB_0059a200`, so [audio-voice-nodes.jsonl](../../../../../research/binary-index/supplemental/audio-voice-nodes.jsonl) records the raw-PE extent; the single incoming reference is the callback immediate stored at `0059a336` by `0059a330` (Run1308). [Scope evidence](scope-evidence.json) pins every instruction and body hash `ddc458eb394a6407112f6350b0b10a49af211e4a9e7a981c4993912a77affeae`; the nine relocations are eight float-constant reads and one direct call.

## Recovered behavior

`int __cdecl audio_voice_node_0059a200(void* node, int count, float* source, float* dest)`.

- `node[0]` is an object pointer. When non-null, calls `object->[1]` as `(object, count, dest, source, (short)node[0xa])`; a non-positive result skips the rest and returns it in `eax`.
- Otherwise advances the phase at `node+0x10` by the step at `node+0x14` and clamps it to the target at `node+0xc`, then derives four coefficients (`+0x18..+0x28`) from the phase through `tan(phase*pi)`, `sqrt(2.0)` and the 1.0 clamp.
- Calls `audio_voice_filter_0059a190(node+0xc, count, source, dest)` and returns `count`.

## State ownership

The caller-provided node block (`+0xc..+0x2c`) is the only state written. The five read constants have no canonical owner in the closure and are proof-only transport named by value: `audio_voice_zero_005b23f8` (0.0f), `audio_voice_pi_005c17f8` (pi), `audio_voice_two_005b6948` (double 2.0), `audio_voice_one_005b24a8` (1.0f), `audio_voice_minus_two_005b2628` (-2.0f). The filter callee is declared run-locally from [filter-59a190](../1317-audio-voice-filter-59a190/README.md).

## Unowned callees exposed by admission

`0059a190` is an unowned body reached by the direct tail call; it is recovered separately as Run1317. The `object->[1]` indirect call has no resolved target.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-0059a200-1316/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with five node alignments, signed selectors, varying phase/step/target, eight-sample source and destination buffers, and logging stubs for both call sites. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All five planned mutations (mix divide, feedback subtract, selector sign, coefficient scale, phase branch) were material and detected. The generated `fadd st,st(0), st(0)` was written as the equivalent two-operand `fadd st,st(0)` to assemble.
