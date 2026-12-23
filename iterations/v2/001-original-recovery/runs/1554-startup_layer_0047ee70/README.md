# Run1554: startup-layer container teardown 0047ee70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the container, both vectors, the element records and the heap with the arena, and all five callees are logging proof stubs. Attempt 003: 7 mutations detected.

## Recovered behavior

One 389-byte body at `0047ee70..0047eff4`, the requested `?child_0047ee70@porsche@@YAXXZ` (`void __cdecl child_0047ee70(void)`).

- Loads `00628ba0` into ECX. If its first vector object is null, jumps to the final release.
- First vector: walks the element-pointer array; for each nonnull element releases every sub-pointer at `element+0x1c+4j` (`count` at `element+0x18`) through `0059f050`, then releases the element itself. Afterwards, when `capacity-begin` is nonzero, calls `004237d0(begin, bytes, 0)` and releases the vector object.
- Second vector (`container[1]`): same walk with `count` at `element+4` and sub-pointers at `element+8+4j`.
- For the second vector's storage: if `bytes <= 0x100`, takes the heap lock at `(*005e4fe8)+0x28` with `005322b0`, links the block into the free list cell at `lock+0xc+4*((bytes-1)>>3)` (writing the old head into `block[1]`), releases the lock with `005322c0`; otherwise releases the block with `0059ecd0`. Then releases the vector object.
- Finally releases the container and stores zero in `00628ba0`. Restores ECX/EBX/EBP/ESI/EDI and `RET`.

The requested mangling matches the body: no stack arguments, plain `ret`.

## State ownership

- `00628ba0`: no spelling exists anywhere in the recovered tree; named `startup_container_00628ba0` here (writable pointer, zeroed by the body).
- `005e4fe8`: `application_context_base.hpp` declares the canonical accessor `void* __cdecl application_context_heap_state_005e4fe8()`; as a data cell the dominant spelling is `heap_manager_005e4fe8` (70 files), with `fixture_heap_state_005e4fe8`, `startup_global_005e4fe8` and `data_005e4fe8` elsewhere. The packet reuses `heap_manager_005e4fe8` and records that it names the same cell as the canonical accessor.
- `004237d0`: registry owner `context_effects.cpp` defines `application_context_clear_004237d0(void*, std::uint32_t, std::uint32_t)`; the same cell is also spelled `application_core_effect_004237d0` (one reference argument) and `game_setup_movie_delta_004237d0` in other headers. The owner's declaration from `application_context_base.hpp` is reused.
- `0059ecd0`: canonical `context_table_release_0059ecd0(void*)` from `context_effects.hpp`.
- `0059f050`: canonical `application_release_0059f050(void*)` from `application_alloc.hpp` (Run owner `application_alloc.cpp`).
- `005322b0` / `005322c0`: registry owner `heap_locks.cpp` defines `heap_enter_005322b0(void*)` / `heap_leave_005322c0(void*)`, reused from `heap.hpp`. Competing declarations exist as `splash_progress_enter_lock`/`leave_lock`, `window_worker_game_pump`/`dispatch` and `window_message_pump`/`dispatch`.
- No production data ownership is claimed; every structure is arena-backed in the fixture.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-47ee70-1554/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **7/7 mutations detected**.

Each case fills the arena with a deterministic container/vector/element/heap graph, invokes the original page (eleven calls and seven data operands patched) and the C++ body, and compares the whole arena, the ordered stub log, the container global, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios vary the element counts, sub-pointer counts (0..80), null elements, and the storage byte span so both the heap free-list path (`<= 0x100`) and the release path are exercised.

Mutants kept: pool limit `0x100` -> `0x80`; free-list index shift 3 -> 2; free-list store `[esi+eax*4+0xc]` -> `+0x10`; clear byte scale `shl eax,2` -> `shl eax,1`; clear mode `push 0` -> `push 1`; sub-pointer stride `[esi+0x1c]` -> `[esi+0x18]`; link target `[edi+4]` -> `[edi+8]`.

Attempts 001 and 002 are preserved: both failed on `pool-limit`, first because all vector spans were either `<= 0x80` or `> 0x100`, then because the inner element count (not the vector storage span) was varied; attempt 003 varies the vector capacity so a span of 160 bytes falls between the two limits. The `inner-list-stride` control was dropped because its anchor is not unique.

## Admission

Admission would expose no new unowned callees: `004237d0` (context_effects), `0059ecd0` (context_effects), `0059f050` (application_alloc), `005322b0` and `005322c0` (heap_locks) all have registry owners. The data cells `00628ba0` and the heap cell `005e4fe8` remain unowned. No startup or gameplay acceptance.
