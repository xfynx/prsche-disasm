# Run956: texture vtable owner

Gives `005b3ef4` external linkage and admits the corrected owner. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_texture_vtable_owner_956.cpp), [build configuration](build-config.json), [CMake extension](CMakeLists.txt), [validation](validation.json).

## Measured result

Configure attempt001, build attempt001: **542 compiled sources**.

- **Closed**: `?sky_texture_vtable_005b3ef4@porsche@@3QBQBXB`.
- No new frontier name.
- Frontier: 48/50 -> **47 unresolved names / 49 references**; 48 kept. No executable.

The earlier definitions TU (Run953) lacked an `extern` declaration for this const object, so C++ gave it internal linkage and the compiler discarded it. The owner TU declares it `extern` before defining it.

## Boundaries

Compilation and frontier measurement only; no startup, renderer or gameplay acceptance.
