# Run1630: startup layer 0041e540

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 79-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 7 mutations detected.

One 79-byte body at `0041e540..0041e58e`, the requested `?callee_0041e540@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0041e540(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-two instructions, the body hash, no direct calls and seven absolute data operands (`0060c818` three times, `0060c95c` three times, `005ccb34` once). The single exit is `ret` at `0041e58e`.

## Recovered behavior

Three times in a row: loads the sim-list vector pointer `0060c818`, the index `0060c95c`, the table base `[vector+0]`, and the element pointer `table[index]`. On that element it first does `field14 <<= 8` and stores, then `field14 >>= 8` (logical) and stores, and finally `field14 |= DAT_005ccb34 << 24`. Net effect on the dword at element `+0x14`: the top byte is cleared and replaced by the low byte of `005ccb34`; the low 24 bits are unchanged. No bounds check and no call; the body returns with EAX equal to the last element pointer. It reads neither ECX nor EDX as an input and saves no register.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`. Checked callers (`004252c0` in `00424460`, `004267a9` in `004267a0`, `004275ee` in `004275d0`) push no arguments for it. The body therefore does not disprove the request, so the exact requested mangling is kept. `dumpbin /symbols` of the compiled fixture object shows `?callee_0041e540@porsche@@YIIPAX0@Z`.

## State ownership

- Data cell `0060c818`: canonical owner [Run1613](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp)/Run813, `porsche::SimVector12_813* sim_lists_vec_0060c818` (12-byte vector header, `begin` at `+0`). The canonical header is reused; no conflict.
- Data cell `0060c95c`: canonical owner [Run1613](../1613-startup-layer-0041e590/sim_lists_0060c818.hpp)/Run242, `int DAT_0060c95c` (the unsigned view is bound through `/alternatename`). Reused; no conflict.
- Data cell `005ccb34`: canonical owner [Run231](../231-initialized-scalar-storage/original_scalars.cpp), `int DAT_005ccb34` (initial value 128). Declared here as `extern int DAT_005ccb34`; no conflicting spelling found.
- The element object type behind `0060c818->begin[index]` is unidentified: only its dword at `+0x14` is observed. The fixture bounds it as an opaque 0x40-byte object. No callee is unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0041e540-1630/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`shl-width`, `shr-width`, `high-byte-shift`, `field-or`, `first-store`, `second-store`, `ccb-source`). Four x87 control words cross 20 scenarios that vary the table index, the `005ccb34` value (including negative and high-byte-only values) and pseudo-random element fields. Each case compares the whole arena (vector, table and elements), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- Attempt 001: `od-link` failed with LNK2019 for `?DAT_0060c95c@porsche@@3HA`. The fixture defined `sim_lists_vec_0060c818` and `DAT_005ccb34` but forgot the `DAT_0060c95c` definition; it was added.

## Admission

The body has no direct callees. Admission would expose only the unidentified element field at `+0x14` behind the already-owned `0060c818` table; all three data cells have canonical owners. No startup or gameplay acceptance.
