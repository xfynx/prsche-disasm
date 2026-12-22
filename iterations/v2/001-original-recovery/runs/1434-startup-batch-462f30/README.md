# Run1434: startup route call `00462f30`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 10 mutations detected.

One 810-byte body at `00462f30..00463259` (two exits at `00463083` and `00463259`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00462f30`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00462f30(std::uint32_t index)`; the admission decorated name `?startup_route_call_00462f30@porsche@@YAXI@Z` matches one stack argument and a plain `RET`. The argument is a record index: the body computes `ebx = 268 * index` and addresses the record table with it.

- When `table_00627ea0[index]` is null, calls `context_entry_create_00471a50(context_slot_00628938, 0)` and stores its result in the slot.
- When the object exists: via its vtable calls entry 1 `(object, buffer, 0)`; on result `2` jumps to the state machine. Otherwise copies 16 dwords, and calls `math_helper_00539d40`, `00532a40`, `00532300`, `00532470`, `00539bd0`, `00539d40` and `00532470` with frame fields plus `startup_frame_call_004a4810`.
- State machine: with `mode_005e99f4 == 2` and `frame_query_0046d960() != 0`: when `state_006573e8 != 9` it walks `count_005e8bfc` entries of `array_005e8c00`, calling `frame_value_0046d890` and `resource_notify_00413960`, then sets `entry_count_00606850 = 0x14`. When `state_006573e8 == 9` (or when `mode != 2`) it clears the nine state words `006280e0`, `006280e4`, `006280e8`, `006280ec`, `006280f0`, `006280f8`, `006280fc`, `00628100` and `00606ad4`; depending on the record byte `table_00627f40[index] & 1` it calls `startup_route_call_00465790(0xa, index)` (optionally with `table_00658294[352 * index]`).
- Finishes with the vtable entry 0 `(object, 1)` when the object exists, clears the slot, and calls `startup_route_call_00463c30()`.

## State ownership

No heap and no owned tables. The body reads and writes the record table `00627e80..00627f40` at `index`, the state words listed above, `entry_count_00606850`, `mode_005e99f4`, `count_005e8bfc`, `array_005e8c00`, `table_00658294`, `state_006573e8` and `context_slot_00628938`; the context object and its vtable live in the arena. All are fixture-defined proof-only transport; the whole arena and every scalar/array cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `00462f30`. All twelve direct callees are unowned, so admission would expose `00471a50`, `0046d960`, `0046d890`, `00413960`, `00465790`, `00463c30`, `00532a40`, `00532300`, `00532470`, `00539bd0`, `00539d40` and `004a4810`. `00471a50`, `00539bd0` and `00539d40` are thiscall-shaped and declared `__fastcall` with an unused `edx` per the repository convention (they pop their stack arguments); the rest are caller-clean `__cdecl`. The two vtable entries are indirect calls, so they are fixture stubs rather than relocations. The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-462f30-1434/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`record-select`, `stride`, `matrix-offset`, `mode-compare`, `state-compare`, `push-constant`, `object-field`, `loop-compare`, `frame-offset`, `query-call`). Four x87 control words cross 20 scenarios that vary the record index, both dispatch paths, the vtable results, the state machine arms and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

One further mutation (`mov ecx, 0x10` to `0xf`, the `rep movsd` count) was dropped as non-material.

No startup or gameplay acceptance.
