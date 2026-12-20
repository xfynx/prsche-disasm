# Run1122: transform primary kernel `0055a430`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 278-byte body at `0055a430..0055a546`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a430` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_0055a430(int count, const float* source, float* destination)` walks `count` vertices. It keeps the matrix base `[transform_matrix_006a3b38]`, the index cursor `[transform_shadow_enable_006a3b20]`, the argument-vertex base `[transform_shadow_arg_006a3b54]`, the source base (second argument) and the destination base (third argument) in registers.

For each vertex it reads `index = [cursor]`, forms `src = source + index*005df35c` and `dst = destination + index*005df360`, and computes the homogeneous `w = src[1]*m[0x14] + src[2]*m[0x20] + m[8]*src[0]` into `[esp+0x1c]`. It publishes `src` to `006a3b28` and `dst` to `006a3b18`, and forms the argument vertex `arg = [006a3b54] + index*12`. As in the sibling kernels, non-zero `w` bits select `r = _DAT_005b24a8 / w`, zero selects `transform_zero_reciprocal_005b2764`.

It computes `x = m[0]*src[0] + m[0x18]*src[2] + m[0xc]*src[1]`, writes the raw `x` to `arg`, projects `x*scale_x*r + center_x` into `dst`, computes `y = m[0x1c]*src[2] + m[0x10]*src[1] + m[4]*src[0]`, writes the raw `y`, projects `center_y - y*scale_y*r` into `dst+4`, writes the `w` bits to `arg+4`, then `(w - depth_bias)*depth_scale` and `r` into `dst+8`/`dst+0xc`. The cursor advances by 4 and the count decrements in its stack slot. Finally the cursor is stored back to `006a3b20`. `RET`. No calls.

## State ownership

Reuses canonical storage with the Run986/Run1008 mangled types: `transform_matrix_006a3b38` (`const void*`), `transform_shadow_enable_006a3b20`, `transform_shadow_arg_006a3b54`, `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_shadow_src_arg_006a3b24` (`std::uint32_t`), `transform_shadow_source_006a3b28` (`const float*`), `transform_shadow_dest_006a3b18` (`float*`), `_DAT_005b24a8` (`float`) and the `const float` transform constants `transform_zero_reciprocal_005b2764`, the four projection constants, `transform_depth_bias_005e19a4` and `transform_depth_scale_005e19b4`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-55a430-1122/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying matrix indices and matrix/source values, and scenarios where `w` is exactly zero so both reciprocal branches run). Each case compares the updated shadow globals, the whole arena including the matrix, index, argument, source and destination regions, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: all eight kept mutations (`matrix-x-scale`, `reciprocal-op`, `zero-branch`, `y-center-op`, `depth-bias-op`, `dest-stride`, `shadow-src-store`, `index-step`) were detected.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
