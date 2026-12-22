# Run1466: startup-vtable body 00439f90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for eight direct callees, four indirect vtable calls and
fourteen absolute data cells.

One indexed 1142-byte body at `00439f90..0043a406`, the `005b3654` slot of
`startup_vtable_005b3620`. It is present in the automatic index as
`FUN_00439f90` (1142 bytes), so no supplement is needed.
[Scope evidence](scope-evidence.json) pins the instructions, the body hash and
the 30 relocations.

## Recovered behavior

`int __fastcall vtable_slot_00439f90(void* self, void* unused, int arg)` with
`ret 4` (the argument is not read). It is a state update with two outer
branches on `[0065b928]`:
- the first branch trims a list at `[self+0xb0]`, dispatches through
  `[self]+0x40`, resolves entries through `005a134b` and `0043e670`, and
  returns `al=1`;
- the second checks `[inner+0x7f]` (`inner=[self+0xf4]`), the cached
  `[inner+0x520]` against `00465d80`, and `00465770`, then computes an index
  from `[00627f43]`, `[006197c4]`, `[005cd5b8]`, `[00657424]`, `[inner+0x52c]`
  and `[self+0xb0]/[self+0xb4]` while dispatching through `[self]+0x14`,
  `[self]+0x18` and `[self]+0x40`.
The long middle section builds a 4x3 matrix from `[inner+0x330]`,
`[inner+0x364]`, `[inner+0x3a8]`, transforms it through `00539cd0` and
`0053a0f0`, samples `[00628130]` three times through `00539700`, derives a
clamped count with `0053c3d0`, x87 arithmetic over `[005b23f0]`, `[005b23f8]`,
`[005b24a8]`, `[005b2600]`, `[005b2628]`, `[005b2778]`, `[005b2a8c]`,
`[00657a48]`, stores `[self+0x2c0]`, and then re-dispatches each stored entry
through `005a134b` and `0043e670`. All exits return the byte at `[ebp-1]`
(initialized to 1) in `ret 4`.

## State ownership

No registry owner and no recovered definition of this slot. Two callees are
owned (`0053c3d0`, `005a134b`); six unowned callees would be exposed by
admission: `0043e670`, `00465770`, `00465d80`, `00539700`, `00539cd0`,
`0053a0f0`. Fourteen absolute data cells are referenced: `005b23f0`,
`005b23f8`, `005b24a8`, `005b2600`, `005b2628`, `005b2778` (qword),
`005b2a8c`, `005cd5b8`, `006197c4`, `00627f43`, `00628130`, `00657424`,
`00657a48`, `0065b928`. Four calls go through receiver vtable slots
(`+0x14`, `+0x18`, `+0x40` twice), so the fixture builds those vtables in its
arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 007 receipt](../../../../../local/experiments/v2-startup-vtable-439f90-1466/007/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Attempt 001 is a preserved compile failure (`0053c3d0` was missing from the call
mapping and the header). Attempt 002 is a preserved undetected control: the
`fsub [ebp-0x18]` delta only feeds a matrix cell that is passed by pointer to a
stub. Attempt 003 preserved the same for the `[esi+0x2c0]` store because the
scenarios never reached the long FP section: `00465770` returned zero and the
`fcomp` threshold was too high. Scenario inputs now force `00465770` nonzero and
make the `fcomp` against `[005b2600]` continue, so the section executes.
Attempts 004-005 are preserved crashes (the fixture's object vtable cell was
placed at the object instead of at `[object]`). Kept mutants change the
`[self+0x2c0]` store target, its zero-reset target, and the `fistp` result slot.
