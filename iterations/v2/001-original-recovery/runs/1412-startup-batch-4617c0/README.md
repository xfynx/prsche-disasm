# Run1412: startup route call `004617c0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 005: PASS, 20 mutations detected.

One 233-byte body at `004617c0` (56 instructions, single exit `004618a8`), requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the two call relocations, the fifteen data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004617c0`, and no run or recovered source defines it.

## Recovered behavior

`void __cdecl startup_route_call_004617c0(std::uint32_t slot)`; one stack argument, caller cleans. The requested decorated name `?startup_route_call_004617c0@porsche@@YAXI@Z` is kept.

- Copies the three camera cells `view_camera_x/y/z_005cf710/14/18` into a local frame and indexes the view-slot table at `slot * 268`.
- Returns when the slot type word at `+0xbc` is `0xe`, `0`, or `1`. Otherwise it adds the `+0xc8` delta word to the `+0xc6` counter, converts the signed counter with `fild`, scales it by `startup_angle_scale_005b25b8` and forwards it with `slot * 33` to `startup_slot_apply_00532600`.
- Calls `transform_vectors_00532a40(1, table + slot*268 + 8, local input, local output)` and then adds the record vector at `record[+0x330..0x338]` (`record = table[slot*268]`) to the transformed output, publishing the three results to `table + slot*268 + 0x24/0x28/0x2c`.

## State ownership

`view_slot_table_00627e80` reuses the Run1011/Run1406 name; the camera cells, the angle scale and the two call endpoints are run-local or fixture endpoints. `startup_slot_apply_00532600` and `transform_vectors_00532a40` are fixture endpoint stubs that log their arguments (and the transform stub writes deterministic outputs); no production behavior is claimed for them. No production layout is claimed.

## Owner conflicts

No registry owner exists for `004617c0`. Of the callees, `00532a40` is owned by Run848 (`transform_vectors_00532a40`); `00532600` has no registry owner and no recovered definition, so admitting this packet would expose it as an unowned callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-batch-4617c0-1412/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`stride-shl`, `stride-mul`, `stride-scale`, `type-e`, `type-zero`, `type-one`, `delta-source`, `counter-add`, `scale-op`, `arg-index`, `transform-count`, `transform-matrix`, `record-add-x`, `record-add-y`, `record-add-z`, `out-x`, `out-y`, `out-z`, `out-pointer`, `counter-read`). Four x87 control words cross 20 scenarios that vary the slot index, the slot type, the counter and delta words, the record vectors and the two call endpoints. All fifteen data sites and both call sites are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the view table, the data cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 faulted on the stride controls because a wrong stride dereferenced a non-pointer table cell. The table was enlarged to `0x2000` and every dword seeded with a valid arena pointer, so wrong-stride controls now diverge instead of faulting. Attempts 002-004 discarded `camera-x`, `camera-y` and `camera-z` controls: those cells are loaded into the local frame but overwritten by the transform outputs before being read, so they are not material. Attempt 005 keeps only material controls.

No startup or gameplay acceptance.
