# Run1275: startup callee 00448880

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

A 340-byte body at `00448880..004489d3`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry has no owner for `00448880` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __cdecl child_00448880(void* first, void* last)` - the requested `void __cdecl child_00448880()` signature is adjusted to the two stack arguments the body reads; plain `ret`, caller cleans. The `004483d0` caller passes two extra zero arguments that this body never reads. The range is `[first, last)` of 16-byte elements compared by their first dword as unsigned.

1. Returns directly when the size rounded to a multiple of 16 is below `0x20` (fewer than two elements).
2. `n = (last-first)/16`; starts from the parent of the last element and sifts the saved element down: selects the larger child, moves it up, and follows it.
3. When the child index reaches `n`, moves the last element into the hole.
4. Then sifts the saved element back up while it is smaller than its parent, and repeats the whole step for the previous parent.

## State ownership

- `00448880` is the packet itself. No calls, no data cells.
- The element array is fixture-owned transport; nothing outside the passed range is read or written.

No owner conflict for `00448880`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-448880-1275/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**.

Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 0-64 elements over ascending, descending, all-equal, random and half-duplicate keys.

Mutants cover the size threshold, the middle index, the child selection and the sift-up stop comparison. A size-mask mutant was dropped as non-material: element counts are already multiples of 16, so masking the low byte does not change the threshold test for `n >= 2`.

## Admission

No unowned callees would be exposed - the body makes no calls. No startup or gameplay acceptance.
