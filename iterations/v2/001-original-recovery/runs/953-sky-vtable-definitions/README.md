# Run953: sky vtable definitions

Defines the two sky vtables from their proved slot bodies and admits the noise/texture slot TUs. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vtable_definitions_953.cpp), [build configuration](build-config.json), [CMake extension](CMakeLists.txt), [validation](validation.json).

## Measured result

Configure attempt001, build attempt002: **541 compiled sources**.

- **Closed**: `?sky_noise_vtable_005b3f08@porsche@@3QBQBXB`.
- No new frontier name.
- Frontier: 49/50 -> **48 unresolved names / 50 references**; 48 kept. No executable.

`005b3f08` is now a real host table of the two proved bodies (Run950/951). `005b3ef4` is equally defined from Run952's two slots, but the only consumer of that identity (`sky_leaves_signatures_947.obj`) is compiled with a `const void* const[6]` declaration from the frozen Run936/947 packet, so a `[2]` definition cannot match its type. That mismatch stays open and must be fixed by a new corrected TU rather than editing frozen packets.

The build also revealed that several earlier destructor packets declared the canonical release as `void startup_network_free_0059f050` while its owner is `std::uint32_t application_release_0059f050`. A faithful name binding (discarding the unused result) is provided in this TU; the callers ignore the value.

## Boundaries

Compilation and frontier measurement only; no startup, renderer or gameplay acceptance.
