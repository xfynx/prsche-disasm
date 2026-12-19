# Run1019: session track ring search

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 014: 6 mutations detected.

Run1018 exposed `sector_range_test_00481400`. This packet recovers it as `sector_range_test_00481400` (643B) plus its leaf `track_record_distance_00481690` (33B), 676 bytes. The 300-byte `00481190` stays an explicit typed boundary (`RET 8`, ECX receiver plus two stack arguments). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

- `00481400` searches the road-record ring (`[self+0xc]`, 0x50 stride) against a point: it first rejects points whose squared XZ distance exceeds the threshold, finds the nearest record over `[self]` entries while reading an 8-byte-strided byte array at `[self+0x10]`, optionally adjusts an index through `00481190` when the byte is not 0xff, then walks the ring in both directions until the nearest neighbor stabilizes or 1,000 steps pass. Returns the index in EAX, `RET 8`.
- `00481690` is a leaf that leaves the squared XZ distance of two float vectors in ST0, `RET`.

## State ownership

One new owner: readonly `track_distance_threshold_005b47d0` (4 bytes, raw `0x46800000` = 16384.0f, checked before relocation). Data used inside the `00481190` boundary (`005b47bc`, `00628bb8`, canonical `005b2460`, `005b23f8`) is not owned here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 012 receipt](../../../../../local/experiments/v2-track-ring-1019/014/receipt.json): **160 cases at /Od + 160 at /O2 = 320 comparisons; 6/6 mutations detected**. Four x87 control words `037f/007f/027f/0b7f` cross 20 scenarios for each body: counts 1..8, arc indices inside and outside the array, byte-array entries with 0xff and adjustment values, extreme record coordinates, far points beyond the threshold, zeroed arrays, and varied points. Each case compares the whole 64-KiB arena, ordered boundary calls, used integer return, exact float return bits, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The two original bodies execute from their exact PE bytes with relocated call and data operands. Mutations cover the threshold branch, byte-index scaling, ring comparison, byte source, returned index and a distance multiplier. Staging attempts are preserved under `local/experiments/v2-track-ring-1019` (attempts 001-011); 012 was the in-place pass before the canonical-name alignment; 014 is authoritative. Not detected during staging and therefore not kept: record-stride, loop-gate, stack-release and z-field variants, and a discarded float return that required explicit result capture.

The `00481190` endpoint is a proof-only boundary; no live track or gameplay acceptance.
