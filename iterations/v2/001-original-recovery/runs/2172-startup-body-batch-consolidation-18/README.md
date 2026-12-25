# Run2172: consolidate committed body packets 2141-2144, 2154-2161, 2163-2166

Chains Run2167 (119 unresolved names / 163 references) and adds 16 committed body packets: Runs2141-2144 (DS), 2154-2157 (DV), 2158-2161 (DW), 2163-2166 (DX).

## Measurement against Run2167 (build-2172.log, local/builds/v2/a2172)

- compile errors 0, link reached, no executable
- unresolved names 119 -> **119**, references 163 -> **163** (16 closed / 16 newly listed)
- **16 closed**: `callee_00440560`, `callee_0044fea0`, `callee_00459a70`, `callee_004611a0`, `callee_004662e0`, `callee_005354c0`, `compare_0053eee0`, `sink_00427b00`, `sink_00479e90`, `sink_00483070`, `sink_00483a90`, `sink_00488db0`, `sink_00562340`, `sink_0056b230`, `sink_005af440`, `startup_vtable_callee_00440050`
- **16 newly listed**: `callee_004402f0`, `callee_004405c0`, `callee_0045cfc0`, `callee_0045d2b0`, `callee_00464f80`, `callee_00474b90`, `callee_00475e80`, `callee_00484ae0`, `sink_00419f50`, `sink_00489100`, `render_shape_span_table_005de5f0`, `stream_err_setfilter_invalid_filter_005bd9b8`, `stream_err_setfilter_invalid_handle_005bda74`, `stream_err_setfilter_invalid_tap_number_005bda1c`, `stream_err_setfilter_last_filter_null_005bda44`, `stream_err_setfilter_not_idle_005bd9e4`
- duplicates: `LNK4006` **0**, `LNK2005` **0**
