# Run2125: consolidate committed body packets 2091-2098, 2108-2111

Chains Run2112 (146 unresolved names / 210 references) and adds 12 committed body packets: Runs2091-2094 (DH), 2095-2098 (DI), and 2108-2111 (DL).

## Measurement against Run2112 (build-2125.log, local/builds/v2/a2125)

- compile errors 0, link reached, no executable
- unresolved names 146 -> **149**, references 210 -> **200**
- **12 closed**: `callee_0053e270`, `lookup_key_less_0044c790`, `sim_stage_tree_erase_0043f8a0`, `sink_00414b10`, `sink_0041b140`, `sink_00425e20`, `sink_0042f590`, `sink_00433f90`, `sink_0044b520`, `sink_00487330`, `sink_00532b80`, `sink_0059f700`
- **15 newly listed**:
  - functions: `sink_0041b520`, `sink_00420760`, `sink_00421770`, `sink_00533020`, `sink_0059f5e0`
  - data: `get_module_handle_import_005b2138`, `input_error_string_005bb310`, `lod_default_bits_005cc718`, `lod_default_one_005cc734`, `lod_default_scale_bits_005cc750`, `lod_index_table_005cc770`, `lod_inverse_table_005cc71c`, `lod_mask_table_005cc754`, `lod_scale_table_005cc738`, `lod_weight_table_005cc700`
- duplicates: `LNK4006` **0**, `LNK2005` **0**
