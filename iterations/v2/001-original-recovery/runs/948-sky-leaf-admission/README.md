# Run948: sky leaf signature admission

Admits Run947's re-signed leaf TU on top of Run946. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [validation](validation.json).

## Measured result

Configure attempt001, build attempt001: **535 compiled sources**, and

- **4 names closed**: `?scene_flare_slot_00460c60@porsche@@YIIPAX0I@Z`, `?sky_block_construct_0045e640@porsche@@YIPAXPAX00I@Z`, `?sky_grid_slot_00460d40@porsche@@YIXPAX0I@Z`, `?sky_vertex_parse_word_0045fae0@porsche@@YIIPAX0@Z`.
- **1 name newly exposed**: `?sky_texture_vtable_005b3ef4@porsche@@3QBQBXB`, a const pointer-array identity used by the block constructor TU. A `const void* const` definition mangles as `QBQ` (pointer to const qualified pointer); the canonical declaration must be `extern const void* const ...` with external linkage in a TU the linker sees.
- Frontier: 52 -> **49 unresolved names / 50 references**; 48 names kept. No executable.

## Next concrete step

Provide or align the `005b3ef4` vtable identity, then continue aligning the remaining exposed providers' declarations to their original mangled forms.

## Boundaries

Compilation and frontier measurement only; no startup, renderer or gameplay acceptance.
