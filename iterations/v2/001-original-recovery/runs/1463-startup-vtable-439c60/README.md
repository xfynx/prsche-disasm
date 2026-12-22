# Run1463: startup-vtable body 00439c60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for eight direct callees, one indirect vtable call and four
absolute data cells.

One unindexed 627-byte body at `00439c60..00439ed3`, the `005b364c` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the 25 relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1463-supplement.jsonl);
the next function starts at `00439ee0` after nop padding.

## Recovered behavior

`int __fastcall vtable_slot_00439c60(void* self, void* unused, int a, int b)`
with `ret 8`. It reads the inner object at `[self+0xf4]`, then `[inner+0x558]`
and `[service+0x51c]`; a nonzero leaf returns with `al=0` immediately.
Otherwise it trims trailing `0x20` bytes downward from the top byte of the
second stack argument, formats a string, parses it through `00523e20`, and
loops over the entries returned by `00523ad0`, comparing
`[inner+index*4+0x56c]` against a lookup result. Three further `00523ad0`
lookups are checked against `[0065b928]` and `word [00628a28]`. One path
formats two strings, calls `004b7ab0`, dispatches through
`[*(*005a134b(...))+0x6c]`, stores that result in `[006573e8]` and may
format into `[00657444]`. `[00657444]` is finally compared with the literal
`005cc54c` through `005ae3c0`, and the low byte of the result is returned.
The early-exit and final paths all end in `ret 8`.

## State ownership

No registry owner and no recovered definition of this slot. `005a0fbf` reuses
the canonical `formatter_entry_005a0fbf` (the admitted `porsche_original.lib`
defines only the variadic cdecl form) and `005ae3c0` the canonical
`compare_005ae3c0` from `porsche/fe_stream.hpp`. Five unowned callees would be
exposed by admission: `00523e20`, `00523ad0`, `004b7ab0`, `004fbf30`,
`0051ae80`. The body reads or writes four absolute data cells:
`00628a28`, `006573e8`, `00657444`, `0065b928`; the remaining immediate
pointers (`005cc54c`, `005cd698`, `005cd6a8`, `005cd6c8`, `005cd638`,
`005cd640`, `005cd64c`, `005cd658`, `005cd6e4`, `005cd6ec`, `005cd6f8`,
`005cd704`) are passed to stubs that never dereference them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 006 receipt](../../../../../local/experiments/v2-startup-vtable-439c60-1463/006/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Attempts 001-004 are preserved failures from the callee-convention diagnosis:
`004b7ab0` was first declared `__fastcall` (popping four stack arguments) while
the body itself cleans all five pushed arguments, so the stack was off by
0x10 and the epilogue returned into data. It is now `__cdecl` with five
arguments. Attempt 005 is a preserved undetected control: changing the table
stride `0x56c` -> `0x570` is not observable because the equality result only
feeds a dead stack byte. The three kept mutants change logged callee arguments:
`005cd638` -> `005cd63c`, the loop start `ebp=1` -> `2`, and `005cd6e4` ->
`005cd6e0`.
