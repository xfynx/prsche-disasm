# Run2042: data and alias pass over Run2041

Chains Run2041 (166 unresolved names / 232 references) and adds `startup_data_corrected.cpp` defining/aliasing the leaders exposed by Run2041:

- `network_module_006acff8` aliased to canonical `network_handle_006acff8` (same VA `006acff8`);
- `data_006ad78c` (int), `data_006ad7b4` (int), `data_006b48e4` (unsigned char) loader-zero cells;
- `rtti_car_lod_type_descriptor_005cd680` and `rtti_lod_type_descriptor_005cd668` as exact 8-byte read-only descriptors `{ 0x005c18f8u, 0u }` (raw PE bytes `f8 18 5c 00 00 00 00 00`; generator's generic 16-word array was corrected to the actual 2-word extent).

## Measurement against Run2041 (build-2042.log, local/builds/v2/a2042)

- compile errors 0, link reached, no executable
- unresolved names 166 -> **160**, references 232 -> **226**
- **6 closed** (all data/alias names listed above), **0 newly listed**
- duplicates: `LNK4006` **0**, `LNK2005` **0**
