# Run1452: startup-vtable body 00437ab0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the three callees and the `00627f43` global.

One unindexed 78-byte body at `00437ab0..00437afe`, the `005b3608` slot of
`startup_vtable_005b3600`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the four relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1451-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_00437ab0(void* self, void* unused, int a, int b)`
with `ret 8`: reads `[self+0xe8]`, compares a field of that object against a
callee return, conditionally consults a bit of `00627f43`, optionally calls
`0043b820` on `self-0xc`, then forwards `a` and `b` through the stack to
`004432b0` with `self` in `ecx`.

## State ownership

No registry owner and no canonical `porsche/` declaration. Three unowned
callees would be exposed by admission: `00465d80`, `0043b820`, `004432b0`.
`00627f43` is an unowned byte global with no recovered storage declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-437ab0-1452/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.
Attempt 001 is a preserved failure: the first candidate mutation
(`[esi+0xe8]` -> `[esi+0xec]`) made the original page dereference an invalid
pointer and fault instead of producing a differential marker, so it was
replaced. Kept mutants change the tested bit shift and mask.
