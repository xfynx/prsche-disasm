# Run1803: canonicalize duplicate owners in the measured chain

Chains Run1794 and removes the 21 distinct duplicate owners reported by
`build-1794.log` (`LNK4006=33`, `LNK2005=16`).

## Canonical owners and renamed proof copies

- Fixture-only TUs dropped from the chain CMake:
  - `911-sky-map-parameters/canonical-trig-fixture.cpp` removed from Run1535.
    Canonical providers remain Run913 (`scene_flare_ctor_913.cpp`,
    `scene_stage_58b80_ctor_913.cpp`) and Run511
    (`render_surface_init_511.cpp`).
  - `916-sky-block-update/canonical-rand-fixture.cpp` removed from Run1536.
    Canonical providers remain Run913 (`scene_stage_58b80_ctor_913.cpp`) and
    Run522 (`audio_stream_transform_522.cpp`).
- Audio mixer: Run486 `audio_mixer_configuration_486.cpp` remains canonical for
  `audio_ds_mixer_initialize_00598230` and `audio_mixer_insert_node_00596cd0`.
  Run512's copy renames those two definitions, internal call, header
  declarations and fixture references to `_proof_512`, retaining its unique
  `.nibl$a` `audio_mixer_nibble_lookup_006b04c0[208]` table.
- `entry_fe_service` cluster: Run1011 `entry_fe_service_1011.cpp` remains the
  single canonical owner of the 13 shared functions (including the full-width
  `track_segment_advance_004817d0` return). Run835 and Run849 rename their 13
  definitions, internal calls, header declarations and fixture references to
  `_proof_835` / `_proof_849`; their data definitions are unchanged.
- `application_sim_boundary_004690f0`: Run1052 `sim_boundary_root_1052.cpp`
  remains canonical (naked-asm 200-byte body). Run976 renames its definition,
  header declarations and fixture reference to `_proof_976`.

## Re-proofs (new attempts, old attempts untouched)

- Run512: `local/experiments/v2-audio-nibble-decoders-512/011/receipt.json`
  PASS, 14/14 mutations detected.
- Run835: `local/experiments/v2-entry-fe-service-835/016/receipt.json`
  PASS, 12/12 mutations detected.
- Run849: `local/experiments/v2-view-route-direction-849/010/receipt.json`
  PASS, 2/2 mutations detected.
- Run976: `local/experiments/v2-startup-sim-frontier-976/011/receipt.json`
  PASS, 10/10 mutations detected.

## Paired measurement (build-1803.log vs build-1794.log)

- compile errors 0, link reached
- unresolved names 320 -> 321, references 441 -> 442
- newly listed name:
  `?track_segment_advance_004817d0@porsche@@YIFPAX0HHH@Z` (short-return
  declaration in Run1551 `startup_layer_004036f0_1551.hpp`; canonical Run1011
  provides the full-width `?track_segment_advance_004817d0@porsche@@YIHPAX0HHH@Z`)
- no unresolved names newly exposed by the dropped fixture TUs
- duplicates: `LNK4006` 33 -> 0, `LNK2005` 16 -> 0, distinct duplicate symbols
  21 -> 0
