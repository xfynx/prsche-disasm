# Run1419: startup route call `00461d50`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 294-byte body at `00461d50..00461e75` (82 instructions, one exit at `00461e75`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00461d50`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_00461d50` exists.

## Recovered behavior

`void __cdecl startup_route_call_00461d50(unsigned int index)`; the decorated name is `?startup_route_call_00461d50@porsche@@YAXI@Z`. One stack argument, caller-cleaned stack (`ret`).

- Computes the view slot as `index * 0x10c`, reads the signed 16-bit mode word at `slot+0xbc`, and loads three dwords from the preset table `005cf610 + mode*16` into stack locals.
- If `frame_reset_word_00606a98` is nonzero and `fe_loop_word_00606870` is zero, returns early; `entry_fe_frame_word_00606ad4` nonzero also returns early.
- Otherwise copies nine dwords from `object+0x364` to `slot+0x7c`, then calls `transform_vectors_00532a40(1, &local, object+0x364, &local2)` and `vec3_add_batch_00532300(1, object+0x330, &local, slot+0x14)`.
- Calls `callee_004611c0(index)`, repeats `transform_vectors_00532a40`, then stores three float sums (stack local plus `object+0x330/0x334/0x338`) at `slot+0x24/0x28/0x2c`.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80` (`+0x14`, `+0x24..0x2c`, `+0x7c`, `+0xbc`, and the object pointer at each slot base), the preset table `005cf610`, and the words `00606a98`, `00606870`, `00606ad4`. All of these, the object region and the three endpoints are fixture-defined proof-only transport; the whole arena, the whole 0x2000-byte slot table and the whole preset table are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00461d50`. `transform_vectors_00532a40` is owned by Run848; `vec3_add_batch_00532300` and `callee_004611c0` are unowned and would be exposed to admission. `view_slot_table_00627e80` reuses the Run1412 name, `frame_reset_word_00606a98` Run1186/976, `fe_loop_word_00606870` Run1284, `entry_fe_frame_word_00606ad4` Run702 and `view_mode_camera_presets_005cf610` Run1011. No canonical `porsche/` header declares any of them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-461d50-1419/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`branch-gate`, `preset-stride`, `copy-count`, `first-write`). Four x87 control words cross 20 scenarios that vary the slot index and mode, the three gate words, the object and table prefill, the preset table and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the slot table, the preset table and the gate words, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
