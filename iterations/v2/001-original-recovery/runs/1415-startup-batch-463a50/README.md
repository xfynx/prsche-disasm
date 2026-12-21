# Run1415: startup route call `00463a50`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected. Attempt 001 is kept: it reached the native comparison and both variants passed, but the first mutation candidate (`shl esi, 2` to `shl esi, 1`) crashed through a bogus slot pointer instead of producing a clean differential, so it was dropped as a non-material control and replaced by `scratch-index`.

One 272-byte body at `00463a50..00463b5f` (66 instructions, one exit at `00463b5f`), an unowned callee of the startup wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00463a50`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_00463a50` exists.

## Recovered behavior

`void __cdecl startup_route_call_00463a50(unsigned int index)`; one stack argument, caller-cleaned stack (`ret`). The decorated name is `?startup_route_call_00463a50@porsche@@YAXI@Z`.

- Computes the view-slot address `index * 0x10c` (the `shl 5 / add / lea / shl 2` strength reduction) and reads the two pointers at slot `+0x18` and `+0x1c`.
- Calls `vec3_add_batch_00532300(1, first+0x330, second+0x330, scratch)`, then scales three scratch floats by `render_surface_half_005b23f0` and stores them into the 12-byte element array at `view_state + index*12`.
- Calls `vec3_sub_batch_00532330(1, first+0x330, second+0x330, scratch)`, then `vec3_normalize_005328d0(scratch, scratch)` and `vec3_scale_batch_00532360(1, scratch, 4.0f, scratch)`.
- Accumulates the transformed values into `[first+0x330] + scratch[2]` and stores them at slot `+0x3c`, `+0x40` (plus `float_005b246c`) and `+0x44`.

## State ownership

No heap and no owned tables. The body reads and writes the view-state region at `00627e68` (slot stride `0x10c`, pointers at `+0x18`/`+0x1c`, float accumulators at `+0x3c..+0x44`, 12-byte element array at the base) and two float cells (`005b23f0`, `005b246c`). All four vector endpoints are proof-only stubs that log their arguments and write deterministic results; the two float cells and the whole view-state region are fixture-defined and compared. No production layout is claimed.

## Owner conflicts

No registry owner exists. The vector endpoint declarations are reused from Runs 1008/1009 and 1007 (`vec3_add_batch_00532300`, `vec3_sub_batch_00532330`, `vec3_scale_batch_00532360`, `vec3_normalize_005328d0`, `render_surface_half_005b23f0`); Run 1011 names the slot table `view_slot_table_00627e80`. No canonical `porsche/` header declares any of them. `005328d0` is owned by Run 913, the other three endpoints are unowned and would be exposed to admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-463a50-1415/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`scratch-index`, `z-add`, `scale-factor`, `slot-ptr-x`). Four x87 control words cross 20 scenarios that vary the slot index, the slot pointers, the vector data, the float cells and the whole arena. Every call site and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with argument bit patterns, the whole arena, the view-state region, the float cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
