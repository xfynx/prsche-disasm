# Run1441: startup view route `004623d0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 5 mutations detected.

One 1454-byte body at `004623d0..0046297e` (one exit at `0046297d`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004623d0`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_route_call_004623d0(unsigned int slot, unsigned int mode)`; both stack arguments are used (`[esp+0x38]` slot, `[esp+0x44]` mode).

- Derives the signed direction `-3/+3` from `track_road_data_00628bc0->0xd30` xor `application_word_00657430`.
- Loads the camera preset selected by `slot_table[slot].word(0xbc)` and seeds local blend weights (`0.1`, `0.05`).
- Mode switch (`0/1/2`) re-seeds the two weights; `global_005e99f4 >= 2` overrides one with `0x3c23d70a`.
- Skips the main block when `frame_reset_word_00606a98 != 0 && fe_loop_word_00606870 == 0`, when `entry_fe_frame_word_00606ad4 != 0`, or when the application mode word is `3` with `startup_state_word_00657408 != 0`.
- Blends the view object's `|0xd58|`/`|0xd60|` magnitudes using `audio_coded_quarter_005b2468`, `startup_blend_mix_005b3f60`, `startup_blend_scale_005b3f50`, `sky_block_minimum_005b2580`, `session_scale_005b24a8`, `sky_select_three_005b2600`, `startup_blend_min/max/gain_005b3f64/68/6c` and clamps against `rectangle_zero_005b23f8`.
- Calls `transform_vectors_00532a40`, `track_segment_advance_004817d0`, `vec3_add_batch_00532300`, `view_slot_height_query_00461370`, `vec3_length_00532b20` and `vec3_scale_batch_00532360`, then writes the resulting position into the slot record (`+0x8c/+0x90/+0xa8/+0xac`) and decays the phase byte `+0xc1`.

## State ownership

No heap and no owned tables. The body reads and writes the view slot table `00627e80..00627f41`, the objects its first dword points at, the road object through `track_road_data_00628bc0`, the camera presets `005cf610`, and the globals `00606870`, `00606a98`, `00606ad4`, `00657430`, `005e99b0`, `005e99f4` plus the read-only scalars `005b23f0/005b23f8/005b2468/005b24a8/005b2580/005b2600/005b2604/005b37b0/005b3f50/005b3f60/005b3f64/005b3f68/005b3f6c`. All are fixture-defined proof-only transport inside the compared arena/table/global block; no production layout is claimed. The read-only scalars are pinned from PE data.

The harness primes the stack below `ESP`, pushes 24 padding words above the two real arguments and fixes `ecx`/`edx` before each call; these are harness inputs, not original behavior. Endpoint stubs log their arguments and return deterministic values.

## Owner conflicts

No registry owner exists for `004623d0`. Callees `view_slot_height_query_00461370`, `track_segment_advance_004817d0`, `transform_vectors_00532a40` and `vec3_length_00532b20` are owned and reuse their canonical declarations. `vec3_add_batch_00532300` and `vec3_scale_batch_00532360` have no registry owner, so admission would expose them as unowned callees. `application_word_00657430` is a plain instruction-level alias of the canonical reference owner `porsche::global_00657430` in `application_globals.cpp`; admission must bind it to that reference.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-4623d0-1441/003/receipt.json): **20 cases at /Od + 20 at /O2 = 80 comparisons; 5/5 mutations detected** (`preset-offset`, `preset-stride`, `direction-mask`, `direction-bias`, `flag-swap`). Four x87 control words cross 20 scenarios that vary the slot index, mode, flags, table and preset contents, road object and the whole arena. Every absolute data operand and every direct call is relocated and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `select-gate` (`global_005e99f4` threshold) was not detected by this scenario set and was dropped rather than kept as a false control.

No startup or gameplay acceptance.
