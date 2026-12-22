# Run1471: startup-vtable body 00438440

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for five direct callees and sixty-four absolute data cells.

One 3865-byte body at `00438440..00439359`, a slot of
`startup_vtable_005b3620`. The automatic index already contains it
(`FUN_00438440`, range `00438440..00439358`), so no supplement was needed.
[Scope evidence](scope-evidence.json) pins the 1093 instructions, the body hash
`19995f0f14f8c1951fefabf5fda49805a1511beda9c3433b48277a6bde7eea87` and the
158 relocations. A fresh CFG-aware linear decode of the SHA-checked raw PE bytes
agrees exactly with the index: contiguous, 1093 instructions, last instruction
`ret` at `00439358`. The previous indexed function is `004383c0` (ends
`0043841d`) and the next indexed function is `00439a00`, after the separate
unindexed body `00439360..004399f1`. No 3DNow! instruction is present.

## Recovered behavior

`void __fastcall vtable_slot_00438440(void* self, void* unused)` with a plain
`ret` at five exits (`00438b65`, `0043924c`, `004392f0`, `0043934f`,
`00439358`); `self` arrives in `ecx` and no stack argument is read. It reserves
`0x8c` bytes, saves `ebx/esi/edi`, takes `esi=self` and `edi=[self+0xf4]`.

- The `[0065b928]` gate selects the short `00438751` path, which reads
  `[self+0x57c]`, `[self+0x584]`, `[self+0x588]` and interpolates a float that is
  stored through `00443f10(0x10)`.
- The main path computes a paired float from `[edi+0xac8]/[edi+0x86c]` (or
  `[edi+0xacc]/[edi+0x930]`) and stores it through a run of `00443f10` calls with
  indices `1,2,1,2,3,4,0xb,0xc, ... 0x12..0x16`, mixing `[edi+0x828/0x8ec/0x9b0/0xa74]`
  and values read through `[edi+0x558]` (`+0x524/+0x528/+0x52c/+0x530`).
- It reads the clock `0053c2e0`, scales it by `[005b273c]`, then walks eight
  28-byte timer entries starting at `self+0x484` (count, pointer, start,
  interval): a `[005deb24]`-gated `rdtsc` or plain counter difference is turned
  into a ratio and used to index the entry's pointer array twice, writing the
  interpolated pair into the entry. Four more timer structures at
  `[self+0x64]+0x80/+0x110/+0x90` and `+0x170` use `0053bfd0` and write
  `[self+0x4f4..0x50c]`.
- `004380d0(self, index, float)` is called with indices `1,2,3,4,0xb,0xc`,
  `0x12..0x16`, `5,7,8,9,0x10,0x11`, and conditionally `4,5,6`, pushing derived
  floats; `[self+0x4f4..]`, `[self+0x52c/0x530]`, `[self+0x53c/0x540]`,
  `[self+0x564/0x566]` and `[edi+0xd82/0xd84/0xd86]` steer those branches.
- An x87-to-integer conversion `005a0f98` feeds the two eight-byte tables
  `[0x5cd568]`/`[0x5cd56c]` (or `[0x5cd590]`/`[0x5cd594]`); the selected pair is
  stored at `[self+0x52c/0x530]` and interpolated into `[self+0x534..0x540]`.
- The tail compares `[edi+0xe04]`/`[edi+0xe08]` against float thresholds, updates
  `[self+0x5e0]`, `[self+0x5e4]`, `[self+0x5e8]` and the dirty flag
  `[self+0x5f0]`, then returns.

## State ownership

No registry owner and no recovered definition of this slot; its range
`00438440..00439359` overlaps no registered body range. Two direct callees are
unowned and would be exposed by admission: `004380d0` and `00443f10`. Three
callees have registry owners: `0053bfd0` (`get_tick_count_0053bfd0`, declared in
the Run885 `scene_flare_ctor_885.hpp`), `0053c2e0`
(`audio_probe_clock_0053c2e0`, Run464) and `005a0f98`
(`audio_stream_ftol_005a0f98`, Run522). No canonical `porsche/` header declares
them, so the packet header restates their established ABIs: `__stdcall`
no-argument tick count, `__cdecl` clock, and the live-`st0` `__cdecl`
signed-64 conversion. Sixty-four absolute data cells are referenced: 21 float
constants, the `005b2778` double, 30 pointer cells `005cd2bc..005cd4c0`, the
four indexed tables `005cd568/005cd56c/005cd590/005cd594`, and eight scalar cells
(`005ce908`, `005deb24`, `00606a90`, `00606a98`, `006197c4`, `00657424`,
`0065742c`, `0065b928`). No owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-438440-1471/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations
detected**. The kept mutants change `push 0xb` to `push 0xa`, `push 0xc` to
`push 0xd`, and flip the `[0065b928]` gate branch (`jne` -> `je` at
`0043845b`).

Attempt 001 is a preserved failure: the inline-asm statement
`__asm fistp qword ptr v;` let the assembler treat the trailing C++ as a comment,
so the function brace was swallowed and the compile ended with C1075. The stub
now uses a braced `__asm{fistp qword ptr v}` block.
