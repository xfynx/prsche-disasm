# Run1556: startup world load 004876e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, the sub-object at `+8`, the render-display object, the name string, the allocation buffers and all eight global cells with the arena, and every callee is a logging proof stub returning a deterministic value. Attempt 005: 7 mutations detected.

## Recovered behavior

One 502-byte body at `004876e0..004878d5`, the requested `?startup_world_load_004876e0@porsche@@YIEPAX0PBD@Z` (`unsigned char __fastcall startup_world_load_004876e0(void* self, void* unused, char const* name)`), `ret 4` for the one stack argument.

- `self` in ECX. If `self[8]` is nonnull and `self[8][1]` (its `+4` word) is nonzero, calls `004878e0(self)`.
- `name` is at `[esp+0x210]` (ECX+EDX registers, one stack argument). Lengths it twice with `repne scasb`, allocates `strlen+1` through `0059eff0`, stores the buffer in `self[0]`, copies `strlen+1` bytes with `rep movsd`/`rep movsb`, then formats `005a0fbf(local, 0x5cdce4, self[0])`.
- Opens the mapped file `0059f8f0(self[8], local, 0)`. If the byte result is zero, returns zero through the shared epilogue (`xor al,al`).
- Otherwise: `0059fb90(self[8], 0)` and `0059f4c0(data)`; stores the result in `self[4]`, zeroes `self[0x38]`, calls `00471700(0x3c800000 as float, 0x606ac4)`, then `00471850(context_entry_list_00628938, self[4])`.
- Allocates 0x28 through `0059ef90`; if nonnull, builds `child_0044a5e0(object, render_display_00628130[0x74], 0)` and stores it in `self[0xc]`, then `0044a770(object, self[4])`.
- Finds the last `\\` in `name` (`005a2870(name, 0x5c)`), increments the result and passes it to `0046ccb0`. If `global_006573ec == 4` it repeats with `global_00657c80` and `0046d330`, else with `global_00657430` and `0046d600`.
- Formats `005a0fbf(local, 0x5cc588, data_0065b2b8, 0x5d05ec)`, calls `0047ee40()`, `0047eba0(startup_container_00628ba0, local)`, `0047c180(8)`; when that returns nonnull calls `00483800(object, 0xf, 0x46000000)` and stores the result in `self[0x24]`. Then `004879d0(self)`, `0047fd30()`, `00480080(self[4])`, `005a0fbf(local, 0x5d05e4, self[0])`, `00481080(track_road_data_00628bc0, local)`, and returns 1 in AL.

The requested mangling matches the body: two register arguments and one stack argument with `ret 4`.

## State ownership

Eight raw global cells, no canonical `porsche/` declaration except the accessor noted:

- `00628938`: `context_entry_list_00628938` (dominant, 5 files); alternative `context_slot_00628938` (3).
- `00628130`: `render_display_00628130` (dominant, 27); the canonical accessor `application_core_address_00628130` exists in `application_context_core_candidate.hpp`, and `data_00628130`, `application_core_00628130` also spell the same cell. Declared `void*` here; the run-local fixtures use `RenderDisplay*`.
- `006573ec`, `00657c80`: `global_006573ec`, `global_00657c80`. `source/recovered/Porsche.exe/application_globals.cpp` owns both as `std::uint32_t&` aliases into `application_state_006573e8.words_[]`; this packet declares plain `std::uint32_t` cells. Recorded conflict.
- `00657430`: `global_00657430`.
- `0065b2b8`: `data_0065b2b8`.
- `00628ba0`: `startup_container_00628ba0` (Run1554).
- `00628bc0`: `track_road_data_00628bc0` (dominant, 67); also `data_`, `table_`, `startup_render_context_`, `object_table_00628bc0`.

Callees:

- Reused canonical `porsche/` declarations: `application_allocate_array_0059eff0` and `startup_network_allocate_0059ef90` ([application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp)), `formatter_entry_005a0fbf` ([formatter_entry.hpp](../../../source/include/porsche/formatter_entry.hpp)), `formatter_text_find_last_005a2870` ([formatter_text.hpp](../../../source/include/porsche/formatter_text.hpp)).
- Canonical names from the admitted build with no `porsche/` header: `child_004878e0(void*,void*)` and `child_0044a5e0(void*,void*,void*,unsigned int)`.
- `scene_mapped_file_open_0059f8f0`: the owner (Run996) and build spell it `void __fastcall`. This packet declares `unsigned char` because the registry records `AL RET8` and the body tests AL; the mangling differs (`YIE` versus `YI`). Recorded conflict. `scene_mapped_file_data_0059fb90` is reused as `void* __fastcall`.
- No registry entry and no canonical declaration: `callee_0059f4c0`, `callee_00471700`, `callee_00471850`, `callee_0044a770`, `callee_0046ccb0`, `callee_0046d330`, `callee_0046d600`, `callee_0047ee40`, `callee_0047eba0`, `callee_0047c180`, `callee_00483800`, `callee_004879d0`, `callee_0047fd30`, `callee_00480080`, `callee_00481080`. Each is declared from its observed call shape (register receiver plus stack arguments, and its own `ret`/`ret 4`/`ret 8` tail).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-layer-4876e0-1556/005/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **7/7 mutations detected**.

Each case fills the arena with a deterministic receiver/sub-object/display/name/allocation graph, invokes the original page (27 calls and 8 data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, the eight global cells, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios vary the backslash position and string length, the mapped-file byte result, the 0x28 allocation success, the `0047c180` result and `global_006573ec` across 0..8 so both `== 4` branches run.

Mutants kept: early-exit `je` -> `jne`; source select `cmp eax,4` -> `cmp eax,5`; copy dword count `shr ecx,2` -> `shr ecx,1`; copy tail mask `and ecx,3` -> `and ecx,7`; stream state store `[ebx+0x38],0` -> `,1`; format buffer `[esp+0x14]` -> `[esp+0x18]`; own-name store `[ebx]` -> `[ebx+0x10]`.

Attempts 001-004 are preserved: 001 had a `void` declaration for two callees whose fixture definitions return a value; 002 missed the `startup_network_allocate_0059ef90` definition; 003 crashed because `self[8]` held a scalar instead of a pointer the body dereferences; 004 failed to compile because `A()` was declared after its first use.

## Admission

Admission would expose no new call to an unowned function without an owner *except* the packet-local `callee_*` boundaries: `004878e0`, `0044a5e0`, `0059f8f0`, `0059fb90`, `005a2870`, `005a0fbf`, `0059eff0` and `0059ef90` already have names in the admitted build. The unowned callees this packet names are `0059f4c0`, `00471700`, `00471850`, `0044a770`, `0046ccb0`, `0046d330`, `0046d600`, `0047ee40`, `0047eba0`, `0047c180`, `00483800`, `004879d0`, `0047fd30`, `00480080`, `00481080`. All eight data cells remain unowned. No startup or gameplay acceptance.
