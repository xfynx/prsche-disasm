# Run1455: startup-vtable body 0043a410

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the body is a
self-contained leaf, so the fixture carries no callee or data transport.

One unindexed 113-byte body at `0043a410..0043a481`, the `005b3634` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions and the body hash; there are no relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1455-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_0043a410(void* self, void* unused, float* out)`
with `ret 4`: loads the inner object pointer from `[self+0xf4]`, copies three
consecutive dwords starting at `inner+0x370`, multiplies each by the float at
`inner+0x3ac` through the x87 stack, and writes the three scaled floats to
`out`. `self` and `unused` are otherwise untouched.

## State ownership

No registry owner and no canonical `porsche/` declaration. The body calls
nothing, so admission exposes no unowned callees. It is a pure leaf that writes
only through its stack argument.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-43a410-1455/001/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Kept mutants change the scale base offset (`0x370` -> `0x374`), the third source
member (`[ecx+8]` -> `[ecx+4]`) and the output stride (`[edx+8]` -> `[edx+0xc]`).
No control was dropped.
