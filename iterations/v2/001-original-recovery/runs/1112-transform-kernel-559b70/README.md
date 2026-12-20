# Run1112: transform primary kernel `00559b70`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 105-byte body at `00559b70..00559bd8`, a primary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `00559b70` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_primary_kernel_00559b70(int count, const float* source, float* destination)` walks `count` vertices. It keeps the dword cursor `[transform_shadow_enable_006a3b20]` and the base of the 3-float offset vector `[transform_src_flag_006a3b34]` in registers. For each vertex it reads the matrix index `[cursor]`, computes `source_vertex = source + index*005df35c`, `destination_vertex = destination + index*005df360`, and writes `destination_vertex[k] = source_vertex[k] + offset[k]` for k = 0, 1, 2 (three `fld`/`fadd`/`fstp` triples, so each sum is rounded once to float). It publishes the source vertex to `006a3b28` and the destination vertex to `006a3b18`, advances the cursor by 4 and decrements the count. Finally it stores the advanced cursor back to `006a3b20`. `RET`. No calls.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_source_stride_005df35c` and `transform_destination_stride_005df360` (`std::uint32_t`), `transform_shadow_enable_006a3b20` and `transform_src_flag_006a3b34` (`std::uint32_t`), `transform_shadow_source_006a3b28` (`const float*`) and `transform_shadow_dest_006a3b18` (`float*`). The original data cells hold 12 and 32 for the strides; `006a3b34` is typed `std::uint32_t` canonically but is used here as the base of a 3-float vector; the type is kept for symbol compatibility.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-559b70-1112/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying matrix indices, positive/negative offsets and source values). Each case compares the shadow globals, the whole arena (source and destination rows), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No calls, so there is no ordered endpoint log.

No controls were dropped: all six kept mutations (`src-x-add`, `src-y-add`, `src-z-add`, `dest-stride`, `shadow-src-store`, `cursor-step`) were detected.

Unowned callees that admission would expose: none (the body makes no calls). Admission would still need the kernel-table entry itself and the shared data owners listed above.
