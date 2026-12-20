# Run1179: closure callee 00568e90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 35-byte body at `00568e90..00568eb2`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the two call relocations.

## Recovered behavior

`std::uint32_t __cdecl child_00568e90(const char* path)` - a path device guard. It calls `formatter_search_character_005a2780(path, '|')`; when a `|` separator is found it returns `0`, otherwise it returns `disk_path_device_00591760(path)` (the device byte in `eax`). It preserves `esi` and has no frame; cdecl cleanup by the caller.

## State ownership

Reused canonical declarations from shared headers: `formatter_search_character_005a2780(const char*, int)` (`porsche/formatter_search.hpp`) and `disk_path_device_00591760(const char*)` (`porsche/disk_open.hpp`). Both remain unowned in the registry, so grouped admission would expose them. `00568e90` is absent from `source/recovered/functions.json` - no owner conflict - though `porsche/files.hpp` already declares the same address as `file_device_name_00568e90(const char*)` returning `std::uint32_t`; this packet reuses that ABI under its packet-local symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-568e90-1179/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios: path offsets across the arena and stub results covering both the separator-present and separator-absent branches.

Each case compares the whole 4 KiB arena, the ordered callee log with normalized pointers and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with both calls relocated to the fixture's own declarations. Mutations are material: search character, branch direction, zero return and device argument.

No dropped controls. Not admitted: no startup or gameplay acceptance.
