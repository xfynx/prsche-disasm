# Run1274: startup callee 004485a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 7 mutations detected.

A 669-byte body at `004485a0..0044883c`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. The registry has no owner for `004485a0` in `source/recovered/functions.json` and no recovered source defines it. Attempt 001 is an immutable failure: two size controls (`and ecx, 0xfffffff0` and `cmp ecx, 0x100`) only changed which internal phase ran, and the body is a complete sort, so the final array was invariant and the controls were dropped.

## Recovered behavior

`void __cdecl child_004485a0(void* first, void* last)` - the requested `void __cdecl child_004485a0()` signature is adjusted to the two stack arguments the body reads; plain `ret`, caller cleans. The range is `[first, last)` of 16-byte elements compared by their first dword as unsigned.

1. For ranges above `0x100` bytes: sorts a leading 16-element window with an insertion shift loop, then inserts each later element into the window by scanning backwards.
2. For ranges at most `0x100` bytes: the same insertion loop over the whole range.
3. The backward scans are unguarded in the original (no lower bound check), so the fixture places eight zero-valued sentinels below the array to keep every scan inside the arena.

## State ownership

No callees and no data cells: the body is self-contained.

No owner conflict for `004485a0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4485a0-1274/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**.

The fixture owns the element array (with the sentinel run); every case compares the ordered log (empty), the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 0-64 elements and ascending/descending/random/all-equal/half-duplicate keys.

Mutants cover a copied field, the key store, the three shift/outer loop exits and the first phase's shift and outer exits.

## Admission

No unowned callee or data cell: admission would expose nothing new. No startup or gameplay acceptance.
