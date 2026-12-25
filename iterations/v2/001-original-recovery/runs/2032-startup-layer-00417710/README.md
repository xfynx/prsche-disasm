# Run2032: startup layer 00417710

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 240-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 14 mutations detected.

One 240-byte body at `00417710..00417800` (automatic-index extent `body_bytes=240`, checked against the SHA-checked file-backed PE bytes; body hash `b780fd062bbe6480e13b4c08e79bff7f7c9f66c648a9f8e032362996f485c54a`), requested in `build-1969.log` as `?sink_00417710@porsche@@YAXXZ` (`void __cdecl porsche::sink_00417710(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1791 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 80 instructions, the body hash, eight data relocations to four cells (`005e8b58`, `005e8b88`, `005e8b8c`, `005e8bac`, `005e8bb0`, `00606ac4`) and zero direct calls. `dumpbin /symbols` confirms `?sink_00417710@porsche@@YAXXZ` in both `/Od` and `/O2` body objects.

## Requested ABI

The requested `void __cdecl porsche::sink_00417710(void)` matches the body: no stack arguments, no ECX/EDX receiver, plain `ret`, no defined return value. No caller declaration needs alignment.

## Recovered behavior

Let `count = [application_active_player_count_005e8b58]`, `O = frame_reset_order_table_005e8b88[0..8]`, `P = frame_reset_pair_table_005e8bac[0..8]`, and `W = startup_sequence_word_00606ac4`. With x87 arithmetic, the first bubble-sort outer loop runs while `count > 1`: for adjacent pairs `(O[i], O[i+1])` it computes `float([object+0xaf8]) - int([object+0xb20])` for each object, compares via `fcompp`, and when the compare flags select a swap it swaps the two table entries and sets a changed flag; it repeats passes while changed. The ranking loop then walks `O[0..count-1]` (when `count > 0`) and stores the rank index (`0,1,...`) into `[object+0x528]`, reloading `count` from the global each iteration. The second bubble-sort outer loop runs while `count > 1`: for adjacent pairs `(P[i], P[i+1])` it compares `float([left+0xaf8])` against `float([right+0xaf8])` with `fld`/`fcomp`, and when the compare flags select a swap it writes `[left+0x550] = right`, `[right+0x550] = left`, writes `W` into `[left+0x554]` and `[right+0x554]`, swaps the two table entries and sets the changed flag; it repeats passes while changed. It restores EDI/ESI/EBP/EBX and returns.

## State ownership

Owner declarations are in [startup_layer_00417710_2032_owner.hpp](startup_layer_00417710_2032_owner.hpp). All four data cells are already defined in the admitted a1969 build; no new data owner is introduced.

- `005e8b58` `application_active_player_count_005e8b58` (`std::int32_t`). **Conflicts:** `startup_scene_count_005e8b58` in `startup_data_1188`, Ghidra int/undefined variants.
- `005e8b88` `frame_reset_order_table_005e8b88` (`std::uint32_t[9]`; Run861/Run1008/Run1558 spelling; admitted build defines this spelling). **Conflicts:** `data_005e8b88[]` in Run1144/Run1714.
- `005e8bac` `frame_reset_pair_table_005e8bac` (`std::uint32_t[9]`; Run861 owner; admitted build defines this spelling and aliases others). **Conflicts:** `startup_scene_list_005e8bac[8]` in Run1427/Run1574/Run1873, `data_005e8bac[]` in Run1144/Run1714.
- `00606ac4` `startup_sequence_word_00606ac4` (`std::uint32_t`; canonical `porsche/startup_sequence.hpp` declaration, defined in admitted `porsche_original.lib`). **Conflicts:** `startup_time_00606ac4` in Run1414, `session_cell_00606ac4[4]` in Run1286, `startup_sequence_word_00606ac4[0x400]` in Run1567, pointer/array spelling in build-1969, `global_00606ac4` alias in Run1680, `data_00606ac4` in Run1668.

No direct callees and no unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00417710-2032/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 14/14 mutations detected** (`sort-bound`, `first-key-float`, `first-key-int`, `first-cmp-branch`, `first-swap`, `first-repeat-flag`, `first-flags-mask`, `rank-field`, `rank-reload-count`, `second-key-alt`, `second-repeat-flag`, `second-pair-store`, `second-swap-store`, `second-reload-count`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with signed/zero/negative counts, non-periodic arena fills, nine distinct objects with monotonic and pseudo-random finite key/alternate-key/int pairs, reversed and permuted order/pair tables requiring multiple passes, and per-scenario object rotation. Each case resets the arena, all four globals and the log between original and C++ invocations and compares the whole arena, all four globals (including both tables and the sequence word), ordered call log (empty), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed at `mutation-first-key-float` (mutation observed PASS): the fixture's alternate float at `+0xafc` preserved the key ordering, so the offset mutation had no observable effect. The fixture was changed to use control-word/order-changing monotonic and opposite-sign key/alternate-key formulas for the first scenarios. The `count-zero` and `timestamp-copy` anchors were dropped as non-unique (3 and 2 occurrences).
- Attempt 002 timed out at `mutation-second-key-left` (`-1`): changing only the left `fld` to `+0xafc` made the bubble-sort comparator asymmetric and non-terminating. The `first-key-float`/`first-key-int` controls were symmetrized over both compared objects, the fixture's `+0xb24` values were made non-uniform, and `second-key-left`/`second-key-right` were replaced by the symmetric `second-key-alt` control.
- Attempt 003 timed out at `mutation-second-flags-mask` (`-1`): mutating `test ah, 0x41` to `test ah, 0x40` makes unequal pairs swap forever because only equality skips the swap. That control was replaced with the terminating `second-repeat-flag` control (`mov edi, 1` -> `mov edi, 0` in the second sort swap branch). Attempt 004 passed all 14/14 material controls.
- No material controls were dropped for non-materiality; all dropped anchors were non-unique or replaced non-terminating mutations.

## Admission

No new data owner, no direct callees, no unowned function boundaries exposed. This packet provides `?sink_00417710@porsche@@YAXXZ` and references proved existing `application_active_player_count_005e8b58`, `frame_reset_order_table_005e8b88`, `frame_reset_pair_table_005e8bac` and `startup_sequence_word_00606ac4`. No startup or gameplay acceptance.
