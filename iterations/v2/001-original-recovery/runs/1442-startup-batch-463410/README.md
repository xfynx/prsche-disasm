# Run1442: startup view route `00463410`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 011: PASS, 3 mutations detected.

One 1598-byte body at `00463410..00463a4e` (one exit at `00463a4d`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00463410`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00463410(unsigned int slot)`; the requested decorated name has one stack argument and the body uses it as the slot index (`[esp+0x50]`).

- Resolves the slot record at `00627e80 + slot*0x10c`, its view object (`+0x80` pointer), its orientation object (`+0x84` pointer) and the track surface pointer `track_road_data_00628bc0->0xc`.
- Measures three vector distances against the view matrix (`+0x330`) with `vec3_distance_005323a0`, takes the signed orientation angle, and stores it at `+0xcc`.
- Gates the main update on `frame_reset_word_00606a98`, `fe_loop_word_00606870`, `entry_fe_frame_word_00606ad4` and the application mode words `006573e8`/`00657408`.
- Calls `sector_track_relocate_00474440`, `track_portal_query_004816f0`, `track_segment_advance_004817d0`, `sector_track_step_00474060` (twice), `vec3_normalize_005328d0`, `vec3_dot_00532910`, `vec3_scale_batch_00532360` (three times), `vec3_add_batch_00532300` (three times), `vec3_sub_batch_00532330`, `ftol_005a0f98` (twice) and finally `startup_slot_update_00462b80`.
- Updates the slot record's position and accumulator fields (`+0x24..+0x30`, `+0x60..+0x68`, `+0xa8/+0xac`, `+0xdc`), walks the portal record's child list (`portal[+0x20]` count, `[ebp]` pointers, `[child+0xc]` state) and accumulates the final position at `+0x40..+0x68`.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80..00627f5c`, the objects it points at, the portal/child records reached through `track_portal_query_004816f0`, the road object through `track_road_data_00628bc0`, and the globals `00606850`, `00606870`, `00606a98`, `00606ad4`, `006573e8`, `00657408`, `00657430` plus the read-only scalars `005b23f8/005b243c/005b24a8/005b24dc/005b2600/005b2828`. All are fixture-defined proof-only transport inside the compared arena/table/global block; no production layout is claimed. The read-only scalars are pinned from PE data.

The harness primes the stack below `ESP`, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call; these are harness inputs, not original behavior. Endpoint stubs log their arguments and return deterministic values; the `ftol_005a0f98` endpoint is a naked truncating converter that masks x87 exceptions around `fistp` and restores the caller control word.

## Owner conflicts

No registry owner exists for `00463410`. Callees `sector_track_step_00474060`, `sector_track_relocate_00474440`, `track_portal_query_004816f0`, `track_segment_advance_004817d0`, `vec3_distance_005323a0`, `vec3_normalize_005328d0`, `vec3_dot_00532910` and `ftol_005a0f98` are owned and reuse their canonical declarations. `startup_slot_update_00462b80`, `vec3_add_batch_00532300`, `vec3_sub_batch_00532330` and `vec3_scale_batch_00532360` have no registry owner, so admission would expose them as unowned callees. `application_word_006573e8/00657430` and `startup_state_word_00657408` are plain instruction-level aliases of the canonical reference owners `porsche::global_006573e8/00657430/00657408` in `application_globals.cpp`; admission must bind them to those references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 011 receipt](../../../../../local/experiments/v2-startup-batch-463410-1442/011/receipt.json): **20 cases at /Od + 20 at /O2 = 80 comparisons; 3/3 mutations detected** (`preset-stride`, `span-offset`, `slot-base`). Four x87 control words cross 20 scenarios that vary the slot index, flags, table fields, road area, and the portal/child records. Every absolute data operand and every direct call is relocated and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `loop-limit`, `blend-scale` and `slot-store` were assembled and run in earlier attempts but were not detected by this scenario set, so they were dropped rather than kept as false controls.

No startup or gameplay acceptance.
