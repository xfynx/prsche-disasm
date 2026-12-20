# Run1118: transform primary kernel `00559ee0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 166-byte body at `00559ee0..00559f86`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559ee0` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559ee0(int count, const float* source, float* destination)` uses only `count`; the remaining arguments are part of the shared kernel ABI. It walks `count` vertices over the transform state cursors: `source = transform_shadow_source_006a3b28`, `destination = transform_shadow_dest_006a3b18`, `matrix row = transform_shadow_src_arg_006a3b24`.

Per vertex, with `z = source.z` (raw-bits test): `w = z != 0 ? _DAT_005b24a8 / z : 10000.0f`. It writes the untransformed `x`, `y`, `z` into the 12-byte matrix row, and the destination row gets `out.x = x*319.5f*w + 319.5f`, `out.y = 239.5f - y*319.5f*w`, `out.z = (z - 1.0001f) * 4e-5f`, `out.w = w`. Then `source += 12`, `destination += 32`, `matrix row += 12`. After the loop it stores the three advanced cursors back to `006a3b28`, `006a3b18` and `006a3b24`. `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_shadow_source_006a3b28`, `transform_shadow_dest_006a3b18`, `transform_shadow_src_arg_006a3b24`; and canonical `_DAT_005b24a8` (Run1008). Run-local constant owners: `transform_zero_reciprocal_005b2764` (10000.0f), `transform_projection_scale_x_005e19b8`, `transform_projection_scale_y_005e19bc`, `transform_projection_center_x_005e19c0`, `transform_projection_center_y_005e19c4` (319.5/319.5/319.5/239.5), `transform_depth_bias_005e19a4` (1.0001f) and `transform_depth_scale_005e19b4` (4e-5f).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559ee0-1118/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying z signs including exact `0.0` and raw-bit `-0.0`, non-periodic arena fills). Each case compares the three published cursors, the whole arena (matrix rows and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No control was dropped. Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
