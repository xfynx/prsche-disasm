# Run1114: transform primary kernel `00559c80`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 188-byte body at `00559c80..00559d3c`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559c80` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559c80(int count, const float* source, float* destination)` walks `count` vertices. The index cursor `[transform_shadow_enable_006a3b20]` is read once and advanced by 4 per vertex. For each vertex it reads the matrix index `idx = [cursor]`, scales it by the source stride `005df35c` and destination stride `005df360`, and forms the source vertex `source + idx*source_stride`, the destination row `destination + idx*destination_stride` and the fixed 3-float coefficient vector `[transform_src_flag_006a3b34]`. It publishes the source pointer to `006a3b28` and the destination pointer to `006a3b18`.

Projection: `zw = source.z + coeff.z` (the branch tests the raw bit pattern, so `-0.0` takes the reciprocal path); `w = zw != 0 ? 1.0f / zw : 10000.0f`. Then `out.x = (coeff.x + source.x)*319.5f*w + 319.5f`, `out.y = 239.5f - (coeff.y + source.y)*319.5f*w`, `out.z = (zw - 1.0001f) * 4e-5f`, `out.w = w`. Finally the advanced cursor is stored back to `006a3b20`. `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_shadow_enable_006a3b20`, `transform_shadow_source_006a3b28`, `transform_shadow_dest_006a3b18`, `transform_src_flag_006a3b34`; and canonical `_DAT_005b24a8` (Run1008). Run-local constant owners: `transform_zero_reciprocal_005b2764` (10000.0f), `transform_projection_scale_x_005e19b8`, `transform_projection_scale_y_005e19bc`, `transform_projection_center_x_005e19c0`, `transform_projection_center_y_005e19c4` (319.5/319.5/319.5/239.5), `transform_depth_bias_005e19a4` (1.0001f) and `transform_depth_scale_005e19b4` (4e-5f).

`006a3b20` is typed `std::uint32_t` canonically but is used here as a dword pointer cursor; the type is kept for symbol compatibility.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559c80-1114/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, zero/`-0.0`/`zw == 0`/normal z, varying matrix indices and coefficient vectors). Each case compares the shadow globals, the whole arena (coefficient vector, source and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: every configured mutation diverged in attempt 001.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
