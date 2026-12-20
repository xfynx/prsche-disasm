# Run1117: transform primary kernel `00559e30`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 161-byte body at `00559e30..00559ed1`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559e30` is absent from `source/recovered/functions.json` and no owned body range covers it, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559e30(int count, const float* source, float* destination)` walks `count` vertices (the count is copied out of the argument stack before the four callee-saved pushes) and takes its cursors from `transform_shadow_source_006a3b28` and `transform_shadow_dest_006a3b18`. `transform_src_flag_006a3b34` supplies a second 3-float vector. For each vertex:

- `w = source[2] + extra[2]`; the bits are spilled into the count argument slot and `w = bits != 0 ? _DAT_005b24a8 / w : 10000.0f` (`-0.0` takes the division path).
- `out.x = (extra.x + x) * 319.5f * w + 319.5f`, `out.y = 239.5f - (y + extra.y) * 319.5f * w`, `out.z = (w - 1.0001f) * 4e-5f`, `out.w = w`.
- `source += transform_source_stride_005df35c` (12), `destination += transform_destination_stride_005df360` (32).

Finally the advanced cursors are stored back to `006a3b18` and `006a3b28`. `RET`, no calls.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_src_flag_006a3b34`, `transform_shadow_source_006a3b28`, `transform_shadow_dest_006a3b18`; and canonical `_DAT_005b24a8` (Run1008). Run-local constant owners (same as Run1109): `transform_zero_reciprocal_005b2764` (10000.0f), `transform_projection_scale_x_005e19b8`, `transform_projection_scale_y_005e19bc`, `transform_projection_center_x_005e19c0`, `transform_projection_center_y_005e19c4` (319.5/319.5/319.5/239.5), `transform_depth_bias_005e19a4` (1.0001f) and `transform_depth_scale_005e19b4` (4e-5f).

`transform_src_flag_006a3b34` is typed `std::uint32_t` canonically but is used here as a pointer to the 3-float vector; the type is kept for symbol compatibility.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559e30-1117/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, zero/negative/normal source z, varying flag vector). Each case compares the shadow cursor globals, the whole arena (flag vector, source and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

Mutations kept: `src-flag-load`, `reciprocal-div`, `zero-branch`, `x-scale`, `y-center-op`, `depth-bias-op`, `dest-advance`, `source-advance`. No controls were dropped.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
