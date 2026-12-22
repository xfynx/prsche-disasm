# Run1467: startup-vtable body 0043bb40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for seven direct callees and four absolute data cells.

One unindexed 1554-byte body at `0043bb40..0043c152`, the `005b3680` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the eleven relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1467-supplement.jsonl);
the next indexed function is `0043c6d0`.

## Recovered behavior

`int __fastcall vtable_slot_0043bb40(void* self, void* unused, void* out)` with
`ret 4`. It loads `inner=[self+0xf4]`, builds fourteen 3-float vectors from
`[inner+0x3a8]`, `[inner+0x3ac]`, `[inner+0x3b0]`, initializes a 4x4 matrix and
an index table on the stack, and calls `00532a80` (six arguments, count 8) and
`00532a40` (four arguments, count 6). Then it branches on `[0065b928]`:
- one branch scales `[inner+0x3ac]` by `[005b246c]`, copies twelve dwords from
  `inner+8`, and loops `esi=0..0x30` step 0xc chaining `00474060`, `00474420`,
  `004745f0` and `00499890`, storing the sampled components in a stack table.
  A six-iteration matrix pass then indexes that table by the values written by
  `00532a40`, copies the selected 3-float rows plus 1.0f to `out+8`, and calls
  `00516950`;
- the other branch copies four 12-byte rows from the stack to `out+8`, stores
  1.0f in each fourth component, and returns 4.
All exits are `ret 4`.

## State ownership

No registry owner and no recovered definition of this slot. Three callees are
owned (`00474060`, `00516950`, `00532a40`); four unowned callees would be
exposed by admission: `00474420`, `004745f0`, `00499890`, `00532a80`. Four
absolute data cells are referenced: `005b23f8`, `005b241c`, `005b246c`,
`0065b928`. The body writes `out` and a large stack frame; the fixture keeps
`out` in its arena and pre-fills the unused part of the callee frame with a
fixed pattern so uninitialized reads are deterministic.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-43bb40-1467/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Attempt 001 is a preserved undetected control: storing the first sample at
`[esp+esi+0x180]` instead of `[esp+esi+0x17c]` was not observable because the
matrix pass only indexes the table with a subset of the entries; the index
source was then fixed to small in-range values and the comparison threshold
lowered so the pass runs. Kept mutants change that first sample slot, the inner
loop bound (0x30 -> 0x34) and the index scale (`shl eax,2` -> `shl eax,3`).
