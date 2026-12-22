# Run1530: startup-layer frame transform 00499a70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs both pointer arguments in the arena and owns 34 data cells. Eighteen callees are logged endpoints with deterministic behavior. Attempt 003: **2 mutations detected**.

## Recovered behavior

`float __cdecl callee_00499a70(void* frame, void* vector)`. It copies four 12-byte rows from `frame[0x1dc]` into a local array, scales them by `frame[0x374]` and the fields under `frame[0x760]`, then walks the four rows (local index `ebp` in 0xc steps): it builds row vectors, calls the geometry endpoints (`vec3_sub_batch_00532330`, `vec3_dot_00532910`, `vec3_normalize_005328d0`, `vec3_cross_00532880`, `vec3_scale_batch_00532360`, `vec3_normalize_00532a00`) and the frame endpoints (`sector_track_step_00474060`, `sector_axis_a_00474420`, `sector_sample_vector_004745f0`, `callee_00494480`, `callee_00499730`, `callee_0049bc80`, `session_tick_call_00493bc0`), folds the results, applies `math_fsin_tau_005327e0` / `math_fcos_tau_005327f0` and `session_angle_transform_005a2a10`, and accumulates into `frame[0x330]`, `[0x334]`, `[0x338]`. It updates `frame[0xdc4]`, `[0xdc8]`, `[0xd6c]`, `[0x38c]`, `[0x390]` and the flag word `frame[0x418]`, then calls `startup_frame_call_0049ae30` and `startup_frame_call_0049a900`. `frame[0x558][0x518]` selects the fast path and `global_00657408` / `frame[0xdac]` gate the row update. It is `__cdecl` with two arguments (plain `ret`) and leaves its result in `st(0)`.

The requested mangling `?callee_00499a70@porsche@@YAMPAX0@Z` (`float __cdecl(void*, void*)`) is kept exactly; `dumpbin /symbols` confirms it. Callers Runs1423/1438 know the same address as `startup_frame_call_00499a70` (`float __cdecl(void*, void*)` in their headers).

## State ownership

- Existing data owners reused: `render_surface_half_005b23f0`, `rectangle_zero_005b23f8`, `session_tick_scalar_005b241c`, `float_005b2444`, `audio_coded_quarter_005b2468`, `_DAT_005b24a8`, `session_cell_005b24b8`, `session_tick_scalar_005b24e8`, `const_005b25e8`, `sky_noise_coordinates_005b25f0`, `session_scale_005b2604`, `const_005b260c`, `audio_voice_minus_two_005b2628`, `startup_heading_limit_005b2638` (Run1528), `session_tick_scalar_005b2698`, `session_tick_scalar_005b26a4`, `float_005b272c`, `startup_helper_constant_005b27a8`, `sky_noise_amplitude_005b3f00`, `startup_factor_005b49b4`, `float_005b49dc`, `session_cell_005b49ec`, `startup_sequence_word_00606ac4` (canonical `porsche/startup_sequence.hpp`), `global_006573f8`, `global_00657408` (`application_globals.cpp`).
- New owners minted: `startup_factor_005b49e0`, `startup_factor_005b49e4`, `startup_minus_ten_005b49e8`, `startup_factor_005b49f0`, `startup_factor_005b49f4`, `startup_factor_005b49f8`, `startup_factor_005b49fc`, `startup_factor_005b4a00`, `startup_two_pi_005b4a08`.
- The body writes the arena-backed frame and vector buffers only; the fixture compares the whole arena, the ordered callee log, the return register and the x87 state.
- No `functions.json` entry and no `body_ranges` overlap for `00499a70`. The automatic index body is 3716 bytes; 971 instructions decode and the single `ret` ends at `0049a8f4`, exactly the index end, with no jump leaving the range. It is a real function entry (`sub esp, 0xf0` prologue), not a mid-function label.

### Data-cell owner conflicts (multiple spellings)

- `005b23f0`: `render_surface_half_005b23f0` (19, chosen), `data_`, `audio_voice_selector_scale_`, `const_`, `float_`, `startup_const_`, `session_cell_`, `constant_`, `DAT_005b23f0`.
- `005b23f8`: `rectangle_zero_005b23f8` (46, chosen), `data_`, `const_`, `float_`, `constant_`, `session_cell_`, `audio_voice_zero_`, `float_zero_`, `mix_zero_`, `startup_vtable_float_`, `startup_frame_zero_`, `DAT_005b23f8`.
- `005b241c`: `session_tick_scalar_005b241c` (4, chosen), `session_cell_`, `const_`, `data_`, `DAT_005b241c`.
- `005b2444`: `float_005b2444` (2, chosen), `DAT_005b2444`.
- `005b2468`: `audio_coded_quarter_005b2468` (14, chosen), `float_`, `data_`, `session_cell_`, `constant_`, `DAT_005b2468`.
- `005b24a8`: `_DAT_005b24a8` (37, chosen), `data_`, `session_scale_`, `startup_const_`, `const_`, `audio_voice_one_`, `float_`, `session_cell_`, `audio_voice_ratio_limit_`, `float_one_`, `mix_unit_`, `startup_vtable_float_`, `DAT_005b24a8`.
- `005b24b8`: `session_cell_005b24b8` (3, chosen), `DAT_005b24b8`.
- `005b24e8`: `session_tick_scalar_005b24e8` (3, chosen), `data_`, `float_`, `session_cell_`, `const_`, `DAT_005b24e8`.
- `005b25e8`: `const_005b25e8` (5, chosen), `float_`, `session_cell_`, `DAT_005b25e8`.
- `005b25f0`: `sky_noise_coordinates_005b25f0` (3, chosen), `float_`, `DAT_005b25f0`.
- `005b2604`: `session_scale_005b2604` (8, chosen), `session_cell_`, `float_`, `data_`, `DAT_005b2604`.
- `005b260c`: `const_005b260c` (2, chosen), `session_cell_005b260c`.
- `005b2628`: `audio_voice_minus_two_005b2628` (2, chosen), `data_005b2628`.
- `005b2638`: `startup_heading_limit_005b2638` (2, Run1528, chosen), `DAT_005b2638`.
- `005b2698`: `session_tick_scalar_005b2698` (2, chosen), `DAT_005b2698`.
- `005b26a4`: `session_tick_scalar_005b26a4` (2, chosen), `data_005b26a4`.
- `005b272c`: `float_005b272c` (2, chosen), `DAT_005b272c`.
- `005b27a8`: `startup_helper_constant_005b27a8` (3, chosen), `DAT_005b27a8`.
- `005b3f00`: `sky_noise_amplitude_005b3f00` (2, chosen), `data_005b3f00`.
- `005b49b4`: `startup_factor_005b49b4` (2, chosen), `data_005b49b4`.
- `005b49dc`: `float_005b49dc` (2, chosen), `DAT_005b49dc`.
- `005b49ec`: `session_cell_005b49ec` (2, chosen), `DAT_005b49ec`.
- `00606ac4`: `startup_sequence_word_00606ac4` (10, canonical `porsche/startup_sequence.hpp`, chosen), `session_cell_`, `startup_time_`, `DAT_00606ac4`.
- `006573f8`: `global_006573f8` (`application_globals.cpp`, chosen), `DAT_006573f8`.
- `00657408`: `global_00657408` (`application_globals.cpp`, chosen), `DAT_00657408`.
- `005b49e0`, `005b49e4`, `005b49e8`, `005b49f0`, `005b49f4`, `005b49f8`, `005b49fc`, `005b4a00`, `005b4a08`: only Ghidra `DAT_` before this run; new owners.

No cell had two definitions in one translation unit; the conflicts are alternate names for the same original address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-499a70-1530/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected**.

Each case fills the arena deterministically (every dword a valid in-arena pointer, so unknown pointer fields stay memory-safe), scrubs the stack below `esp`, varies the frame flag word, both vector buffers, the frame scalars, the fields under `frame[0x760]`, the sub-object selectors and the three globals, invokes the original page and the C++ body with identical arguments, and compares the whole arena, the ordered callee log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: row guard `jle` -> `jg`; row flag store `1` -> `2`.

Attempts 001 and 002 are preserved: 001 failed to compile (two generator operand forms, `fsubp st(1)` and `fadd st,st(0), st(0)`, were corrected to `fsubp st(1), st` and `fadd st(0), st(0)`); in 002 the non-material `endpoint-swap` mutant survived and was dropped.

## Admission

No callee has a `functions.json` owner, so admission would expose all eighteen: `00474060` (`sector_track_step_00474060`), `00474420` (`sector_axis_a_00474420`), `00494480` (`callee_00494480`), `004745f0` (`sector_sample_vector_004745f0`), `00499730` (`callee_00499730`), `00493bc0` (`session_tick_call_00493bc0`), `00532330` (`vec3_sub_batch_00532330`), `00532910` (`vec3_dot_00532910`), `005a2a10` (`session_angle_transform_005a2a10`), `005328d0` (`vec3_normalize_005328d0`), `00532880` (`vec3_cross_00532880`), `00532360` (`vec3_scale_batch_00532360`), `0049bc80` (`callee_0049bc80`), `00532a00` (`vec3_normalize_00532a00`), `005327e0` (`math_fsin_tau_005327e0`), `005327f0` (`math_fcos_tau_005327f0`), `0049ae30` (`startup_frame_call_0049ae30`), `0049a900` (`startup_frame_call_0049a900`). New data owners: `startup_factor_005b49e0`, `startup_factor_005b49e4`, `startup_minus_ten_005b49e8`, `startup_factor_005b49f0`, `startup_factor_005b49f4`, `startup_factor_005b49f8`, `startup_factor_005b49fc`, `startup_factor_005b4a00`, `startup_two_pi_005b4a08`.
