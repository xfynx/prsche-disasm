# Run1104: sky callee 00440290

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 90-byte recursive body at `00440290..004402e9`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer. It reads its receiver from `ECX` and consumes one stack argument (`ret 4`), so it is declared with the repository's thiscall-shaped convention, `void __fastcall child_00440290(void* self, void* unused_edx, void* node)`.

## Recovered behavior

If `node` is null it returns. Otherwise, for each node in the `[node+8]` chain:

- recursively dispose `[node+0xc]` with the same receiver (`self` in `ECX`);
- close the mapped-file region at `node+0x90` through `0059f8a0`;
- take the heap lock at `[005e4fe8]+0x28` (`005322b0`), splice the node into the list at `[manager+0x28]+0x5c` (`node+4` takes the old head, head becomes `node`), then release the lock (`005322c0`);
- continue with the saved next node.

`EBX`, `ESI`, `EDI` and `EBP` are saved and restored.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`). The heap cell `005e4fe8` has no shared data extern - shared source reaches it through `application_context_heap_state_005e4fe8()` - so this packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1058/1069/1070). `0059f8a0` has no shared header; it is declared with the signature owned by Run810, `scene_mapped_file_close_0059f8a0` (fastcall receiver). The recursive call is itself. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-440290-1104/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with zero- to three-node chains, an optional recursed child chain, a null top-level node in some scenarios and a varying heap manager block. Each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the lock load, the list head store, the enter argument, the recursion node field and the mapped-file address. No control was dropped.

Not admitted: `heap_manager_005e4fe8` has no shared data owner, the heap lock endpoints are external OS boundaries, and `0059f8a0` is owned by a run rather than by shared source. No startup or gameplay acceptance.
