# Run1410: startup route call `00413b80`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 208-byte body at `00413b80..00413c50` (69 instructions, single exit `00413c4f`), referenced from `startup_route_call_00463c30` and requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the five call relocations, the seven data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00413b80`, and no run or recovered source defines it; Run1284 only declares and calls it.

## Recovered behavior

`void __cdecl startup_route_call_00413b80(std::uint32_t flag)`; one stack argument, caller cleans. The requested decorated name is kept.

- Calls `startup_span_0046d880` for a `{begin,end}` span and derives the item count `(end - begin) / 4`.
- Iterates `application_audio_source_storage_005e8bfc` outer slots over `startup_view_table_005e8c00`, advancing the table pointer by four bytes per slot.
- For every item pointer it calls `startup_item_test_004704e0(item, table_entry)`. On true it obtains a kind from `startup_item_kind_0046ee30`; when the kind differs from `record[+0x10e4]` it stores the kind, and when the low byte of `flag` is non-zero and the outer index equals `startup_view_index_00606858` it publishes the table entry to `scene_view_table_00627e80` / `scene_view_table_hi_00627e84` and forwards `record[+0x10e4]` to `entry_fe_call_00413960`.

## State ownership

`startup_span_0046d880`, `startup_item_test_004704e0`, `startup_item_kind_0046ee30` and `entry_fe_call_00413960` are fixture endpoint stubs that log their arguments; no production behavior is claimed for them. `application_audio_source_storage_005e8bfc` reuses the canonical `application_services_next.hpp` name with run-local storage (the body reads it as a count); `scene_view_table_00627e80` reuses the Run1406 name; `startup_view_table_005e8c00`, `startup_view_index_00606858`, `scene_view_table_hi_00627e84` and the span/record storage are run-local. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00413b80`. Of the callees, `00413960` is owned by Run832 (`entry_fe_call_00413960`). `0046d880`, `004704e0` and `0046ee30` have no registry owner and no recovered definition, so admitting this packet would expose them as unowned callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-413b80-1410/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`span-stride`, `outer-init`, `field-compare`, `compare-branch`, `field-store`, `flag-source`, `index-compare`, `table-deref`, `item-stride`, `table-stride`, `test-arg`, `count-reload`). Four x87 control words cross 20 scenarios that vary the span length, the outer count, the table index match, the flag byte, the item kinds and the record fields. All five call sites and all seven data sites are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the data cells (count, index, scene pair and the 64-entry table), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
