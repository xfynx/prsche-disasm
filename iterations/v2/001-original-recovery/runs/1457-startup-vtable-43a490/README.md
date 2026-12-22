# Run1457: startup-vtable body 0043a490

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the four callees and rebinds the three data cells.

One unindexed 208-byte body at `0043a490..0043a560`, the `005b3658` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the seven relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1457-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_0043a490(void* self, void* unused, int arg)` with
`ret 4`: returns early when `0065b928` is nonzero. Otherwise it enters the
work block only when `[self+0x27c] >= 4`, `[self+0xf4]+0x520` equals the return
of `00465d80(0)`, `00465770(0)` is nonzero, and bit 3 of `00627f43` is set. The
block copies four 16-byte records from `[self+0x288]` with a `0xc` source stride
and a `1.0f` tail word, then calls `00459200` on the buffer with
`ecx = 00627e08`. Every path finishes with `00444e00(self, arg)`.

## State ownership

No registry owner and no recovered definition of this slot. Four unowned
callees would be exposed by admission: `00465d80`, `00465770`, `00459200`,
`00444e00`. The data cells have no `porsche/` storage declaration either:
`0065b928` only has an address view in
`application_context_core_candidate.hpp`, `00627f43` is unowned, and `00627e08`
is named `scene_stage_58b80_00627e08` in run-local headers. The packet declares
all three as run-local fixture globals.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-43a490-1457/001/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **6/6 mutations detected**.
Kept mutants change the gate threshold, the loop count, the record tail, the
source stride, the handle comparison branch and the forwarded stack argument.
No control was dropped.
