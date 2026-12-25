# Run2112: data pass over Run2099

Chains Run2099 (164 unresolved names / 228 references) with `startup_data_corrected.cpp` defining all 18 pending data/string owners:

- strings: `data_005cd9dc`, `replay_format_root_path_005ccec4`, `replay_format_suffix_path_005ccebc`, `stream_err_invalid_stream_handle_005bdb7c`, `stream_err_invalid_tap_number_005bdb54`;
- scalar/cell owners: `map_object_0065b3a8` (BSS `void*`, null), `stream_chunk_word_006b5084`, `stream_data_pointer_006b5080`, `stream_header_word_006b4f60`, `stream_init_flag_006a5ff4`, `stream_mode_word_006a63f8`, `stream_scale_word_006b4f80`; `stream_chunk_scale_005e283c` = 8192 and `stream_frame_scale_005bed70` = 8 (PE raw words extracted directly);
- exact arrays: `render_mode_scale_table_005ce90c[4]`, `stream_frame_index_table_005bed74[63]`, `stream_chunk_coefficient_table_005e2840[63]` (PE raw words; generator's generic 16-word extents corrected to 4/63), `stream_output_weights_006b4f84[63]` (BSS zero array).

## Measurement against Run2099 (build-2112.log, local/builds/v2/a2112)

- compile errors 0, link reached, no executable
- unresolved names 164 -> **146**, references 228 -> **210**
- **18 closed** (all data/string names listed above), **0 newly listed**
- duplicates: `LNK4006` **0**, `LNK2005` **0**
