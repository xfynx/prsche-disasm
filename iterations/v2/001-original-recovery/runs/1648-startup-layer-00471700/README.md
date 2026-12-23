# Run1648: startup layer 00471700

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 116-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 116-byte body at `00471700..00471774`, the requested `?callee_00471700@porsche@@YAXMPAX@Z` (`void __cdecl callee_00471700(float, void*)`). [Scope evidence](scope-evidence.json) pins all 35 instructions, the body hash and four absolute operands plus two direct calls.

## Recovered behavior

Lazy singleton constructor. If the global pointer `00628938` is non-zero it just returns. Otherwise it allocates `0x10` bytes; if that fails it clears `00628938` and returns. On success it writes `{0, arg1, arg2}` into the block (the two stack arguments), allocates `0xc` bytes, zeroes its three words and links it at `[block+0xc]` (or stores 0 there when the second allocation fails), then publishes the block at `00628938`.

## ABI

The requested mangling is `__cdecl` (`@@YAXMPAX@Z`): `float` and `void*` on the stack, `void` return. The body reads both arguments at `[esp+8]` and `[esp+0xc]` after `push esi`, and ends in plain `ret`s, so the request is confirmed, not corrected. `dumpbin /symbols` of the compiled body object shows exactly `?callee_00471700@porsche@@YAXMPAX@Z` (`void __cdecl porsche::callee_00471700(float,void *)`).

## State ownership

- Singleton pointer `00628938`: **owner conflict recorded, not silently resolved.** The admitted build defines two distinct cells: `?context_entry_list_00628938@porsche@@3PAXA` (Run1509, Run1548, Run1556) and `?context_slot_00628938@porsche@@3PAXA` (Run1434); Run1537 bridges entry\_list to slot and Run1570 bridges slot to entry\_list with `/alternatename`. This run binds the exact 4-byte cell as `context_entry_list_00628938`; [owner header](startup_layer_00471700_1648_owner.hpp) records both spellings.
- Callee `0059ef90`: **canonical owner** `startup_network_allocate_0059ef90` in [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) (defined by `application_alloc.cpp`; the admitted build defines that spelling). Reused directly.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00471700-1648/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`early-branch`, `first-alloc-size`, `first-field-store`, `second-field-store`, `second-alloc-size`, `second-alloc-null-value`, `second-block-zero`, `first-block-zero`). Four x87 control words cross 20 scenarios; the singleton is pre-set every third scenario, the first allocation fails every fifth and the second every seventh, and the arena is randomized per scenario. Each case compares the whole arena, the singleton cell, the ordered allocator log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

No unowned callee: `0059ef90` is registry-owned. The `00628938` cell has a recorded two-way owner conflict. No startup or gameplay acceptance.
