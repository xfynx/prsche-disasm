# Run1113: transform primary kernel `00559be0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 156-byte body at `00559be0..00559c7c`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559be0` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559be0(int count, const float* source, float* destination)` walks `count` vertices with the dword cursor `[transform_shadow_enable_006a3b20]` and the source stride `005df35c` cached in a register. For each vertex it reads the matrix index `[cursor]`, advances the cursor by 4, computes `source_vertex = source + index*005df35c` and `destination_vertex = destination + index*005df360`, publishes them to `006a3b28`/`006a3b18`, and projects:

- `w = source_vertex.z != 0 ? _DAT_005b24a8 / source_vertex.z : 10000.0f` (the branch tests the raw z bit pattern, so `-0.0` takes the reciprocal path)
- `destination_vertex.x = (319.5f*w) * source_vertex.x + 319.5f`
- `destination_vertex.y = 239.5f - (source_vertex.y * 319.5f) * w`
- `destination_vertex.z = (source_vertex.z - 1.0001f) * 4e-5f`
- `destination_vertex.w = w`

Every intermediate stays on the x87 stack in extended precision; only each final store rounds to float. Finally the advanced cursor is stored back to `006a3b20`. `RET`. No calls.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c` and `transform_destination_stride_005df360` (`std::uint32_t`), `transform_shadow_enable_006a3b20` (`std::uint32_t`), `transform_shadow_source_006a3b28` (`const float*`) and `transform_shadow_dest_006a3b18` (`float*`); plus canonical Run1008 `_DAT_005b24a8` (`float`, global namespace). Run-local constant owners, values read from the original data section: `transform_zero_reciprocal_005b2764` (10000.0f), `transform_projection_scale_x_005e19b8` (319.5f), `transform_projection_scale_y_005e19bc` (319.5f), `transform_projection_center_x_005e19c0` (319.5f), `transform_projection_center_y_005e19c4` (239.5f), `transform_depth_bias_005e19a4` (1.0001f) and `transform_depth_scale_005e19b4` (4e-5f).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559be0-1113/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, zero/`-0.0`/normal z, varying matrix indices). Each case compares the shadow globals, the whole arena (matrix and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: all six kept mutations (`reciprocal-op`, `y-center-op`, `zero-branch`, `depth-bias-op`, `shadow-enable-store`, `w-store`) were detected.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
