# Run 2190: startup body batch consolidation 19

Historical nested-chain archive (superseded by the canonical flat [game/](../../../../game/README.md) build; do not add new chain runs).

- Adds the 8 committed DY/DZ body packets (Runs2168-2171, 2173-2176) on top of Run2185 (`CMakeLists.txt` chain include).
- Measured shared build: **117 unresolved names / 162 references**, 0 compile errors, 0 LNK4006 / 0 LNK2005, link reached, no EXE.
- Delta vs Run2185 (111/155): closed 8 (`callee_00466e60`, `callee_00468ae0`, `callee_00478640`, `callee_0047c2c0`, `callee_0047c3a0`, `compare_00536e30`, `sink_00466db0`, `sink_005aef00`), exposed 14 (`data_00657db4`, `render_display_local_transform_00466e80`, `sink_0043f6e0`, `sink_00443610`, `sink_004520a0`, `sink_004526c0`, `sink_00455260`, `sink_00459020`, `sink_0045d7d0`, `sink_0045d7f0`, `sink_00467290`, `sink_0047ba80`, `sink_0047fb40`, `sink_005aed60`).
- Measurement: `local/experiments/v2-startup-admission-1188/measurement-2190.json`.
- The canonical `game/` build reproduces the same 117/162 frontier (`measurement-game.json`).
