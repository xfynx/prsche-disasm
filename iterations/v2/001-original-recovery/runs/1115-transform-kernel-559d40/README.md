# Run1115: transform primary kernel `00559d40`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 82-byte body at `00559d40..00559d92`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559d40` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559d40(int count, const float* source, float* destination)` uses only its first stack argument; the two pointer arguments are ignored because the kernel works through the shadow state left by the preceding kernel. It loads the coefficient vector `[transform_src_flag_006a3b34]`, the destination cursor `[transform_shadow_dest_006a3b18]` and the source cursor `[transform_shadow_source_006a3b28]`.

For each of `count` vertices it computes the three components `dest[i].c = source[i].c + coeff[c]` (c = 0,1,2) with x87 `fld`/`fadd`/`fstp`, then advances the source by `005df35c` and the destination by `005df360`. After the loop it stores the advanced cursors back to `006a3b18` and `006a3b28`. `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c`, `transform_destination_stride_005df360`, `transform_shadow_source_006a3b28`, `transform_shadow_dest_006a3b18`, `transform_src_flag_006a3b34`. The body needs no constant owners and no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559d40-1115/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying coefficient vectors and arena fills). Each case compares the advanced shadow pointers, the whole arena (source and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: every configured mutation diverged in attempt 001.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
