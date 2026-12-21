# Run1422: startup route call `00461590`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 423-byte body at `00461590..00461736` (110 instructions, one exit at `00461736`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00461590`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00461590(std::uint32_t slot_index)`; the decorated name is `?startup_route_call_00461590@porsche@@YAXI@Z`. One stack argument, caller-cleaned stack (`ret`).

- Returns early when `frame_reset_word_00606a98` is nonzero and `fe_loop_word_00606870` is zero, or when `entry_fe_frame_word_00606ad4` is nonzero.
- Computes the view slot (`slot_index * 0x10c`). If bit 0 of `[slot+0xc3]` is set, seeds a local with `10.0f`.
- Calls `transform_vectors_00532a40(1, &local, object+0x3b8, &local2)`, then `view_slot_height_query_00461370(slot_index, object+0x330, &local)` and `view_slot_height_query_00461370(slot_index, slot+0x24, &local)`.
- Compares two x87 values and selects one of two stack locals, then lerps the three dwords at `slot+0x8..0x10` towards it with `startup_blend_scale_005b3f50`, storing them back.
- Writes `object+0x330/0x334/0x338` plus the lerped values into `slot+0x24/0x28/0x2c`.
- If `[slot+0xc2]` is zero, sets `[slot+0xc1] = 0x32`; then rewrites `[slot+0xc0]` as `(old & 0xfb) | 0x7a`.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80` (`+0x8..0x10`, `+0x24..0x2c`, `+0xc0..0xc3` and the object pointer), the object region (`+0x330..0x338`, `+0x3b8`), the gate words `00606a98`, `00606870`, `00606ad4` and the scale `005b3f50`. All of these are fixture-defined proof-only transport; the whole arena, the whole 0x2000-byte slot table and every cell are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00461590`. `transform_vectors_00532a40` is owned by Run848 and `view_slot_height_query_00461370` by Run849 (reused with its `std::uint8_t __cdecl(std::int32_t, const float*, float*)` declaration); both are covered, so no unowned callee is exposed to admission. `frame_reset_word_00606a98` reuses Run1186/976, `fe_loop_word_00606870` Run1284, `entry_fe_frame_word_00606ad4` Run702, `view_slot_table_00627e80` Run1412 and `startup_blend_scale_005b3f50` is a new run-local name. No canonical `porsche/` header declares them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-461590-1422/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`first-gate`, `flag-mask`, `presence-gate`, `x87-blend`). Four x87 control words cross 20 scenarios that vary the slot index and slot bytes, the gate words, the object prefill, the blend scale and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the slot table and all cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
