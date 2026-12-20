# Run1109: transform primary kernel `0055a270`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 201-byte body at `0055a270..0055a338`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a270` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_0055a270(int count, const float* source, float* destination)` walks `count` vertices. For each vertex it reads the current matrix index `[transform_shadow_enable_006a3b20]` (a dword cursor, advanced by 4 per vertex), scales it by the source stride `005df35c` and destination stride `005df360`, and computes the source vertex, the 12-float matrix row base (`transform_shadow_arg_006a3b54 + index*12`) and the 8-float destination row. It publishes the source pointer to `006a3b28`, the destination pointer to `006a3b18` and the matrix row end to `006a3b24`.

Projection: `w = source.z != 0 ? 1.0f / source.z : 10000.0f` (the branch tests the raw z bit pattern, so `-0.0` takes the reciprocal path). `x` and `y` are copied to the matrix row, then `out.x = x*319.5f*w + 319.5f`, `out.y = 239.5f - y*319.5f*w`, `out.z = (z - 1.0001f) * 4e-5f`, `out.w = w`. Finally the advanced cursor is stored back to `006a3b20`. `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_shadow_enable_006a3b20`, `transform_shadow_arg_006a3b54`, `transform_shadow_source_006a3b28`, `transform_shadow_dest_006a3b18`, `transform_shadow_src_arg_006a3b24`; and canonical `_DAT_005b24a8` (Run1008). Run-local constant owners: `transform_zero_reciprocal_005b2764` (10000.0f), `transform_projection_scale_x_005e19b8`, `transform_projection_scale_y_005e19bc`, `transform_projection_center_x_005e19c0`, `transform_projection_center_y_005e19c4` (319.5/319.5/319.5/239.5), `transform_depth_bias_005e19a4` (1.0001f) and `transform_depth_scale_005e19b4` (4e-5f).

`006a3b20` is typed `std::uint32_t` canonically but is used here as a dword pointer cursor; the type is kept for symbol compatibility.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-transform-kernel-55a270-1109/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, zero/negative/normal z, varying matrix indices). Each case compares the shadow globals, the whole arena (matrix rows and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

Attempt 001 is preserved: the `x-scale` control swapped `transform_projection_scale_x_005e19b8` for `transform_projection_scale_y_005e19bc`, which is non-material because both constants are 319.5f; it was replaced by an `fmul`→`fadd` mutation.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
