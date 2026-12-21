# Run1366: world destroy

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 332-byte body at `00487590..004876db`, the `@frame_world_destroy_00487590@8` frontier root requested by the grouped build (declared `extern "C"` in `runs/858-world-cleanup/world_cleanup_858.cpp` and called from `application_sim_boundary_00471c40`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The original body is thiscall-shaped: `mov ebp, ecx` treats ECX as the receiver, every `[ebp+N]` access is an object field (`+8`, `+0xc`, `+0x10`, `+0x14`, `+0x2c`, `+0x30`, `+0x34`), there are no stack arguments, and the body ends in a plain `ret` (`c3`). The grouped build's `@...@8` is the extern "C" `__fastcall` alias for the same two register-only parameters (`void* object, void* unused_edx`), so the declared signature is the repo's documented fastcall receiver convention. Note: `__declspec(naked) extern "C"` in that order makes MSVC ignore `naked` and emit a prologue (attempt 001 crash); `extern "C" __declspec(naked)` keeps the body instruction-exact.

## Recovered behavior

Destroys one world/frame object in place:

- if `[[object+8]+4] != 0` calls `child_004878e0(object)`;
- for `object+0xc`, `object+8`, `object+0x10`: calls the typed child cleanup `child_0044a690` / `scene_mapped_file_close_0059f8a0` / `child_0047ba50`, then `application_release_0059f050` (the slot itself is not zeroed);
- releases `object+0x2c` and `object+0x30`;
- for the dynamic array at `object+0x34` (`begin=[a]`, `end=[a+8]`, count `(end-begin)/4`): if `count*4 <= 0x100` it enters the heap lock at `[heapManager+0x28]`, splices the block into the manager free list, and leaves the lock; otherwise it calls `context_table_release_0059ecd0(begin)`; then releases the array struct and zeroes `object+0x34`;
- for the container at `object+0x14`: walks the list through the sentinel's `+4` head and each node's `+8` next link, calling `child_004890b0(container, node->payload)` and `sim_arena_deallocate_0050e1f0(node, 1)` per node, resets the sentinel `+4/+8/+0xc` links and the count, calls `application_context_clear_004237d0(head, 0x18, 0)`, releases the container; finally zeroes `object+0x14`.

## State ownership

Reused canonical names from shared headers: `application_release_0059f050` (`application_alloc.hpp`), `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`; the admitted build defines these, not the window/splash aliases of the same VA), `context_table_release_0059ecd0` and `application_context_clear_004237d0` (`context_effects.hpp` / `application_context_base.hpp`). Run-local canonical names reused from other runs: `scene_mapped_file_close_0059f8a0` (Run810), `sim_arena_deallocate_0050e1f0` (Run1048), `child_0044a690` (Run1090/1099).

No shared owner for the data cell `005e4fe8`: it is bound as `heap_manager_005e4fe8` (Run1099 convention); `application_context_base.hpp` exposes the read-only accessor `application_context_heap_state_005e4fe8()` for the same storage. Declared here as an extern-only global because the original body reads the pointer directly.

No owner conflict: the registry (`source/recovered/functions.json`) and the recovered source tree have no entry for `00487590`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-world-destroy-1366/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios covering the child-flag branch, every child slot, the array count 0 / 2 / 3 / 65 (small free-list and large table-release paths) and the list count 0 / 1 / 3. Each case compares the ordered boundary log with arguments, the heap-manager global, the whole arena (including the free-list writes), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `child-flag-branch`, `array-threshold`, `free-list-slot`, `clear-size`, `dealloc-count`, `array-field-clear`. No non-material control was kept.

Attempt 001 is preserved: the naked/fastcall prologue from the `__declspec(naked) extern "C"` order was fixed as described above.

## Unowned boundaries

Admission of this body would expose the still-unowned callees `child_004878e0` (228B), `child_0047ba50` (45B), `child_004890b0` (79B) and the data cell `005e4fe8`; `child_0044a690` is owned only by the unintegrated Run1099 proof and `sim_arena_deallocate_0050e1f0` by Run1048. No startup or gameplay acceptance.
