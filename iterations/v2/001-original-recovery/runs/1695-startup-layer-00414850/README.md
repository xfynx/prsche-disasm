# Run1695: startup layer 00414850

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 660-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 009: PASS, 46 mutations detected.

One 660-byte body at `00414850..00414ae5`, `?callee_00414850@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00414850(void*, void*)`). [Scope evidence](scope-evidence.json) pins the decoded instructions, body hash and relocations.

## Recovered behavior

A switch-like dispatcher keyed on the first argument that branches into several startup-sequence cases (clearing `006a88`/`005e99f4`/`007428`/`007424` state, updating a counter, and calling providers `entry_fe_call_0046d960`, `entry_fe_call_004659e0`, `view_route_finish_00463c30` and friends). The full instruction stream is preserved verbatim in [the source](startup_layer_00414850_1695.cpp).

## State ownership

Owner declarations are in [startup_layer_00414850_1695_owner.hpp](startup_layer_00414850_1695_owner.hpp); all absolute data cells it touches are bound there. Callees are the proved providers `entry_fe_call_0046d960` (Run702), `entry_fe_call_004659e0` (Run702) and `view_route_finish_00463c30` (Run1284). No owner conflict was recorded in the packet; see the owner header for the exact cell list.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 009 receipt](../../../../../local/experiments/v2-layer-00414850-1695/009/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 46/46 mutations detected**. Attempts 001-008 are preserved as earlier proof rounds.

## Admission

See the owner header for the boundary declarations; no startup or gameplay acceptance.
