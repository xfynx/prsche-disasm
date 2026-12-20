# Run1126: transform secondary kernel `0055a790`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 270-byte body at `0055a790..0055a89d`, a secondary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a790` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_secondary_kernel_0055a790(std::int32_t count, float* destination)` seeds `[transform_secondary_row_006a3b2c] = [transform_sec_gate_b_006a3b48]`, `[transform_secondary_byte_dest_006a3b08] = [transform_sec_gate_c_006a3b4c]`, `[transform_secondary_source_006a3b14] = [transform_sec_flag_006a3b3c]`, `[transform_secondary_cursor_006a3b10] = [transform_sec_gate_a_006a3b44]`, `[transform_shadow_dest_006a3b18] = destination`, `[transform_cached_mask_005df354] = 0xff` and `[transform_secondary_flags_006a3b30] = 0`.

For each of `count` vertices it calls `transform_clip_code_0057d9f0(destination, source_byte_pointer)`, which writes the clip byte back at the source pointer; it accumulates `mask &= byte` and `flags |= byte`, then reads the per-vertex element count `[cursor]`. For each element it calls `heap_copy_dispatch_005323e0(row, destination, 0x10)`, advances `row` by `[transform_destination_stride_005df360]`, and copies one byte from the source pointer to the byte destination. Finally `destination += stride`, `source += 1`, `cursor += 4`. Two `push`/`pop` pairs, `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_sec_gate_a_006a3b44`, `transform_sec_gate_b_006a3b48`, `transform_sec_gate_c_006a3b4c`, `transform_sec_flag_006a3b3c` (`std::uint32_t`), `transform_shadow_dest_006a3b18` (`float*`) and `transform_destination_stride_005df360` (`std::uint32_t`). Run-local owners for cells with no canonical declaration: `transform_secondary_row_006a3b2c`, `transform_secondary_byte_dest_006a3b08`, `transform_cached_mask_005df354`, `transform_secondary_flags_006a3b30`, `transform_secondary_source_006a3b14` and `transform_secondary_cursor_006a3b10` (`std::uint32_t`).

Callees: `005323e0` is owned as `heap_copy_dispatch_005323e0` (`porsche/heap.hpp`, cdecl3 `(void*, const void*, std::uint32_t)`); the fixture declares and stubs it. `0057d9f0` is unowned: a 122-byte body that classifies a 4-float vertex against bound cells and writes a clip byte; it is declared as the typed boundary `transform_clip_code_0057d9f0(const float*, unsigned char*)` and its body is not recovered here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-55a790-1126/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, per-vertex element counts 0-2, non-periodic arena). Each case compares the ordered endpoint logs with arguments, every shadow/row/cursor/mask/flag global, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped: all six kept mutations (`count-load`, `copy-count`, `row-step`, `byte-copy-src`, `inner-loop`, `mask-op`) were detected.

Unowned callees that admission would expose: `0057d9f0`. Admission would also need the kernel-table entry and the data owners listed above.
