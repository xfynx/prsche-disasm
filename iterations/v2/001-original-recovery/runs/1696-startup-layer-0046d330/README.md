# Run1696: startup layer 0046d330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 717-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 38 mutations detected.

One 717-byte body at `0046d330..0046d5c8`, `?callee_0046d330@porsche@@YAXPAX@Z` (`void __cdecl callee_0046d330(void*)`). [Scope evidence](scope-evidence.json) pins the instructions, body hash and relocations.

## Recovered behavior

A setup/diagnostic routine that validates the incoming entry pointer, clears a state dword, allocates an empty vector, formats two messages (`0059e270`/`0059ffe0`), calls the window/title helpers, records the range into the state, and runs the post-processing steps (`0046c220`, `0046c8d0`, `0059fe10`). The full instruction stream is preserved verbatim in [the source](startup_layer_0046d330_1696.cpp).

## State ownership

Owner declarations are in [startup_layer_0046d330_1696_owner.hpp](startup_layer_0046d330_1696_owner.hpp). Callees: `game_setup_object_init_raw_00403520`, `sink_0046c220`, `sink_0046cb00`, `sink_0046c680`, `sink_0046c8d0`, `0059e270`, `0059ffe0`, `0059fe10` (recorded in the owner header). Recorded conflicts: `00628168` (`void*` vs Run702 `uint32_t*`), `0065b2b8` (`char*` vs `uint32_t`), `005e4fe8` (`heap_manager_005e4fe8` vs `data_`/accessor views), `00403520` ABI (raw fastcall boundary vs canonical cdecl bridge). New read-only strings: `005cfc94`, `005cfc88`, `005cfc64`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0046d330-1696/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 38/38 mutations detected**.

## Admission

Unowned callees admission would expose: `0059e270`, `0059ffe0`, `0046c220`, `0046c8d0`, `0059fe10` (see the owner header). No startup or gameplay acceptance.
