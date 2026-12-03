# Run915: sky view reset and quad visibility

Status: **standalone native proof PASS; not yet integrated**. This packet recovers
the actual `0045aaf0..0045abaa` reset (187B, ECX=this, RET0) and
`0045abb0..0045ade4` visibility test (565B, ECX=this, one pointer, RET4), matching
[Run910's typed endpoints](../910-sky-level-render-slots/sky_level_render_910.hpp).
Only visibility AL is consumed; AH is x87 status, not part of the boolean.
[Scope evidence](scope-evidence.json) pins module SHA, raw ranges/data, callers,
calculations, storage ownership, checks and boundaries. Both targets have full
automatic-index coverage; the coordinator checked all 1,636 registry rows and
found neither target entry nor full-body overlap.

## Original behavior and ownership

[The C++](sky_view_915.cpp) retains the reset's extended product, C0 clamp
(unordered selects the minimum), binary32 angle and sine stores, extended cosine,
post-trig display/camera reread, and original intermediate rounding in all four
output coefficients. Visibility checks the four x/z corners, then edge midpoints
(0,1), (1,3), (2,3), (0,2); both dot products must have C0 set. Unordered follows
the less-than path; equality rejects. Edge sums and half scaling remain extended
through both dot pairs. y/padding are ignored.

This packet owns only eight previously unowned readonly bytes:
`005b3e80=3dd55555` and `005b3e84=3b360b61`. Raw minimum is
**0.1041666641831398, not the 0.1 in Run905 prose**. Half, zero, display state and
both trig leaves import their existing canonical declarations. Quarter storage
is canonical [Run552's included table](../552-audio-adpcm-kernel/audio_coded_tables_552.inc),
not a new owner: actual Run914 COFF `audio_coded_kernel_552.obj` defines the
external quarter symbol in section 3, offset 604, bytes `00 00 80 3e`.
The earlier .cpp/.hpp-only research search missed that .inc definition.

The native fixture reuses [Run911's unchanged corrected trig excerpt](../911-sky-map-parameters/canonical-trig-fixture.cpp)
and [provenance](../911-sky-map-parameters/canonical-trig-provenance.json).
Full Run913 source hashes were rechecked. Before logging instrumentation,
both actually compiled leaves match all 13 original bytes after only the tau
pointer normalization; tau's exact eight bytes are independently checked.
Logging tail-calls copied, unchanged leaves, preserving their extended ST0
result. Fixture-only display/zero/quarter storage excerpts and logging bridges
are never game providers.

## Native proof

[Validation](validation.json): **604 comparisons** (302 at each `/Od` and `/O2`),
**10/10 material mutations detected**. Each optimization covers 192 reset and
110 visibility cases. Reset cases include adjacent binary32 heights around the
actual 37.49999819789086 clamp threshold, eight x/z pairs, and instrumented trig
calls that change the global display and camera pointer. Visibility cases cover
each sole passing corner and edge, strict zero boundaries, denormals,
infinities, quiet/signaling NaNs, and extended midpoint cancellation.

The explicit cancellation midpoint is (-16777215.375, 16777215.25): its first
dot is -0.125 and raw AL=1; rounding midpoint coordinates to binary32 cancels to
zero and incorrectly returns AL=0. Sine64 and cosine32 mutations each produce
one-ULP coefficient differences, proving the required asymmetric precision.
Other mutations cover clamp sense, camera reread, rotation sign, C0 unordered,
both-halfplane conjunction, corner inclusion and midpoint inclusion.

Checks compare full self/display/camera/corners state bytes, global pointer,
ordered trig kind/angle/full pre-call state, AL, stack cleanup, EBX/ESI/EDI/EBP,
x87 exception flags/TOP and an unchanged 80-bit caller sentinel.
All final receipt input/output hashes were rechecked unchanged.

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/915-sky-view-visibility/native-config.json --attempt 3
```

Current receipt: [attempt003](../../../../../local/experiments/v2-sky-view-visibility-915/003/receipt.json).
Attempt001 preserves the MSVC `/O2` internal compiler error in ternary-returned
10-byte structs; explicit output-pointer helpers resolved it without changing
precision. Attempt002's preliminary PASS (302 cases per optimization, eight
mutations) is preserved and superseded by final readable production text,
corrected adjacent clamp inputs and two additional precision mutations.

## Boundary and next step

Standard masked x87 control word `037f`, bounded readable arenas and one caller
x87 sentinel are the proved domain. Invalid pointers, concurrent mutation,
unmasked traps and deeper caller x87 occupancy are not claimed. No live
renderer output, complete sky construction, startup or gameplay proof follows.
No shared plan, registry, build source, frozen packet or original game was
changed; publication remains the coordinator's responsibility.

Next: coordinator review of this real two-body packet alongside Run916, then
recover the remaining reachable constructor child graph before shared
integration. Do not equate this standalone proof with a reduced linker frontier.
