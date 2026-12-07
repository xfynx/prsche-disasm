# Run979: sky vertex and row vtables

Recovers the missing vtable slot bodies (`0045e8c0`, `0044c380`, `0053f1b0`) and provides external-linkage host-pointer definitions for `005b3f1c`, `005b3f28`, and `005b3c94` to unblock zero-exposure admission of `0045e8e0` (`sky_vertex_924.cpp`) and `00468310`/`00468630` (`sky_rows_926.cpp`). Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Files: [slot header](sky_vertex_row_slots_979.hpp), [slot bodies](sky_vertex_row_slots_979.cpp), [vtable owners](sky_vertex_row_vtables_979.cpp), [index supplement](original-index-supplement.json), [native configuration](native-config.json), [fixture](native-fixture.cpp.in).

## Raw PE `.rdata` vtable layout and slot ownership

| Table VA | Extent | Preceding COL / Following Data | Slot 0 | Slot 1 | C++ Owner Symbol |
| --- | --- | --- | --- | --- | --- |
| `005b3f1c` | 8B (2 slots) | COL `005c47a0` / COL `005c47f0` | `005a1056` (`network_purecall_005a1056`, Run956) | `0045e8c0` (`sky_vertex_base_dtor_0045e8c0`, Run979) | `?sky_vertex_base_vtable_005b3f1c@porsche@@3PAPBXA` |
| `005b3f28` | 8B (2 slots) | COL `005c47f0` / float `0x3d088889` (`1/30`) | `0045f0a0` (`sky_vertex_pass_driver_0045f0a0`, Run956/934) | `0045ebe0` (`sky_vertex_dtor_0045ebe0`, Run939) | `?sky_vertex_dynamic_vtable_005b3f28@porsche@@3PAPBXA` |
| `005b3c94` | 8B (2 slots) | COL `005c41f0` / float `0x42160000` (`37.5`) | `0044c380` (`sky_row_group_dtor_0044c380`, Run979) | `0053f1b0` (`sky_row_group_apply_0053f1b0`, Run979) | `?sky_row_group_vtable_005b3c94@porsche@@3QBQBXB` |

- `sky_vertex_924.hpp` declares non-const elements (`const void* sky_vertex_base_vtable_005b3f1c[2]` and `const void* sky_vertex_dynamic_vtable_005b3f28[2]`), whereas `sky_vertex_destructor_939.hpp` declares `const void* const sky_vertex_vtable_005b3f28[2]` and `const void* const sky_vertex_base_vtable_005b3f1c[5]`. `sky_vertex_row_vtables_979.cpp` defines each table once with `extern` linkage matching Run924/Run926 and emits `/alternatename` COFF directives (`?sky_vertex_vtable_005b3f28@porsche@@3QBQBXB` -> `?sky_vertex_dynamic_vtable_005b3f28@porsche@@3PAPBXA` and `?sky_vertex_base_vtable_005b3f1c@porsche@@3QBQBXB` -> `?sky_vertex_base_vtable_005b3f1c@porsche@@3PAPBXA`) so Run939's names resolve to the same host tables with zero duplicate storage.

## Recovered slot bodies and closure audit

1. `0045e8c0..0045e8df` (**32B**, SHA-256 `d64d17ca1583c26692a6083d2eda155a31d02ac2c562bf48eb18247d0d68f364`): `__fastcall void* (void* self, void* unused_edx, std::uint32_t flags)`, `RET 4`, returns `self`. Stores `sky_vertex_base_vtable_005b3f1c` at `[self+0]` and calls `application_release_0059f050(self)` if `(flags & 1) != 0`. Unindexed in `functions.jsonl` (`LAB_0045e8c0`); supplemented in [original-index-supplement.json](original-index-supplement.json).
2. `0044c380..0044c39d` (**30B**, SHA-256 `6a4faae1bf7cde34cc3e83894aa036486b7e18d15062bab002a869ba0d7d5c8a`): `__fastcall void* (void* self, void* unused_edx, std::uint32_t flags)`, `RET 4`, returns `self`. Calls Run711's `secondary_destroy_body_0053f120(self)` (already in Run956) and conditionally calls `application_release_0059f050(self)` if `(flags & 1) != 0`.
3. `0053f1b0..0053f22c` (**125B**, SHA-256 `d5063640c2ba0961af87f2f11d8df29201d437a1385ffda04d49b7e5a85332df`): `__fastcall void (void* self, void* unused_edx, void* table, std::uint32_t arg2, std::int32_t count)`, `RET 12`. Guards `count <= 0`, stores `table` at `[self+8]`, updates `render_driver_context_0069e0d4` (already owned by Run515 in Run956: `+0x04 = count`, `+0x20 = arg2`, `+0x117e0 = 0`, `+0x117e4 &= 0xffff0000`, `+0x08..+0x14 = 0`), and walks `[self+4]` calling `pass->vtable[0](slot1, slot2)` until `nullptr` (reloading `[self+8]` per iteration; `slot2 = nullptr` when `[pass+0x1c] == 0`). Unindexed in `functions.jsonl`/`symbols.jsonl`; supplemented in [original-index-supplement.json](original-index-supplement.json).

`functions.json` and `body_ranges` have zero overlap with `0045e8c0..0045e8df`, `0044c380..0044c39d`, or `0053f1b0..0053f22c`. All canonical callees/data (`005a1056`, `0045f0a0`, `0053f120`, `0059f050`, `0069e0d4`) are already in Run956 with no duplicate storage.

## Native verification

Authoritative **attempt 005** PASS (`local/experiments/v2-sky-vertex-row-vtables-979/005/receipt.json`):

- **`PASS cases=24`** at both `/Od` and `/O2` (`output_sha256` `b4f8abf158a4292c0f20c6f8d36a0bc9c8a731e70ad13ae6ce24dd529c7f6174`), covering all 3 vtable layouts, `/alternatename` symbol alignment (`sky_vertex_vtable_005b3f28 == sky_vertex_dynamic_vtable_005b3f28`), `0045e8c0` (8 `flags` cases), `0044c380` (8 `flags` cases), and `0053f1b0` (8 cases: signed `<= 0` counts, `pass == nullptr`, 1/2/3-node chains, `idx2 == 0` vs `!= 0`, `+0x117e4` high-word preservation, `[self+8]` reload inside callback), invoked both directly and through the host vtable slots, with full `arena` (32 KiB), `ctx_buf` (`0x1182c` B), call-log, and `ESP/EBX/ESI/EDI/EBP` checks.
- **10/10 material mutations detected** (`exit_code=10`, `divergence `).
- Preserved prior attempts `001`..`004` (fixture relocation offset `+0x11` -> `+0x12`, byte-vs-element index in `check_regs()`, and `mock_pass` arena offset overlapping `self` at `arena+0x2000`).

## Exact CMake admission recipe for Run983

Building on `runs/978-sky-frontier-admission/CMakeLists.txt` (which already admits `sky_inbuild_bindings_975.cpp` for the `0045f1b0` `void*` bridge) to close `?sky_vertex_ctor_0045e8e0@porsche@@YIPAXPAX0IIII@Z`, `?sky_row_construct_00468310@porsche@@YIPAXPAX0IIIIIII@Z`, and `?sky_row_setup_00468630@porsche@@YIXPAX0IIIIIIIIII@Z` with zero newly exposed externals:

```cmake
include("${CMAKE_CURRENT_SOURCE_DIR}/../978-sky-frontier-admission/CMakeLists.txt")

target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../924-sky-vertex-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../926-sky-row-construction"
  "${CMAKE_CURRENT_SOURCE_DIR}/../939-sky-column-child"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../924-sky-vertex-construction/sky_vertex_924.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../975-sky-frontier-bindings/sky_vertex_binding_975.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../926-sky-row-construction/sky_rows_926.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../939-sky-column-child/sky_vertex_destructor_939.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables/sky_vertex_row_slots_979.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../979-sky-vertex-row-vtables/sky_vertex_row_vtables_979.cpp")
```

## Boundaries

Bounded native slot/vtable verification only; no `functions.json`, `PLAN.md`, `STATUS.md`, CMake, or shared-build modifications. Live rendering and full `0045adf0` integration remain outside this packet.
