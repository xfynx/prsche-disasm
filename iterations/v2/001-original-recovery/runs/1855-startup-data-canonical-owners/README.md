# Run1855: canonical float owners replace Run1574 data storage splits

Corrected replacement of Run1574's `startup_data_corrected.cpp`, wired through `1578-startup-provider-sweep/CMakeLists.txt` instead of the frozen Run1574 source:

- removed the five `session_cell_005b*` pointer-object definitions (`005b242c`, `005b251c`, `005b253c`, `005b2604`, `005b3284`) that split storage from their float cells;
- added 20 `/alternatename` directives mapping `session_cell_*` and all alpha/unresolved spellings (`_DAT_`, `const_`, `float_`, `data_`, `startup_const_`, `startup_fixed_scale_`, `session_cell_005b2764`) onto the single canonical float owner per original VA:
  - `005b253c` -> `startup_speed_scale_005b253c` (`1.52587890625e-05f`, PE `0x37800000`)
  - `005b242c` -> `startup_limit_005b242c` (`100.0f`, PE `0x42c80000`)
  - `005b3284` -> `startup_scale_005b3284` (`0.004999999888f`, PE `0x3ba3d70a`)
  - `005b251c` -> `session_float_005b251c` (`50.0f`, PE `0x42480000`)
  - `005b2604` -> `session_scale_005b2604` (`0.1f`, PE `0x3dcccccd`)
  - `005b2764` (session-cell spelling only) -> `frame_step_005b2764` (`10000.0f`); the duplicate `transform_zero_reciprocal_005b2764` definition from Run1128 remains recorded for a later canonicalization pass.
- old Run1574, its proof attempts/acceptance logs, and Run1855's measurement logs remain preserved.

## Measurement against Run1846 (build-1855.log, local/builds/v2/a1855)

- compile errors 0, link reached, no executable
- unresolved names 387 -> **372**, references 520 -> **505**; **15 closed, 0 new**
- duplicates: `LNK4006` 0, `LNK2005` 0
