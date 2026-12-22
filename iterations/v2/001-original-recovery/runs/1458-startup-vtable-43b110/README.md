# Run1458: startup-vtable body 0043b110

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the three callees and rebinds the two float constants.

One unindexed 262-byte body at `0043b110..0043b216`, the `005b3670` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the seven relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1458-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_0043b110(void* self, void* unused)` with a plain
`ret`: walks eight `0x14`-byte records at `self+0x574`. A record is processed
only when its `+0x98` word is nonzero and both its `+0x9c` and `+0x00` floats are
strictly greater than the `005b23f8` constant (`fcomp` then the `ah & 0x41`
status test). It converts `+0x94` and `+0x98` through `005a0f98`, selecting
between two computed floats with the `005b24a8` bias, stores the converted
values at `record-0xc` and `record-8`, copies `+0x9c` to `record-4` and sets
`record+4` to 1. After the loop it calls `004380d0(self, 1, [self+0x588] or 0)`
and `00438030(self)`.

## State ownership

No registry owner and no recovered definition of this slot. Three unowned
callees would be exposed by admission: `005a0f98` (an ftol-shaped helper with
only run-local names such as `audio_stream_ftol_005a0f98`), `004380d0` and
`00438030`. The two float constants `005b23f8` and `005b24a8` have no `porsche/`
storage declaration; the packet declares them as run-local fixture globals.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-43b110-1458/001/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **8/8 mutations detected**.
Kept mutants change the record gate cell, the loop count, the record stride, the
first comparison status mask, the first store target, the flag byte, the
forwarded integer argument and the tail source cell. No control was dropped.
