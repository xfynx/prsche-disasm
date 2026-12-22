# Run1440: startup view route `00461e80`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: PASS, 6 mutations detected.

One 1347-byte body at `00461e80..004623c3` (about 350 instructions, one exit at `004623c2`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00461e80`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_00461e80(unsigned int slot, unsigned int mode)`; the requested decorated name names two stack arguments and the body uses both (`[esp+0x38]` slot index, `[esp+0x44]` mode).

- Derives a signed direction from the road object state word (`track_road_data_00628bc0->0xd30 > 0`) xor `application_word_00657430`, yielding `-3` or `+3`.
- Copies the selected camera preset's three floats (`view_mode_camera_presets_005cf610[slot_table[slot].word(0xbc)]`) and subtracts the view object's `+0x3b0` from one component.
- Skips the main block when `frame_reset_word_00606a98 != 0 && fe_loop_word_00606870 == 0`, or when `entry_fe_frame_word_00606ad4 != 0`, or when `application_word_006573e8 == 3 && startup_state_word_00657408 != 0`.
- From the mode argument selects a blend weight, combines the view object's `|0xd60|`/`|0xd58|` magnitudes with `audio_coded_quarter_005b2468`, `startup_blend_mix_005b3f60`, `startup_blend_scale_005b3f50`, `sky_block_minimum_005b2580`, `session_scale_005b24a8` and `startup_blend_floor_005b3f5c`, and clamps the result.
- On the `mode_005e99b0` path calls `transform_vectors_00532a40` against the view object's matrix (`+0x364`), queries road segments through `track_segment_advance_004817d0`, and blends the preset vector with the road-surface heights.
- Calls `vec3_add_batch_00532300`, `view_slot_height_query_00461370`, `vec3_length_00532b20` and finally `vec3_scale_batch_00532360` when the slot's phase byte is zero and the length exceeds `startup_blend_limit_005b3f58`.
- Writes the resulting position into the slot record (`+0x8c/+0x90/+0xa8/+0xac` relative to `00627e80`) and decays the phase byte `+0xc1`.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80..00627f41`, the objects its first dword points at, the road object through `track_road_data_00628bc0`, the camera presets `005cf610`, and the globals `006573e8`, `00657408`, `00657430`, `00606a98`, `00606ad4`, `00606850`, `00606870`, `005e99b0` plus the read-only scalars `005b23f8/005b2468/005b24a8/005b2580/005b2604/005b2680/005b3f50/005b3f58/005b3f5c/005b3f60`. All are fixture-defined proof-only transport inside the compared arena/table/global block; no production layout is claimed. The read-only scalars are pinned from PE data.

The harness primes the stack below `ESP`, pushes 24 padding words above the two real arguments and fixes `ecx`/`edx` before each call; these are harness inputs, not original behavior. Endpoint stubs log their arguments and return deterministic values.

## Owner conflicts

No registry owner exists for `00461e80`. Callees `view_slot_height_query_00461370`, `track_segment_advance_004817d0`, `transform_vectors_00532a40` and `vec3_length_00532b20` are owned and reuse their canonical declarations. `vec3_add_batch_00532300` and `vec3_scale_batch_00532360` have no registry owner, so admission would expose them as unowned callees. `application_word_006573e8/00657430` and `startup_state_word_00657408` are plain instruction-level aliases of the canonical reference owners `porsche::global_006573e8/00657430/00657408` in `application_globals.cpp`; admission must bind them to those references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-batch-461e80-1440/007/receipt.json): **20 cases at /Od + 20 at /O2 = 80 comparisons; 6/6 mutations detected** (`preset-offset`, `preset-stride`, `preset-base`, `direction-mask`, `direction-bias`, `flag-swap`). Four x87 control words cross 20 scenarios that vary the slot index, mode, flags, table and preset contents, road object and the whole arena. Every absolute data operand and every direct call is relocated and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `slot-stride` faults out of the slot table instead of producing a clean divergence, and `local-float` was not detected by this scenario set; both were dropped rather than kept as false controls.

No startup or gameplay acceptance.
