# Run1014: session helper integration

Grouped shared build and audit of the session-helper cluster on top of [Run1004](../1004-effect-c-vtable/README.md). Baseline: Run1004 had **587 compiled sources, 25 unresolved names / 27 references**, no executable.

## Admitted sources

Nine session sources plus one replacement, from Runs1005-1013:

- `session_helper_tick_1005.cpp` (0040ca20), `session_tick_outer_1006.cpp` (0049af70, 0049fd30), `session_tick_first_1007.cpp` (0040b650), `session_tick_second_1008.cpp` (0040bfe0), `session_vector_leaves_1009.cpp`, `session_player_selection_1010.cpp`, `entry_fe_service_1011.cpp`, `session_player_prepare_1012.cpp`, `session_mode_1013.cpp`.
- `entry_fe_service_1011.cpp` replaces Run849's `entry_fe_service_849.cpp` one-for-one (004817d0 must return full EAX, not only AX). All other Run849 functions and data owners are retained.

## Build result

[Build config](build-config.json), attempt 001: **595 compiled sources** (`587 + 9 - 1`), zero compiler errors, zero other linker errors, no executable. The link exits 1 only on the expected externals.

- **1 name closed:** `?session_extension_helper_b_tick_0040ca20@porsche@@YIXPAX0@Z`.
- **5 new names:** `?sector_track_relocate_00474440@porsche@@YIXPAX0PBM@Z`, `?session_angle_transform_005a2a10@porsche@@YAXXZ`, `?session_middle_math_005a1060@porsche@@YAXXZ`, `?session_player_refresh_00499520@porsche@@YAXPAX@Z`, `?session_player_tick_regular_0049f160@porsche@@YAXPAX@Z`.
- Frontier 25/27 -> **29 unresolved names / 31 references**, exactly the expected `25 - 1 + 5` / `27 - 1 + 5`. No unexpected name.

## Audit

[Acceptance config](acceptance.json); the audit passes: **4,470 native cases, 77 mutations, 595 game sources, 1,449 source pins**, and the recorded 29/31 frontier. All nine native receipts, the build-config evidence hashes and the canonical providers match their pinned inputs.

This is not a successful link or game acceptance. The five new names are the next frontier; 00499520 is proved in Run1015, and 00474440 / 005a2a10 / 005a1060 / 0049f160 remain typed boundaries.
