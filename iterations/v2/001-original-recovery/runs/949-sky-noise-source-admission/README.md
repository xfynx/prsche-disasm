# Run949: sky noise source admission

Admits Run923's accepted noise-source constructor with an ABI-preserving binding to Run928's proved kernel, and supplies the missing owner of the Run917 scalar `005b2600`. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [validation](validation.json).

## Measured result

Configure attempt001, build attempt002: **537 compiled sources**.

- **Closed**: `?sky_noise_source_ctor_0045e680@porsche@@YIPAXPAX0IIPBD@Z` and `?sky_select_three_005b2600@porsche@@3MB`.
- **Newly exposed**: `?sky_noise_vtable_005b3f08@porsche@@3QBQBXB` (the noise source vtable; its two slots `0045e7a0`/`0045e7e0` are not yet proved).
- Frontier: 49/50 -> **49 unresolved names / 51 references**; 48 kept. No executable.

The binding is exact: both sides are cdecl with three binary32 arguments and a void result, so the wrapper performs no x87 operation and ST0 passes through. Run923's TU is admitted unchanged; Run928's kernel remains its own accepted body.

## Next concrete step

The `005b3f08`/`005b3ef4` vtable identities need their slot bodies proved before the tables can be defined with real host pointers.

## Boundaries

Compilation and frontier measurement only; no startup, renderer or gameplay acceptance.
