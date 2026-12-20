# Run1124: transform secondary kernel `0055a680`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 141-byte body at `0055a680..0055a70c`, a secondary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a680` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_secondary_kernel_0055a680(std::int32_t count, float* destination)` walks `count` vertices. It clears `[transform_cached_mask_005df354] = 0xff` and `[transform_secondary_flags_006a3b30] = 0`. The first iteration reads the matrix index from the cursor `[transform_arg_enable_006a3b50]`; later iterations read it from `[transform_shadow_enable_006a3b20]`, which the body itself advances. For each vertex it computes the byte pointer `index + [transform_sec_flag_006a3b3c]` and the destination vertex `destination + index*[transform_destination_stride_005df360]`, publishes them to `006a3b14` and `006a3b18`, stores the advanced cursor to `006a3b20`, and calls `transform_clip_code_0057d9f0(destination_vertex, byte_pointer)`. The returned clip byte is accumulated as `mask &= byte` into `005df354` and `flags |= byte` into `006a3b30`. Three `push`/`pop` pairs, `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_arg_enable_006a3b50`, `transform_sec_flag_006a3b3c` (`std::uint32_t`), `transform_shadow_enable_006a3b20` (`std::uint32_t`), `transform_shadow_dest_006a3b18` (`float*`) and `transform_destination_stride_005df360` (`std::uint32_t`). Run-local owners for cells with no canonical declaration: `transform_cached_mask_005df354`, `transform_secondary_flags_006a3b30` and `transform_secondary_source_006a3b14` (`std::uint32_t`). The pointer cells are typed `std::uint32_t` canonically (Run986); the type is kept for symbol compatibility.

The callee `0057d9f0` is unowned: a 122-byte body that classifies a 4-float vertex against bound cells and writes a clip byte. It is declared as the typed boundary `transform_clip_code_0057d9f0(const float*, unsigned char*)`; its body is not recovered here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-transform-kernel-55a680-1124/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, varying index cursors, non-periodic arena). Each case compares the ordered endpoint log with arguments, the shadow/mask/flag globals, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the `mask-init` control changed `0xff` to `0xfe` at `005df354`, which is non-material because every stub clip byte had bit 0 clear; it was replaced by a `mov al, byte ptr [ecx]` -> `[ecx + 1]` load mutation.

Unowned callees that admission would expose: `0057d9f0`. Admission would also need the kernel-table entry and the data owners listed above.
