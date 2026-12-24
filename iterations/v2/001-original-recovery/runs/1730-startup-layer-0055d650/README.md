# Run1730: startup layer 0055d650

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 136-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 11 mutations detected.

One 136-byte body at `0055d650..0055d6d7`, the requested `?network_address_current_0055d650@porsche@@YAIPAX0@Z` (`unsigned int __cdecl porsche::network_address_current_0055d650(void*, void*)`). `dumpbin /symbols` of the proof object confirms the exact requested symbol, which matches the canonical declaration in `porsche/network_constructors.hpp`. The body is `__cdecl` with two stack arguments and a plain `ret`; no header change is required. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the instructions, body hash, one data relocation and three direct calls.

## Recovered behavior

Checks `network_address_provider_mode_0055d730(worker)`; if false returns 0 (via ESI) without touching the output. When provider mode is active it copies 5 dwords (20 bytes) from `worker+0x40` to the output, calls `network_address_get_dispatch_005805e0(worker+8, output, local+4, local)` and then tests the two local bytes `local[4]=='0'` and `local[5]=='.'`. If both match, it calls `network_address_parse_dispatch_005805b0(worker+8, 0x6b4a80, *(uint32_t*)local, output)`. It always returns 1 on the provider-mode path. The full instruction stream is preserved verbatim in [the source](startup_layer_0055d650_1730.cpp).

## State ownership

Owner declarations are in [startup_layer_0055d650_1730_owner.hpp](startup_layer_0055d650_1730_owner.hpp). Canonical headers reused: `porsche/network_constructors.hpp` declares `network_address_provider_mode_0055d730`, `network_address_get_dispatch_005805e0` and `network_address_parse_dispatch_005805b0` (all provided by the admitted `source/recovered/Porsche.exe/network_constructors.cpp`). Data cell `006b4a80` reused as `network_wsa_data_006b4a80` (Run1031/Run1033 owner, loader-zero 0x100-byte buffer). Recorded owner conflicts for `006b4a80`: Run844 `network_udp_local_address_006b4a80` and Run558 `audio_period_sparse_006b4a80[14]`; no new cell is introduced here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0055d650-1730/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`provider-branch`, `copy-source`, `copy-count`, `get-second`, `get-third`, `get-receiver`, `byte-first`, `byte-second`, `parse-port`, `return-true`, `return-false`). Four x87 control words cross 20 scenarios covering provider false/true, all four first/local second byte pattern combinations (including both parse branches), varied worker/output identifications and non-periodic arena fills. Each case compares the ordered boundary log with arguments and return values, the whole 0x10000-byte arena, the global WSA buffer bytes, return register, used EAX result, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation so unused local bytes are deterministic.

## Failed attempts and dropped controls

Attempt 001 launched a mutation executable named `mutation-dispatch-second` and failed in CreateProcess with `WinError740` (Windows elevation heuristic on a name containing `dispatch`), not a behavioral divergence; the three `dispatch-*` controls were renamed `get-second`, `get-third`, `get-receiver` and attempt 002 passed all 11 controls. Attempt 001 is preserved.

## Admission

No unowned direct callees: all three calls (`0055d730`, `005805e0`, `005805b0`) are already provided by `network_constructors.cpp`. The one data operand is the existing `006b4a80` cell materialized as `network_wsa_data_006b4a80` (existing fixture/chain owner; conflicts recorded above). No startup or gameplay acceptance.
