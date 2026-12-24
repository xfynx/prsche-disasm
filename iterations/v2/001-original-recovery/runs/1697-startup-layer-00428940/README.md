# Run1697: startup layer 00428940

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 767-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 46 mutations detected.

One 767-byte body at `00428940..00428c3f`, `?callee_00428940@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00428940(void*, void*)`). [Scope evidence](scope-evidence.json) pins the instructions, body hash and relocations.

## Recovered behavior

A complex constructor/initializer that reads several self fields (`+0x140`, `+0x148`), stores literal vtables, calls `0041a510`, `0041b100`, `00420490`, `00420bf0`, `00422df0` and `00536da0`, performs five allocations and copies the `"tiny"` helper data. The full instruction stream is preserved verbatim in [the source](startup_layer_00428940_1697.cpp).

## State ownership

Owner declarations are in [startup_layer_00428940_1697_owner.hpp](startup_layer_00428940_1697_owner.hpp). Callees reused: `0041e160` (Run1583), `00536da0` (Run1625), `005a0f98` (Run522), `00538110` (Run732), `004345d0` (Run965), `00422df0` (fastcall receiver + 10 stack args). No data-cell owner conflict was recorded in the owner header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00428940-1697/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 46/46 mutations detected**. Attempts 001-002 are preserved.

## Admission

See the owner header for boundary declarations; no startup or gameplay acceptance.
