# Run1549: startup-layer world constructor 004874a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, the heap context (lock word and free-list head) and every allocation with arena storage, and the six callees with logging endpoints. Attempt 005: 5 mutations detected.

## Recovered behavior

One 230-byte body at `004874a0..00487585`, requested and kept as `?startup_world_ctor_004874a0@porsche@@YIPAXPAX0@Z` (`void* __fastcall startup_world_ctor_004874a0(void* self, void* unused_edx)`; the second register argument is never read). It zeroes eleven fields of the receiver, then builds three members: a `0x14`-byte mapped-file object initialized by `0059f880` at `self+8`, a `0x8c`-byte object at `self+0x10`, and a `0xc`-byte node at `self+0x14`. For the node it takes the heap lock stored at `current+0x28`, refills the pool with `application_context_new_head(2,0)` when the free-list head at `current+0x3c` is empty, unlinks the head, releases the lock, and threads the node through the head (`node[0]=head`, `head[4]=0`, `node[8]=byte from the caller's saved EDI`, `head[0]=0`, `head[8]=head`, `head[0xc]=head`). A failed `0xc` allocation stores null instead. It returns the receiver in EAX.

## State ownership

- `005e4fe8`: the `current` member at `+0x11d0` of canonical `application_heap_contexts` (`porsche/application_heap_state.hpp`, owned with `application_heap_runtime` by Run1133's heap state unit). Other spellings in the tree: `heap_manager_005e4fe8`, `data_005e4fe8`, `startup_global_005e4fe8`, and the accessor `application_context_heap_state_005e4fe8`.
- `0059ef90`: canonical `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`, defined in `source/recovered/Porsche.exe/application_alloc.cpp`).
- `0059f880`: `scene_mapped_file_init_0059f880(void*, void*)` from Run810; no `porsche/` header owns it, so the packet header declares it.
- `0047b640`: no owner anywhere in the tree; declared locally as `callee_0047b640`.
- `005322b0` / `005322c0`: canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`).
- `0059eeb0`: canonical `application_context_new_head_0059eeb0(kind, slot)` (`porsche/application_context_base.hpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-layer-4874a0-1549/005/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios cross four x87 control words and vary the allocation failure points for the `0x14`, `0x8c` and `0xc` requests, so both null-member branches, the empty-list refill and the ordinary unlink path all run. Each case compares the whole arena, the ordered stub log with arguments, the heap context pointer, EAX (sentinel-preloaded), stack balance, nonvolatile registers, x87 control/status/top and both live 80-bit registers. The data relocation is patched at `0x077`, and all seven call opcodes.

Mutants kept: first allocation size `0x14` -> `0x18`; stream store `[esi+8]` -> `[esi+0xc]`; list-head branch `jne` -> `je`; list next offset `[ebx+4]` -> `[ebx+8]`; node forward link `[eax+0xc]` -> `[eax+0x10]`.

Attempts 001-004 are preserved failures: the third allocator call site was initially left unpatched, so the copied body jumped to the unrelocated original target; the exception-trace filter in the fixture localized it.

## Admission

The heap context aggregate is canonically owned. Admission would expose `0047b640` (no owner anywhere) and the local `scene_mapped_file_init_0059f880` declaration (provider Run810). No startup or gameplay acceptance.
