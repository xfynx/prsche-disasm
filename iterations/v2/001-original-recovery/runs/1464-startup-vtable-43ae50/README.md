# Run1464: startup-vtable body 0043ae50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for three direct callees and five absolute data cells.

One indexed 696-byte body at `0043ae50..0043b108`, the `005b366c` slot of
`startup_vtable_005b3620`. It is present in the automatic index as
`FUN_0043ae50` (696 bytes), so no supplement is needed.
[Scope evidence](scope-evidence.json) pins the instructions, the body hash and
the twelve relocations.

## Recovered behavior

`int __fastcall vtable_slot_0043ae50(void* self, void* unused)` with a plain
`ret` (no stack arguments, so no `ret N`). It loads the inner object
`[self+0xf4]`, forwards `[inner+0x568]` to `00437b00`, and branches on
`[0065b928]`. On the first branch it derives `[inner+0x610]` from
`[inner+0x600]<<1` (minus one when `[service+0x50c]==0`), selects a table value
from `[service+0x150]` into `[inner+0x590]`, and then fills
`[inner+0x590]`/`[inner+0x618]`/`[inner+0x64c]` from `[service+0x150]`,
`[006573e8]` and `[inner+0x52c]&0x10`. The other branch resets
`[inner+0x610]`/`[inner+0x584]`. Both branches run the same x87 interpolation
over `[edi]`, `[edi+4]`, `[edi+8]`, `[edi+0xc]` (with `fcom` against
`[005b24a8]` and two outcomes), then call `005323e0`, clear eight 0x14-byte
table entries at `[inner+0x568]`, copy 0x78 dwords from `[service+0x32c]` to
`[inner+0x56c]`, write `[service+0x518]` to `[inner+0x654]` and return with
`eax` = the service pointer. `[self+0x567]` is set to the `[00628a28] != 0`
flag (or forced to 1 on the second branch).

## State ownership

No registry owner and no recovered definition of this slot. Two callees are
owned (`0053bfd0`, `005323e0`); one unowned callee would be exposed by
admission: `00437b00`. Five absolute data cells are referenced:
`005b24a8`, `005cd5c4`, `00628a28`, `006573e8`, `0065b928`. The body writes
only the receiver objects (`self`, `inner`, and the `[self+0x64]+0x110`
record), which the fixture keeps in its arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 004 receipt](../../../../../local/experiments/v2-startup-vtable-43ae50-1464/004/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Attempts 001-002 are preserved compile failures (arena addresses were `U` where
`put` takes `void*`; now `B*`). Attempt 003 is a preserved undetected control:
`shl eax, 1` -> `shl eax, 2` is not observable because `[inner+0x610]` is later
overwritten by the 0x78-dword copy. Kept mutants change the table-reset count
(8 -> 9), the copy count (0x78 -> 0x79) and the copy source base
(0x32c -> 0x330).
