# Run1465: startup-vtable body 0043b220

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for four direct callees and two absolute data cells.

One unindexed 912-byte body at `0043b220..0043b5b0`, the `005b3678` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the ten relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1465-supplement.jsonl);
the next function starts at `0043b5b0`.

## Recovered behavior

`int __fastcall vtable_slot_0043b220(void* self, void* unused, void* out, int flag)`
with `ret 8`. It loads the inner object `[self+0xf4]` and branches on
`[0065b928]`. Both branches build a 4x3 matrix from the floats at
`[inner+0x3a8]`, `[inner+0x3ac]`, `[inner+0x3b0]`, call `00532a80` with six
arguments (count 4, a matrix source, two inner pointers, a 0x30-byte stack
destination and 0xc), and then:
- when the low byte of `flag` is zero, copy four 12-byte rows from the stack
  destination into `out` and return;
- otherwise, loop `ebp=0..3` over the byte table `[ebp+005cd5e8]`, selecting a
  52-byte object at `[inner+index*52+0x7b8]`, chain `00474420`/`004745f0`
  depending on `[obj+0xe]` and `[inner+0x12]`, write three dwords and a
  homogeneous 1.0f into `out`, and call `00499890` for the fourth component.
The FPU is used for the matrix values and the computed component; all paths end
in `ret 8`.

## State ownership

No registry owner and no recovered definition of this slot. All four callees
are unowned and would be exposed by admission: `00474420`, `004745f0`,
`00499890`, `00532a80`. Two absolute data cells are referenced:
`005cd5e8` (four signed bytes) and `0065b928`. The body writes `out` and the
0x30-byte stack destination; the fixture keeps `out` inside its arena so the
whole written region is compared.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 004 receipt](../../../../../local/experiments/v2-startup-vtable-43b220-1465/004/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.
Attempt 001 is a preserved arena divergence: the `00532a80` stub wrote only three
dwords while the original fills the whole 0x30-byte destination that the body
later copies. Attempt 002 crashed because `004745f0` was declared `void` while
the body consumes its `eax` as a three-float source; attempt 003 kept that
failure with diagnostics. It is now `void*` and returns an arena cell. Kept
mutants change the homogeneous component (`0x3f800000` -> `0x3f000000`), the
loop count (4 -> 3) and the output stride (0x10 -> 0x14).
