# Run2134: data pass over Run2125

Chains Run2125 (149 unresolved names / 200 references) with `startup_data_corrected.cpp` defining all 10 newly exposed data/string owners plus closing the old `?sink_00433f90@porsche@@YIXPAX0IIIIIIIII@Z` spelling via the committed Run1707 return-ABI alignment:

- `get_module_handle_import_005b2138`: KERNEL32 `GetModuleHandleA` function-pointer cell initialized to `&::GetModuleHandleA` (Run2093 owner declaration type);
- `input_error_string_005bb310`: exact readonly string `"INPUT_init - Error initializing\x0a"`;
- LOD tables with exact PE extents: `lod_weight_table_005cc700[7]` `{0,1,2,4,8,16,32}`, `lod_inverse_table_005cc71c[7]` `{32,32,16,8,4,2,1}`, `lod_scale_table_005cc738[7]` `{0x0,0x3f800000,0x3f000000,0x3e800000,0x3e000000,0x3d800000,0x3d000000}`, `lod_mask_table_005cc754[7]` `{63,31,15,7,3,1,0}`, `lod_index_table_005cc770[80]` exact PE bytes (4 rows x 20 signed bytes, values 3..6);
- overlap-aliased scalar owners in the same contiguous region: `lod_default_bits_005cc718 = 0x20`, `lod_default_one_005cc734 = 1`, `lod_default_scale_bits_005cc750 = 0x3d000000` (matching the last elements of the weight/inverse/scale tables; recorded storage overlap/split because the separate unresolved symbols require distinct storage in the C++ link image while original references share the same bytes).

## Measurement against Run2125 (build-2134.log, local/builds/v2/a2134)

- compile errors 0, link reached, no executable
- unresolved names 149 -> **138**, references 200 -> **189**
- **11 closed**: the 10 data/string names above plus the old `void`-return `sink_00433f90` spelling eliminated by the Run1707 attempt 002 alignment; **0 newly listed**
- duplicates: `LNK4006` **0**, `LNK2005` **0**
