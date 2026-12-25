# Per-body native proof packets

Put new proof packets here as `game/proofs/<run>/`, using the same layout as
the immutable archive packets under `iterations/v2/001-original-recovery/runs/`:
body source/header, owner header, native config, fixture, scope evidence and
README. `scripts/research/gen-body.py` defaults to this directory.

An accepted packet's production TU is registered directly in
`game/CMakeLists.txt` (and recorded in `game/manifest.json`); no new run chain
or CMakeLists is created here.
