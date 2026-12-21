# Run1406: startup route call `00463b60`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 194-byte body at `00463b60..00463c22` (45 instructions, single exit `00463c21`), an unowned callee referenced from `view_route_finish_00463c30`. [Scope evidence](scope-evidence.json) pins every instruction, all thirteen data relocations, the one call relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00463b60`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00463b60(unsigned int index)`; one stack argument, caller cleans.

- `esi = index*268` indexes the global pointer table `scene_view_table_00627e80`; entries `[esi]` and `[esi+4]` are record pointers.
- Three deltas (`+0x330`, `+0x334`, `+0x338`) between the two records are scaled by `audio_coded_quarter_005b2468` and passed to `vec3_normalize_005328d0` together with a local output vector.
- After the call it re-reads the normalized vector: `scene_view_table[esi+0x24] = record->[0x330] - 2*v`, `[esi+0x28] = record->[0x334] + data_005b2480`, `[esi+0x2c] = record->[0x338] - 2*v`.

## State ownership

The records and the indexed table fields are proof-only arena offsets and proof-only table cells; `audio_coded_quarter_005b2468` and `data_005b2480` are proof cells. `vec3_normalize_005328d0` is a fixture endpoint stub that logs its three input floats and writes deterministic outputs; no production behavior is claimed for it.

## Owner conflicts

No registry owner exists for `00463b60`. The requested name `startup_route_call_00463b60` is kept. `audio_coded_quarter_005b2468` reuses the canonical Run552 name; `data_005b2480` and `scene_view_table_00627e80` have no canonical declaration. The callee `005328d0` is owned by Run913, so admission does not expose it as unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-463b60-1406/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`index-shift`, `index-add`, `table-entry`, `delta-field`, `result-field`, `bias-op`, `store-a`, `store-c`). Four x87 control words cross 20 scenarios that vary the table index, both records, the quarter scale, the bias and the arena fill. All thirteen data sites and the call site are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the indexed table, the data cells, the used return register `eax`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Two original `FADD ST(0),ST(0)` instructions were emitted by `gen-body` with an extra operand and written as `fadd st(0), st(0)` so they assemble. Attempt 001 was discarded: the `stride-shift` control escaped the table into an access violation instead of a clean divergence, so it was replaced by `index-add`; no false control was kept.

No startup or gameplay acceptance.
