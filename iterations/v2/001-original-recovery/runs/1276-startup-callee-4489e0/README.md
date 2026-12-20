# Run1276: startup callee 004489e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

A 229-byte body at `004489e0..00448ac4`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry has no owner for `004489e0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void __cdecl child_004489e0(void* first, std::uint32_t hole, std::uint32_t length, std::uint32_t key, std::uint32_t field1, std::uint32_t field2, std::uint32_t field3)` - the requested `void __cdecl child_004489e0()` signature is adjusted to the seven stack arguments the body reads; plain `ret`, caller cleans. This matches the call-site declaration in run1273. The first four dwords are the element being placed by value.

1. Sifts the hole down the 16-byte-element heap: while the right child index is below `length`, moves the larger child into the hole and descends.
2. When the right child index equals `length`, moves the last element into the hole.
3. Then sifts the carried element up while it is smaller than its parent.
4. Stores the carried 16-byte value at the final hole.

## State ownership

- `004489e0` is the packet itself. No calls, no data cells.
- The element array is fixture-owned transport; only `[first, first+length*16)` is touched.

No owner conflict for `004489e0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4489e0-1276/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**.

Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross 1-64 elements with varied holes and carried keys below, equal to and above the stored keys.

Mutants cover the child index, the sibling-comparison field, the child selection and the sift-up stop comparison.

## Admission

No unowned callees would be exposed - the body makes no calls. No startup or gameplay acceptance.
