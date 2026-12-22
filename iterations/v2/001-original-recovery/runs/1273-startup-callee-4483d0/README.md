# Run1273: startup callee 004483d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

A 462-byte body at `004483d0..0044859d`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the three call relocations. The registry has no owner for `004483d0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __cdecl child_004483d0(void* first, void* last, void* comparator_unused, std::uint32_t depth)` - the requested `void __cdecl child_004483d0()` signature is adjusted to the four stack arguments the body reads; plain `ret`, caller cleans. The range is `[first, last)` of 16-byte elements compared by their first dword as unsigned; the third argument is never read.

1. Rounds the byte size's low byte down to a multiple of 16 and returns directly when it is at most `0x100`.
2. With `depth` left: decrements it and selects the median of the first, middle and last element as the pivot, partitions in place with unguarded forward and backward scans and element swaps, recurses on the right part with the remaining depth, then repeats on the left part while it still exceeds `0x100` bytes.
3. When `depth` reaches 0 (or the range is small): calls `00448880(first, last, 0, 0)`, then walks from the end towards the front, moving the first element into the current slot and calling `004489e0(first, 0, count, element)` for each shift.

## State ownership

- `004483d0` is the packet itself; the recursive call is bound to the same declaration.
- `00448880` and `004489e0` are unowned. Neither the registry nor any shared header declares them, so this packet declares `void __cdecl child_00448880(void*, void*, void*, void*)` and `void __cdecl child_004489e0(void* first, std::uint32_t hole, std::uint32_t length, std::uint32_t key, std::uint32_t field1, std::uint32_t field2, std::uint32_t field3)` - matching the proved provider in Run1276; the last four dwords carry the 16-byte element that the original passes by value.
- No data cells.

No owner conflict for `004483d0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4483d0-1273/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**.

The fixture owns the element array, the comparator pointer and both callees; each callee logs its arguments. Each case compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 0-64 elements, ascending/descending/random/all-equal/half-duplicate keys, and depth 0/1/2/16.

Mutants cover the size mask, the size threshold, the middle index, the swap-loop exit, the depth step, a swap field, the saved key and the insertion-path store.

## Admission

Not admitted: admission would expose the still-unowned direct callees `00448880` and `004489e0`. No startup or gameplay acceptance.
