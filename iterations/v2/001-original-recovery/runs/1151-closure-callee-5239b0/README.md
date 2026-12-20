# Run1151: closure callee 005239b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 7 mutations detected.

One 228-byte body at `005239b0..00523a93`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and the `005e4fe8` data consumer. The registry had no owner for `005239b0`.

## Recovered behavior

`std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg)`. ECX is the receiver, one stack argument cleaned by the callee (`RET 4`); the byte result is returned in AL.

- Zeroes a local 12-byte alloc record and calls `00403520` with ECX `&record`, stack argument `8` (the raw fastcall allocator: it fills begin/end/capacity).
- Opens the resource named by `arg` into `&record[2]` with `0059e440`.
- Looks up `0056d760(record[1])`; when non-null, stores `0056daa0(node)` and `0056dac0(...)` results in `[self+4]`, calls `0056d8c0`, `0056d890` and `00523980(self, [self+4], node)`, keeping AL as the result.
- Releases `record[0]` through the heap at `[[005e4fe8]+0x28]`: when the remaining span exceeds 0x100 it calls `0059ecd0`, otherwise it takes the heap lock (`005322b0`/`005322c0`) and pushes the block onto the free-list bucket `[heap+index*4+0xc]`.

## State ownership

Registry-owned callees reused by name: `game_setup_object_init_raw_00403520` (the raw fastcall entry proved in run 590; the cdecl wrapper `game_setup_object_init_00403520` in `game_setup.hpp` is a different ABI), `game_setup_resource_open_0059e440`, `context_table_release_0059ecd0`, `heap_enter_005322b0` and `heap_leave_005322c0`.

New boundary declarations (no registry owner yet): `callee_0056d760`, `callee_0056daa0`, `callee_0056dac0`, `callee_0056d8c0`, `callee_0056d890` (all stdcall, callee-cleaned) and `callee_00523980` (ECX self, two stack arguments, byte result).

Data: `data_005e4fe8` (heap-state pointer). The shared `application_context_base.hpp` only declares a function `application_context_heap_state_005e4fe8()` returning that pointer, so there is no canonical data owner; the fixture declares the cell as proof-only transport.

No owner conflict for `005239b0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-5239b0-1151/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that alternate the allocator record between the pool and release paths, return null/non-null nodes, vary the helper result and the heap cells. Each case compares the ordered endpoint log with arguments, the whole arena, the global data cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the local record base, the allocator size, the pool size threshold, the pool bucket index, the byte result, the helper receiver and the first written byte.

Attempt 001 is preserved: it failed with `divergence raw data identity` because the `005e4fe8` patch offset was `0x08f` instead of the address field at `0x090`.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the six still-unowned direct callees above. No startup or gameplay acceptance.
