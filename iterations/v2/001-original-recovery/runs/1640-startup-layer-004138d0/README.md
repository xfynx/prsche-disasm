# Run1640: startup layer 004138d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 99-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 12 mutations detected.

One 99-byte body at `004138d0..00413932`, the requested `?callee_004138d0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004138d0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash and five absolute data operands (the word cell `00606ac8` twice, the table `005e954c` three times). There are no direct calls.

## Recovered behavior

When the second stack argument is non-zero the body reads the rotating word `g=[00606ac8]`, computes `i0=(g-1)&31` and `i1=g&31`, forms `m=~table[i0]&table[i1]`, reads the first stack argument `a`, and returns 1 when `(1<<a)&m` is non-zero else 0. When the second stack argument is zero it uses `g=[00606ac8]&31`, reads `a`, and returns 1 when `table[g]&(1<<a)` is non-zero else 0. All exits are plain `ret` with no stack cleanup; EAX carries the 0/1 result.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return, and `dumpbin /symbols` of the compiled body object shows exactly `?callee_004138d0@porsche@@YIIPAX0@Z`. **However the body reads both inputs from the stack** (`[esp+4]` and `[esp+8]`), and the only known call sites ([Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.cpp)) push two arguments (`push edi; push imm; call; add esp,8`) and clean them. The effective ABI is therefore stack-argument (cdecl-shaped), not register-argument `__fastcall`; the requested name is kept because the link references it, and this mismatch is recorded for the ABI reconciliation list rather than silently resolved. The fixture pushes two controlled words around the call so both sides see the same stack inputs.

## State ownership

- Cell `00606ac8`: **owner conflict recorded.** [Run400](../400-frame-loop-clusters/frame_loop_clusters_400.hpp) declares `extern std::uint32_t frame_reset_word_00606ac8;`, while [Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.hpp) and Run1591 spell it `extern std::uint32_t data_00606ac8[0x400]`; [Run1580](../1580-startup-data-owners/startup_data_corrected.cpp) adds `/alternatename` from the array spelling to the word spelling. The word spelling from Run400 is reused here; no silent resolution.
- Cell `005e954c`: canonical owner [Run1591](../1591-startup-layer_00413940/startup_layer_00413940_1591.hpp) `extern std::uint32_t data_005e954c[0x20]`, repeated by [Run1632](../1632-startup-layer-00412e00/startup_layer_00412e00_1632.hpp). No conflict.
- The body uses both cells as a 32-entry bitmask table indexed by `&31`; no structure beyond the array is implied.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004138d0-1640/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`arg-select`, `index-minus-one`, `mask-a`, `mask-b`, `table-left`, `table-right`, `mask-invert`, `mask-and`, `bit-test`, `shift-count`, `table-test`, `zero-result`). Four x87 control words cross 20 scenarios that vary the rotating word (including values above 31), all table entries, the shift count (including counts >= 32) and the zero/non-zero branch argument. Each case compares the word cell, the whole table, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 was a setup failure: the fixture did not define the two extern cells the header declares, so the link failed before any comparison. The definitions were added and the packet was re-run as attempt 002.

## Admission

There are no callees, so admission exposes no new unowned callee. The stack-argument ABI is a recorded mismatch against the requested `__fastcall` name. No startup or gameplay acceptance.
