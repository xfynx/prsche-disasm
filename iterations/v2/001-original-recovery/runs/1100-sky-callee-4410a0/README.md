# Run1100: sky callee 004410a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 160-byte body at `004410a0..0044113f`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. `void __cdecl child_004410a0()` takes no arguments.

## Recovered behavior

Loads the module word at `006115d8`. When it is null, stores zero there and returns. Otherwise, for the block it points to:

- releases the pointer at `self+0x50` through `0044d160` (fastcall receiver) and then `0059f050`;
- for the vector header at `self+0x54`: calls the registry noop `00514990` on every element `[begin,end)` (stride `0x48`), computes the element count as `([self+0x54]+8 - begin)/0x48` with the `0x38e38e39` magic, and calls `00441200(begin, count*0x48)` when the count is nonzero, then releases the vector;
- releases the block itself through `0059f050`, stores zero at `006115d8`, and returns.

`EAX` carries the last release result. Callee-saved `EBX/ESI/EDI/EBP` are preserved by the body.

## State ownership

Reuses `application_release_0059f050` (`application_alloc.hpp`) and `application_context_member_destroy_block_00441200` (`application_context_base.hpp`). `00514990` is owned by Run707 (`registry_item_noop_00514990`); `0044d160` is unowned and declared here as `child_0044d160`. The module word `006115d8` has no owner; it is named `sky_global_006115d8` by analogy with Run1090's `006115e8` family, and the fixture supplies a proof-only arena block and vector. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-4410a0-1100/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that drive the module word, the `0x50` member, the vector member, and the element count (0..2); each case compares the ordered endpoint log with arguments, the whole arena, the module word, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the first member gate, the second member source, the vector loop exit, the count divisor, the destroy byte count, both release arguments and the module-word clear. No control was dropped.

Not admitted: the grouped build would expose the still-unowned `0044d160` and the unowned transitive callees of the sky branch. No startup or gameplay acceptance.
