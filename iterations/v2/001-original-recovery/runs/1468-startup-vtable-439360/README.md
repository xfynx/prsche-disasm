# Run1468: startup-vtable body 00439360

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for four direct callees and nine absolute data cells.

One unindexed 1681-byte body at `00439360..004399f1`, slot 6 of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the relocations. The size comes from a CFG-aware
linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1468-supplement.jsonl);
the next indexed function is `00439a00` and the preceding unindexed body
`00438440` ends at `00439359`.

## Recovered behavior

`void __fastcall vtable_slot_00439360(void* self, void* unused)` with a plain
`ret` (no stack arguments; `self` in `ecx`). It first loads `[0065b928]` as a
mode gate and keeps it in `eax`:

- non-zero gate: calls `00443670` with a constant pair, snapshots the four
  values `[005b359c]`, `[005b35a0]`, `[005b35a4]`, `[005b35a8]` through
  `004436a0` while driving a long run of indexed `00443670` stores, and
  compares floats from `[self+0xf4]` against `[005b2408]` to enable or skip
  further stores;
- zero gate: reads `inner=[self+0xf4]`, resolves two boolean flags from
  `[inner+0xd98]` selecting `[inner+0xd7f]` or `[inner+0xd80]` plus
  `[inner+0xd82]`, stores indices 8, 2, 3, 4 and 6 through `00443670`, calls
  `0053c2e0` and divides by `[005deb48]>>1` to derive a parity bit, derives two
  more flags from `[inner+0xd87]`, forces the index-3 value when
  `[inner+0xb50]==3`, and then uses `[self+0x64]+0x110` as a tick record:
  when `get_tick_count_0053bfd0() - start` has reached the stored span it
  interpolates a float between `[edi+8]` and `[edi+0xc]`, and it toggles
  indices 10..13 from float comparisons of `[inner+0x4f4]`, `[inner+0x4f8]`,
  `[inner+0x4fc]` and `[inner+0x504]` against `[005b2408]`.
Both branches merge before the single epilogue `pop edi; pop ebp; pop esi;
pop ebx; add esp,0x14; ret` at `004399f0`.

## State ownership

No registry owner and no recovered definition of this slot. Two callees are
owned (`0053c2e0`, `0053bfd0`); two unowned callees would be exposed by
admission: `00443670`, `004436a0`. Nine absolute data cells are referenced:
`005b23f8`, `005b2408`, `005b24a8`, `005b359c`, `005b35a0`, `005b35a4`,
`005b35a8`, `005deb48`, `0065b928`. No owner conflicts. The body writes
`[self+0x567]`, the `[self+0x64]+0x110` record and a stack frame; the fixture
keeps everything in its arena and pre-fills the unused part of the callee frame
with a fixed pattern so uninitialized reads are deterministic.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-439360-1468/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations
detected**. Attempt 001 is a preserved undetected control: changing the flag
source from `[eax+0xd7f]` to `[eax+0xd80]` was not observable because the `seta`
result at `[esp+0x14]` is overwritten at `004394d5` before any read on every
tested path, so that mutation was dropped. Kept mutants flip the
`[0065b928]` gate branch (`jne` -> `je` at `0043936e`) and change the second
flag source (`[eax+0xd82]` -> `[eax+0xd7f]`).
