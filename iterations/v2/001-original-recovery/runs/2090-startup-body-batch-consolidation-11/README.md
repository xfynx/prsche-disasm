# Run2090: consolidate committed body packets 2057-2064, 2073-2077

Chains Run2044 (152 unresolved names / 219 references) and adds 13 committed body packets: Runs2057-2060 (DA), 2061-2064 (DB) and 2073-2077 (DD, the five corrected cdecl store bodies).

## Measurement against Run2044 (build-2090.log, local/builds/v2/a2090)

- compile errors 0, link reached, no executable
- unresolved names 152 -> **151**, references 219 -> **216**
- **13 closed**: the five corrected cdecl `sink_00420660..00420700` symbols, `sink_00423eb0`, `sink_00424390`, `sink_0042e480`, `sink_0048edf0`, `sink_0056b5b0`, `sink_0059fe10`, `startup_vtable_callee_00440180`, `startup_vtable_callee_004b7ab0`
- **12 newly listed**:
  - functions: `sink_00414660`, `sink_00430e10`, `sink_004a0110`, `sink_005a00e0`, `tree_find_range_004e4100`, `tree_node_remove_00440200`
  - data: `data_005cd9dc`, `map_object_0065b3a8`, `replay_format_root_path_005ccec4`, `replay_format_suffix_path_005ccebc`, `stream_err_invalid_stream_handle_005bdb7c`, `stream_err_invalid_tap_number_005bdb54`
- duplicates: `LNK4006` **0**, `LNK2005` **0**
