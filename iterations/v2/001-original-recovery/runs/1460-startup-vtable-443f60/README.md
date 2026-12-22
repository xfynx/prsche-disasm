# Run1460: startup-vtable body 00443f60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for eight direct callees, two in-object vtable calls and six
absolute data cells.

One unindexed 420-byte body at `00443f60..00444104`, the `005b3648` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, body hash and 18 relocations. The size comes from a CFG-aware decode
of SHA-checked raw PE bytes in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1460-supplement.jsonl):
the last RET reaches `00444104`; `00444110` and `00444120` are separate two-instruction
leaf functions reached by no path from this body.

## Recovered behavior

`void __fastcall vtable_slot_00443f60(void* self, void* unused, int a, int b, int c)`
with `ret 0xc`. Formats a name from `a+1`, resolves table entries through
`[self+4]`, walks `[0x61160c]`, and iterates over the list returned by the
`00537f30` count call. Each element is dispatched through two virtual calls
(`self->vtable+0x2c` and `+0x30`) and forwarded to `00444130`/`00444880` when the
predicates hold.

## State ownership

No registry owner. Five callees are unowned and would be exposed by admission:
`00523e20`, `00523b00`, `00523ad0`, `00444130`, `00444880`. Owned callees:
`005a0fbf` (`formatter_entry.cpp`) and `00537f30`/`00537f60`
(`scene_stage_table_load_810.cpp`). No canonical declaration was found for the
unowned callees. Data cells bound: `005cd71c`, `005cdde0`, `005cddd0`,
`005cddc0`, `005cdcfc` (format strings) and `0061160c` (table pointer).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 004 receipt](../../../../../local/experiments/v2-startup-vtable-443f60-1460/004/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**
(`3f60-format-cell`, `3f60-branch-mask`, `3f60-index-bias`). Attempt 001 faulted
because the `[0x61160c]` table was not populated; 002 kept a non-material flag
mutation; 003 failed on a non-unique mutation anchor.
