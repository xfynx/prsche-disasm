# Run1513: startup-layer extension distance scan 00405ed0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the context, the extension objects, the active list, the player-extension slots and the output cell in the arena, and stubs the one callee as a logged deterministic endpoint. Attempt 003: **3 mutations detected**.

## Recovered behavior

`unsigned int __fastcall startup_call_00405ed0(void* context, void* unused_edx, unsigned int out)` first writes `0` through `out`. If the active extension count is zero it returns `0`. Otherwise it walks the active list (up to the count, re-reading the count every iteration) and for each entry whose flag byte at `+0xecc` has bit 2 clear it calls `0040e6e0(entry, *(void**)(context + 4))`, takes the absolute value of the returned float and keeps the entry with the smallest distance so far (running best starts at `20000.0f`). When a best entry exists it compares `|best[0xec0]|` against `2.0f` and the running best against `75.0f`; if the distance is under both limits it sets `*out = 1`, reads the player-extension slot `best[0x520]` from the 9-slot table and returns that slot object when its `+0x58` field is non-null (otherwise `0`). A best entry outside the limits returns its slot object (possibly null) without setting `*out`. The body is `ret 4` (callee pops the single stack argument).

The requested mangling `?startup_call_00405ed0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall(void*, void*, unsigned int)`) is kept exactly: the first argument is a context pointer, the third is a 4-byte stack slot used as the output address, and the ABI shape agrees; `dumpbin /symbols` confirms the header emits the requested name.

## State ownership

- Callee `0040e6e0` is declared canonically `float __cdecl startup_403e40_call_0040e6e0(std::uint32_t, std::uint32_t)` (Runs1287/1395/1429/1498). It is defined in Run1395 but has no `functions.json` entry - a registry gap, not a new owner.
- Data cell `005e8abc` (`session_ext_active_count_005e8abc`) and `005e8ac4` (`session_ext_active_list_005e8ac4[64]`) are owned by Run896; `005b23f8` (`rectangle_zero_005b23f8`, `0.0f`) by Run382; `005b2580` (`sky_block_minimum_005b2580`, `2.0f`) by Run916; `005e6774` (`session_player_extension_slots_005e6774[9]`) by Run853.
- New data owner: `startup_limit_005b257c` (`const float`, raw bits `0x42960000` = `75.0f`), read-only and reproduced from the PE bytes.
- No owner conflict for this VA: the address is absent from `functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-405ed0-1513/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the active count (0..6), the skip flags, the per-entry distance fields, the slot index and the player-slot contents, invokes the original page (with its one call patched to the stub) and the C++ body with identical arguments, and compares the whole arena, the output cell, the return register, the ordered callee arguments, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: skip-flag mask `4` -> `2`; running-best initialization `20000.0f` -> `1.0f`; output flag `1` -> `2`.

Attempt 001 failed the stack-balance check because the fixture cleaned the argument the body already pops (`ret 4`). Attempt 002 faulted: the first argument was treated as float bits, but the body stores it and later dereferences `[ecx+4]`, so it is a context pointer. Both attempts are preserved.

## Admission

No new callee would be exposed (the callee is owned in the run tree, only missing from the registry). One new data owner is exposed: `startup_limit_005b257c`.
