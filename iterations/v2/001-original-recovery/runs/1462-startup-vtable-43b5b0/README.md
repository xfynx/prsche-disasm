# Run1462: startup-vtable body 0043b5b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for four direct callees and sixteen absolute data cells.

One indexed 609-byte body at `0043b5b0..0043b810`, the `005b367c` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, body hash and 22 relocations. The body is x87-only; no 3DNow!
instruction appears, so the packet was not stopped.

## Recovered behavior

`void __fastcall vtable_slot_0043b5b0(void* self, void* unused, int arg)` with
`ret 4`. Computes a scale from `arg` and two float globals, interpolates several
global float pairs, then runs `(arg+1)` outer passes of `(arg+1)` inner passes:
each pass builds a vector at `006110d0`/`006113e0` from `[self+0xf4]` transform
data, compares it against the `005b2cc0` threshold, and calls `004745f0`,
`00474420`, `00474060` and `0048a060` to fill the object at `self+0x708+0x30*i`.

## State ownership

No registry owner. Two callees are unowned and would be exposed by admission:
`004745f0`, `00474420`. Owned callees: `00474060`, `0048a060`
(`entry_fe_service_849.cpp`). No canonical declaration was found for the unowned
callees. Data cells bound: `005b24a8`, `005b36e8`, `005b23f8`, `005b2cc0`,
`006110d0`, `006113e0`, `00611570`, `00611578`, `00611580`, `00611588`,
`006115a0`, `006115a8`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-43b5b0-1462/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**
(`5b0-vector-cell`, `5b0-inner-count`, `5b0-global-stride`). Attempt 001 overflowed
the 64-word callee log at the largest double loop; the log was widened to 256 words.
