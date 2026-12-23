# Run1637: startup layer 0046da80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 91-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 11 mutations detected.

One 91-byte body at `0046da80..0046dada`, the requested `?callee_0046da80@porsche@@YIXPAX0@Z` (`void __fastcall callee_0046da80(void* self, void* unused_edx)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash, three direct calls and one absolute data operand (`005e4fe8`).

## Recovered behavior

ECX is the receiver. `eax=[self+8]; push ebx,esi,edi; edi=[self]; n=([self+8]-[self])>>2;` if `n` is zero it restores the three registers and returns. Otherwise `ebx=n*4`, `h=[heap_manager_005e4fe8]`, `esi=h+0x28`. When `ebx` is above `0x100` it calls `0059ecd0(edi)` (the element base), cleans one stack argument and returns. Otherwise it calls `005322b0([esi])`, computes `i=(ebx-1)>>3`, moves the free-list head `[esi+i*4+0xc]` into `[edi+4]`, stores `edi` back into that free-list head, calls `005322c0([esi])`, cleans both arguments with `add esp, 8` and returns. Both exits restore EDI, ESI and EBX and use a plain `ret`; the return value is whatever EAX holds.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and a `void` return. The body reads ECX as its receiver and never reads EDX, so the repo convention `void __fastcall f(void* self, void* unused_edx)` is used. `dumpbin /symbols` of the compiled fixture object shows `?callee_0046da80@porsche@@YIXPAX0@Z`.

## State ownership

- Cell `005e4fe8`: canonical owner declarations agree (`void* heap_manager_005e4fe8`) across [Run1055](../1055-pool-node-insert/pool_node_insert_1055.hpp), Run1058, Run1061, Run1062, Run1066 and later runs; the same spelling is reused. No conflict found.
- Direct callees `0059ecd0`, `005322b0` and `005322c0` are registry-owned (`context_effects.cpp`, `heap_locks.cpp`), canonically `context_table_release_0059ecd0(void*)`, `heap_enter_005322b0(void*)` and `heap_leave_005322c0(void*)`. The fixture provides bounded logging stubs.
- The heap-manager field at `+0x28` (a lock word) and the free-list array at `+0xc` are inferred from this body only; no canonical heap structure layout is established here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0046da80-1637/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`count-shift`, `size-threshold`, `size-branch`, `heap-field`, `free-index`, `element-field`, `free-list-store`, `release-arg`, `enter-callee`, `leave-callee`, `byte-count`). Four x87 control words cross 20 scenarios that vary the element count (0 through 65, both sides of the `0x100` threshold), the element alignment and the heap block. ECX is loaded with the self object. Each case compares the whole arena (including the free-list and element writes), the ordered stub log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None; attempt 001 passed.

## Admission

All three callees are registry-owned, so admission exposes no new unowned callee. The `+0x28` lock field and `+0xc` free-list array of the heap manager remain unverified outside this body. No startup or gameplay acceptance.
