# Run946: sky parent admission

Admits the recovered sky parent `0045adf0` (Run935) plus its canonical-name binding (Run945) into the shared build on top of Run944. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [validation](validation.json).

## Measured result

Configure attempt001, build attempt001 (no executable):

- **534 compiled sources** (532 before).
- **1 canonical name closed**: `?scene_flare_effect_a_ctor_0045adf0@porsche@@YIPAXPAX0000E@Z`.
- **17 child names exposed** (previously hidden behind that single parent symbol): the sky source/map/grid/row/vertex/block constructors and the blur stage acquire/commit pair.
- Frontier: **52 unresolved names / 53 references** (was 36 / 37); 35 names kept.

The increase is an information gain, not a regression in code quality: the parent was already reachable from startup (`005a2d1a` -> `004b6710` -> `004b6a50` -> `00414eb0` -> `004690a0` -> `0045dd00` -> `0045dbd0` -> `0045d800` -> `0045adf0`), so those 17 providers were already required at runtime; they were merely not individually visible in the linker frontier. Several of them have accepted standalone bodies in earlier runs (for example `0045e680`, `00460d70`, `0045e8e0`, `00468310`, `00468630`, `0045e640`, `00460d40`, `0045fae0`), but their exported declarations do not yet match the original mangled names, so the linker does not bind them.

## Next concrete step

Align the exported declarations of the recovered sky providers with their original mangled signatures (return types `unsigned int`, `void`, `unsigned char`, ...), verifying each against the Ghidra declaration export, so the next admission can close those names rather than re-expose them.

## Boundaries

Compilation and link-frontier measurement only; no startup, renderer or gameplay acceptance. The parent TU also defines placeholder zero vtable/name objects used only as relocation tokens by fixtures.
