# Run1268: startup callee 00447c50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 9 mutations detected.

A 953-byte body at `00447c50..00448008`, an unowned callee of the `00414db0` startup-branch wavefront, called by `Run1257`'s `callee_00443db0` as `child_00447c50(self+0x98, value, [f4+0x56c])`. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the twenty call/data relocations. The registry has no owner for `00447c50` in `source/recovered/functions.json` and no recovered source defines it. Attempt 001 is a preserved launch error (WinError 740 for the mutation name `dispatch-index`, renamed `range-index` per the recorded repository note) and attempt 002 stopped on a mutant that crashed instead of diverging (`map-base`, dropped).

## Recovered behavior

`void __fastcall child_00447c50(void* self, void* unused_edx, void* table, void* range)` - the requested `void __cdecl child_00447c50()` signature is adjusted to the thiscall shape: receiver in `ecx`, two stack arguments, `ret 8`, no meaningful result.

`self` is the output map `{count at +0, rows at +4}`; `table` is a record container `{count, ..., cursor at +0x14}`; `range` is a dispatch table.

1. Clears `[self]`. Returns immediately when `table` is null.
2. Builds a temporary vector of 16-byte records from `scene_shape_table_count_00537f30(table)` entries. For each index, `scene_shape_table_tag_00537f60(table, index, &tag)` sets `[table+0x14]` and the tag. A record is `{sign-extended word [record+8], record pointer, (float)sign-extended word [record+0xa], atoi(tag>>24)}`; it is kept only when `range` is null or `range[atoi(tag&0xffff)] == atoi((tag>>16)&0xff)`. The vector storage comes from `application_context_member_storage_004211d0`, copies through `child_00448840`, releases through `application_context_clear_004237d0`, and grows through `child_004481c0`.
3. Sorts the vector with `child_004483d0`/`child_004485a0` and groups equal keys: `[self]` becomes the unique count and `[self+4]` the table allocated by `application_allocate_array_0059eff0`, with 12-byte rows `{key, duplicate count, per-group array}`; `application_release_0059f050` releases each group array before it is rebuilt.
4. Releases the temporary vector through the heap state at `startup_global_005e4fe8`: `context_table_release_0059ecd0` when the byte size exceeds 0x100, otherwise the free-list path guarded by `heap_enter_005322b0`/`heap_leave_005322c0`.

## State ownership

- Registry `source/recovered/functions.json` has no entry for `00447c50`, and no shared header under `source/include` declares it.
- A prior run-local header ([Run1257](../1257-startup-callee-443db0/startup_callee_443db0.hpp)) declares the same VA as `void __fastcall(void*, void*, std::uint32_t, std::uint32_t)`. That is run-local, not shared, and the body shows both stack arguments are pointers, so this packet declares `void __fastcall(void*, void*, void*, void*)` - the same ABI (`ecx` receiver, two stack dwords, `ret 8`).
- Canonical names and ABIs for the callees come from the symbols the admitted build defines (`porsche_original.lib` / `porsche_recovered_links.lib`): `scene_shape_table_count_00537f30`, `scene_shape_table_tag_00537f60`, `application_context_member_storage_004211d0`, `application_context_clear_004237d0`, `application_allocate_array_0059eff0`, `application_release_0059f050`, `context_table_release_0059ecd0`, `heap_enter_005322b0`, `heap_leave_005322c0`, `crt_atoi_005a1f4a`. They are declared once in this packet's header rather than through `heap.hpp`/`context_effects.hpp`, which pull unrelated extern closures.
- New boundary declarations (no registry owner): `child_00448840` (`void __cdecl(void*, void*, void*, void*)`), `child_004481c0` (`void __fastcall(void*, void*, void*, void*)`, `ret 8`), `child_004483d0` (`void __cdecl(void*, void*, void*, void*)`), `child_004485a0` (`void __cdecl(void*, void*)`) and the data cell `startup_global_005e4fe8`.

No owner conflict for `00447c50`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-447c50-1268/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. The receiver, table, dispatch table, record keys/values, counts (0-20, crossing the 0x100 release threshold) and every stub answer are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

Mutants cover the map count clear, the element allocation scale, the count compare, the record key and pointer stores, the dispatch index scale, the release threshold, the free-list index, and the sort-size hint. Dropped control: `map-base` (`[edi+4]` to `[edi+8]`) crashed on a garbage base instead of diverging.

## Admission

Not admitted: admission would expose the still-unowned direct callees `00448840`, `004481c0`, `004483d0`, `004485a0` and the data cell `005e4fe8`; the remaining callees are owned. No startup or gameplay acceptance.
