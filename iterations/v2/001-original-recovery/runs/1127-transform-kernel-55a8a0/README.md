# Run1127: transform secondary kernel `0055a8a0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 141-byte body at `0055a8a0..0055a92c`, a secondary kernel of the `0055a930` dispatch table (Run986 `transform_kernel_select_986.cpp` owns the table and the dispatch). Registry check: `0055a8a0` is absent from `source/recovered/functions.json`, so no second owner exists. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl transform_secondary_kernel_0055a8a0(std::int32_t count, float* destination)` seeds `[transform_secondary_row_006a3b2c] = [transform_sec_gate_b_006a3b48]`, `[transform_secondary_cursor_006a3b10] = [transform_sec_gate_a_006a3b44]`, `[transform_shadow_dest_006a3b18] = destination` and keeps `[transform_destination_stride_005df360]` in `eax`. For each of `count` vertices it reads the per-vertex element count `[cursor]` and, for each element, calls `heap_copy_dispatch_005323e0(row, destination, 0x10)` and advances `row` by the destination stride. Then `destination += stride`, `cursor += 4`. Two `push`/`pop` pairs, `RET`.

## State ownership

Reuses canonical Run986 storage with its exact mangled types (no duplicates): `transform_sec_gate_a_006a3b44`, `transform_sec_gate_b_006a3b48` (`std::uint32_t`), `transform_shadow_dest_006a3b18` (`float*`) and `transform_destination_stride_005df360` (`std::uint32_t`). Run-local owners for cells with no canonical declaration: `transform_secondary_row_006a3b2c` and `transform_secondary_cursor_006a3b10` (`std::uint32_t`).

Callees: `005323e0` is owned as `heap_copy_dispatch_005323e0` (`porsche/heap.hpp`, cdecl3 `(void*, const void*, std::uint32_t)`); the fixture declares and stubs it. No other calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-transform-kernel-55a8a0-1127/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios (counts 1-4, per-vertex element counts 0-2, non-periodic arena). Each case compares the ordered endpoint log with arguments, the row/cursor/destination globals, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped: all six kept mutations (`count-load`, `copy-count`, `row-step`, `dest-step`, `inner-loop`, `cursor-step`) were detected.

Unowned callees that admission would expose: none (the only call is the owned `005323e0`). Admission would still need the kernel-table entry and the data owners listed above.
