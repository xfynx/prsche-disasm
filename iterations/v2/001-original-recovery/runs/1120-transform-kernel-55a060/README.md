# Run1120: transform kernel 0055a060

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: 3 mutations detected.

One 245-byte body at `0055a060..0055a155` from the `0055a930` transform dispatch, recovered through the supplemental index entry added in `transform-dispatch-kernels.jsonl`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

For each of `count` elements it projects a source vertex through the transform matrix pair into the shadow destination: X and Y are matrix dot products scaled by the projection constants and offset by their centers, the reciprocal depth is divided when the depth is nonzero (else the zero reciprocal constant), and the Z result is biased and scaled into the destination. It advances the source by the source stride, the destination by the destination stride and a matrix cursor by 12 bytes, then writes the advanced cursors back to the shadow globals. `RET`.

## State ownership

Reuses canonical transform owners from Run986/Run1008 (`transform_shadow_source/source_arg/dest`, `transform_source_stride`, `transform_destination_stride`, `_DAT_005b24a8`, and the projection constants) and the Run848 owner `transform_matrix_006a3b38` (`const void*`, admitted symbol `?transform_matrix_006a3b38@porsche@@3PBXB`). The former local `transform_shadow_depth_006a3b38` was a duplicate declaration of that cell; the native proof links [a fixture-only canonical excerpt](canonical_transform_1120.cpp) instead of defining it.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-transform-kernel-55a060-1120/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with counts 1-4, varied matrix contents and both depth branches. Each case compares the whole arena, the shadow globals, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Generator improvements made for this body: x87 one-operand spellings (`fmul st(1)`, `faddp st(1)`) are normalized to the accepted `st,st(N)` / `st(N),st` forms. Dropped controls: `loop-count` crashed the mutant; `reciprocal-source`, `center-x`, `depth-bias` had no unique anchor.

No startup or gameplay acceptance.
