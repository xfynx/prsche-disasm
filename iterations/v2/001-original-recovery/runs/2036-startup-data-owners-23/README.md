# Run2036: data pass and alias reconciliation over Run2035b

Chains Run2035b (207 unresolved names / 274 references) with `startup_data_corrected.cpp`, generated from `build-2035b.log` and patched with:

- same-VA `/alternatename` directives reconciling legacy caller symbol/ABI spellings exposed by Run2035b (including `startup_vtable_callee_00440940` 3-arg -> Run1970 4-arg, `startup_block_00606af0` 1996 -> 1641, `view_slot_delta`, `network_host_lookup_00583740` -> canonical `network_read_local_address_00583740`, `sky_effect_c_fifteen`, `startup_slot_limit`);
- data definitions generated for the Run2035b frontier (strings, cells, arrays, pointer cells, `data_005cd1e4`, `data_005cd2a8/2b0`, `data_0061108c`, `jump_table_0044ecf4`, etc.);
- explicit 14-word `data_005cf5bc`, 16384-word `data_00658294`, 24-dword network UDP/IPX descriptor tables from exact PE bytes;
- `message_box_a_import_005b2270 = &::MessageBoxA` (Win32 IAT-backed function pointer cell);
- removed duplicate generated definitions for `audio_backend_channel_count_006b49a4` and `startup_block_00606af0` so canonical owners remain sole providers.

## Measurement against Run2035b (build-2036.log, local/builds/v2/a2036)

- compile errors 0, link reached, no executable
- unresolved names 207 -> **168**, references 274 -> **234**
- **40 closed** (38 data names and 2 function names: `?network_host_lookup_00583740@porsche@@YAHPBD@Z`, `?startup_vtable_callee_00440940@porsche@@YIXPAX00@Z`)
- **1 newly listed**: `?network_module_006acff8@porsche@@3HA` (data)
- duplicates unchanged: `LNK4006` 0, `LNK2005` 0
- preserved source-level storage-split clusters remain documented for later canonicalization (e.g. `audio_backend_channel_count_006b49a4` object vs reference, `startup_flag_005cc818`/`startup_flags_005cc818`, `data_00627f43`/`application_core_00627f43`).
