# Run1121: transform primary kernel `0055a160`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 259-byte body at `0055a160..0055a263`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a160` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_0055a160(int count, const float* source, float* destination)` walks `count` vertices; `source` and `destination` are unused and only `count` (kept in `ebx`) drives the loop. It caches the matrix base `[transform_matrix_006a3b38]`, the source-vertex pointer `[transform_shadow_source_006a3b28]`, the destination-vertex pointer `[transform_shadow_src_arg_006a3b24]`, the destination base `[transform_shadow_dest_006a3b18]` and the offset-vector base `[transform_src_flag_006a3b34]` in registers.

For each vertex it computes the homogeneous `w = m[0x14]*src[1] + m[8]*src[0] + m[0x20]*src[2] + offset[2]` and stores it in the outgoing argument slot (`[esp+0x14]`, overwriting `count`). If the `w` bits are non-zero it loads `r = _DAT_005b24a8 / w`, otherwise the constant `transform_zero_reciprocal_005b2764`. It then computes `x = m[0x18]*src[2] + m[0xc]*src[1] + m[0]*src[0] + offset[0]`, writes the raw `x` to the vertex pointer, and writes the projected `x*scale_x*r + center_x` to the destination. The raw `y = m[4]*src[0] + m[0x10]*src[1] + m[0x1c]*src[2] + offset[1]` is written next, and `center_y - y*scale_y*r` goes to the destination. The `w` bits are stored as the third word, then `(w - depth_bias) * depth_scale` and finally `r` are written to the destination. The source pointer advances by `005df35c`, the destination base by `005df360`, and the count decrements. Finally the advanced destination base, source pointer and vertex pointer are stored back to `006a3b18`, `006a3b28` and `006a3b24`. `RET`. No calls.

## State ownership

Reuses canonical storage with the Run986/Run1008 mangled types: `transform_matrix_006a3b38` (`const void*`), `transform_shadow_source_006a3b28` (`const float*`), `transform_shadow_src_arg_006a3b24` and `transform_shadow_dest_006a3b18`, `transform_src_flag_006a3b34`, `transform_source_stride_005df35c`, `transform_destination_stride_005df360` (`std::uint32_t`), `_DAT_005b24a8` (`float`), and the `const float` transform constants `transform_zero_reciprocal_005b2764`, `transform_projection_scale_x_005e19b8`, `transform_projection_scale_y_005e19bc`, `transform_projection_center_x_005e19c0`, `transform_projection_center_y_005e19c4`, `transform_depth_bias_005e19a4`, `transform_depth_scale_005e19b4`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-55a160-1121/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying matrix and source values, positive/negative offsets, and scenarios where `w` is exactly zero so both reciprocal branches run). Each case compares the shadow globals, the whole arena including the matrix, source, vertex and destination regions, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: all seven kept mutations (`matrix-x-scale`, `reciprocal-op`, `zero-branch`, `y-center-op`, `depth-bias-op`, `dest-stride`, `shadow-src-store`) were detected.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
