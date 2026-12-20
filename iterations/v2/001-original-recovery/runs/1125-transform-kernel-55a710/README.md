# Run1125: transform secondary kernel `0055a710`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 123-byte body at `0055a710..0055a78a`, a secondary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a710` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_secondary_kernel_0055a710(std::int32_t count, float* destination)` walks `count` vertices, with `destination` used as the vertex row base. It clears `[transform_cached_mask_005df354] = 0xff` and `[transform_secondary_flags_006a3b30] = 0`, seeds `[transform_secondary_source_006a3b14] = [transform_sec_flag_006a3b3c]` and `[transform_shadow_dest_006a3b18] = destination`. Each iteration calls `transform_clip_code_0057d9f0(destination_row, byte_pointer)` (the byte pointer is the `006a3b3c` base cell), then accumulates `mask &= byte` into `005df354` and `flags |= byte` into `006a3b30`, advances the destination row by `[transform_destination_stride_005df360]`, advances the byte pointer by one and decrements the count. One `push`/`pop` pair, `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_sec_flag_006a3b3c` (`std::uint32_t`), `transform_shadow_dest_006a3b18` (`float*`) and `transform_destination_stride_005df360` (`std::uint32_t`). Run-local owners for cells with no canonical declaration: `transform_cached_mask_005df354`, `transform_secondary_flags_006a3b30` and `transform_secondary_source_006a3b14` (`std::uint32_t`).

The callee `0057d9f0` is unowned: a 122-byte body that classifies a 4-float vertex against bound cells and writes a clip byte. It is declared as the typed boundary `transform_clip_code_0057d9f0(const float*, unsigned char*)`; its body is not recovered here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-55a710-1125/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying destination rows, non-periodic arena). Each case compares the ordered endpoint log with arguments, the mask/flag/source/destination globals, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped: all six kept mutations (`byte-load`, `mask-and`, `flags-or`, `dest-step`, `source-step`, `dest-store`) were detected.

Unowned callees that admission would expose: `0057d9f0`. Admission would also need the kernel-table entry and the data owners listed above.
