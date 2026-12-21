# Run1413: startup route call `00462e30`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 18 mutations detected.

One 252-byte body at `00462e30` (75 instructions, single exit `00462f2b`), requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the four call relocations, the seventeen data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00462e30`, and no run or recovered source defines it.

## Recovered behavior

`void __cdecl startup_route_call_00462e30(std::uint32_t slot)`; one stack argument, caller cleans. The requested decorated name `?startup_route_call_00462e30@porsche@@YAXI@Z` is kept.

- Indexes the view-slot table at `slot * 268`, takes the record pointer at `+0x00` and the vector at `+0x24`, and measures `vec3_distance_005323a0(record + 0x330, slot_vector)`. Depending on the sign of that distance it re-measures the swapped pair and negates the result (`fchs`).
- Compares the cached float at `cache[slot]` with the slot vector; when they differ it stores the vector and `table[+0x28]` back into the cache pair at `cache[slot]` / `cache[slot+3]`.
- Blends `table[+0x30]` with the measured distance through `audio_coded_quarter_005b2468`, clamps the blend against zero and the cache cell, adds `cache[slot+3]`, writes the result to `table[+0x28]` and forwards `(slot, distance)` to `startup_slot_update_00462b80`.

## State ownership

`view_slot_table_00627e80` reuses the Run1011/Run1406 name, `rectangle_zero_005b23f8` reuses Run1398/Run1409 and `audio_coded_quarter_005b2468` reuses Run552/Run1406; the cache array is run-local. `vec3_distance_005323a0` (a signed dot-product stub) and `startup_slot_update_00462b80` are fixture endpoint stubs that log their arguments; no production behavior is claimed for them. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00462e30`. Of the callees, `005323a0` is owned by Run671 (`vec3_distance_005323a0`); `00462b80` has no registry owner and no recovered definition, so admitting this packet would expose it as an unowned callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-462e30-1413/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected** (`index-shl`, `index-mul`, `index-scale`, `vec-offset`, `edi-offset`, `negate-branch`, `cache-compare`, `cache-branch`, `cache-store`, `table-store`, `mul-op`, `sub-op`, `fst-compare`, `clamp-branch`, `zero-branch`, `final-add`, `store-out`, `record-add`). Four x87 control words cross 20 scenarios that vary the slot index, the record and slot vectors, the cache floats, the table fields and the two call endpoints. All seventeen data sites and all four call sites are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the view table, the cache array, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 discarded the `negate-op` control (`fchs` to `fabs`): the negating branch is only entered when the measured value is negative, where the two instructions are equivalent, so the control was not material.

No startup or gameplay acceptance.
