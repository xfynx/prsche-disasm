# Run1639: startup layer 0046da10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 98-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 11 mutations detected.

One 98-byte body at `0046da10..0046da71`, the requested `?callee_0046da10@porsche@@YIXPAX0@Z` (`void __fastcall callee_0046da10(void* self, void* unused_edx)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash, three direct calls and one absolute data operand (`005e4fe8`).

## Recovered behavior

ECX is the receiver. The body homes ECX with `push ecx`, then `eax=[self+8]; push ebx,esi,edi; edi=[self]; n=([self+8]-[self])>>2; [esp+0xc]=edi` (the home slot is reused to hold the element base). If `n` is zero it restores the registers and returns. Otherwise `ebx=n*4`, `h=[heap_manager_005e4fe8]`, `esi=h+0x28`. When `ebx` is above `0x100` it calls `context_table_release_0059ecd0(edi)`, cleans one stack argument and returns. Otherwise it calls `heap_enter_005322b0([esi])`, computes `i=(ebx-1)>>3`, moves the free-list head `[esi+i*4+0xc]` into `[edi+4]`, stores `edi` back into that free-list head, calls `heap_leave_005322c0([esi])`, cleans both arguments with `add esp, 8` and returns. Both exits restore EDI, ESI, EBX and the homed ECX and use a plain `ret`; the return value is whatever EAX holds.

This is the same pool-release shape as [Run1637](../1637-startup-layer-0046da80/README.md), with a homed ECX prologue and an `[esp+0xc]` store instead of the direct EDI use.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and a `void` return. The body reads ECX as its receiver and never reads EDX, so the repo convention `void __fastcall f(void* self, void* unused_edx)` is used. `dumpbin /symbols` of the compiled body object shows `?callee_0046da10@porsche@@YIXPAX0@Z`.

## State ownership

- Cell `005e4fe8`: declared as `extern void* heap_manager_005e4fe8` in [Run1055](../1055-pool-node-insert/pool_node_insert_1055.hpp) and reused by [Run1637](../1637-startup-layer-0046da80/startup_layer_0046da80_1637.hpp); the same spelling is reused. Note the recovered accessor `application_context_heap_state_005e4fe8()` in `application_heap_state.cpp` returns `application_heap_contexts.current`, so the cell has both a raw spelling and an accessor; no silent resolution is made here.
- Direct callee `0059ecd0`: registry-owned (`context_effects.cpp`), canonically `void __cdecl context_table_release_0059ecd0(void*)` as in [Run1049](../1049-render-block-release/render_block_release_1049.hpp).
- Direct callees `005322b0` and `005322c0`: registry-owned (`heap_locks.cpp`), canonically `void __cdecl heap_enter_005322b0(void*)` and `void __cdecl heap_leave_005322c0(void*)` as in [Run1055](../1055-pool-node-insert/pool_node_insert_1055.hpp).
- The heap-manager field at `+0x28` (a lock word) and the free-list array at `+0xc` are inferred from this body only; no canonical heap structure layout is established here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0046da10-1639/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`count-shift`, `size-threshold`, `size-branch`, `heap-field`, `free-index`, `element-field`, `free-list-store`, `release-arg`, `enter-callee`, `leave-callee`, `byte-count`). Four x87 control words cross 20 scenarios that vary the element count (0 through 65, both sides of the `0x100` threshold), the element alignment and the heap block. ECX is loaded with the self object. Each case compares the whole arena (including the free-list and element writes), the ordered stub log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 failed: the `home-slot` control (`[esp+0xc]` -> `[esp+0x10]`) corrupted the saved EBX slot, so the epilogue returned through a wrong address and the process crashed with an access violation instead of reporting a divergence. The control was dropped as non-material and the packet was re-run as attempt 002.

## Admission

All three callees are registry-owned, so admission exposes no new unowned callee. The `+0x28` lock field and `+0xc` free-list array of the heap manager remain unverified outside this body. No startup or gameplay acceptance.
