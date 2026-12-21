# Run1421: startup frame bridge `00410580`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected. Attempts 001 and 002 are kept: both failed to assemble the generated `fsubp st(1)` (MASM requires the explicit `,st`); the body was corrected to `fsubp st(1),st` and the mutation to `faddp st(1),st`.

One 417-byte body at `00410580..00410720` (137 instructions, one exit at `00410720`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00410580`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_00410580(std::uint32_t source, std::uint32_t selector, std::uint32_t slot, std::uint32_t out)`; the decorated name is `?startup_frame_call_00410580@porsche@@YAXIIII@Z`. Four stack arguments, caller-cleaned stack (`ret`).

- When `data_00657430` is nonzero and `data_00657494` is zero, negates `selector` and calls `track_segment_advance_004817d0(track_road_data, edx, 0, -selector, -1)`; the result replaces `selector`. Otherwise a direction word is set to `-1` (or `1` when `data_00657430` is zero).
- Computes a record base from `[source+0x520]` (`*0x580`) and reads `startup_table_00658200[base]` into `edi`.
- If `startup_state_006573e8 == 3` and `data_00657400 != 0`, derives a delta from `session_ext_primary_count_005e8ae8` divided by `data_00658080`; otherwise it uses the `count > 2` branch (`(count-edi)*3+1`) or the direction word.
- Calls `track_segment_advance_004817d0(track_road_data, edx, selector, delta, -1)`, stores the result through `slot`, and combines `[source+0xeac] * startup_branch_flags[0]` with `edi` (the `-1` product flips `edi = 1-edi`).
- Calls `callee_0040e650()`. On nonzero it samples three record fields at the returned index and combines them (`fimul`/`fld`/`faddp`/`fidiv`), applying `render_surface_half_005b23f0`; on zero it samples one record field and scales it by either `render_surface_half_005b23f0` or `session_cell_005b2448`.
- Writes the x87 result to `[out]`, `0x3f000000` to `[out+4]` and `0` to `[out+8]`.

## State ownership

No heap and no owned tables. The body reads `track_road_data_00628bc0` (a road object whose `+0xc` is a record array), `[source+0x520]`/`[source+0xeac]`, and the cells `00657430`, `00657494`, `006573e8`, `00657400`, `005e8ae8`, `00658080`, `005e753c`, `005b23f0`, `005b2448`, `00658200`. It writes only the `slot` dword and the three `out` dwords. All objects and cells are fixture-defined proof-only transport; the whole arena, every scalar cell and the startup table are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00410580`. `track_segment_advance_004817d0` is owned by Run849 and reused with Run835/849's `std::int16_t __fastcall(void*, void*, std::int32_t, std::int32_t, std::int32_t)` declaration; `callee_0040e650` is unowned and would be exposed to admission as `int __cdecl(void)`. `track_road_data_00628bc0` reuses Run664/1287's name, `data_00657430` Run1418, `data_00657494` Run1285, `startup_state_006573e8` Run1399 (`porsche/application_state.hpp` also declares the arena at `006573e8`, but only one dword is read here), `session_ext_primary_count_005e8ae8` Run1287, `data_00658080` Runs 1085/1139/1145/1186, `startup_branch_flags` Run1418, `render_surface_half_005b23f0` Runs 1284/1415/1416 and `session_cell_005b2448` Run1286. `startup_table_00658200` and `data_00657400` have no canonical name. No canonical `porsche/` header declares the remaining cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-410580-1421/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`first-gate`, `state-compare`, `delta-step`, `x87-combine`). Four x87 control words cross 20 scenarios that vary the gate words, the state word, the primary count and divisor, the branch-flag product, the selector, the table index, both callee outcomes and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, every scalar cell, the startup table, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
