# Run1670: startup layer 0042c510

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 299-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 11 mutations detected.

One 299-byte body at `0042c510..0042c63a`, the requested `?callee_0042c510@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042c510(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 19 relocations (1 data operand and 18 direct calls) and the single `ret` exit at `0042c63a`.

## Recovered behavior

A constructor-shaped body with the receiver in ECX (`mov esi, ecx`) and EDX unused. It samples `00420a70` and `00420c10` (both return a 32-bit pair in EDX:EAX), then calls `00433f90(receiver, nine stack words)` (ECX receiver, `ret 0x24`), supplying `{eax,edx}` from the second pair, `{edi,ebx}` from the first pair and the constants `0,1,0,1,0`. It clears `[receiver+0xc8]`, writes the immediate vtable address `005b2e98` into `[receiver]`, allocates `0x14` bytes through `0059ef90`, and on success samples the two pair producers again and calls `0042c860(block, four stack words)` (ECX receiver, `ret 0x10`), storing its result in `[receiver+0xc4]`; on allocation failure it stores 0 (the original later dereferences `[receiver+0xc4]`, so the fixture always supplies an allocation). It then samples `00420c10` and calls `004207a0(a,b)`, samples it again and calls `004342e0(receiver, a, b)` (ECX receiver, `ret 8`), and performs the indirect call `[[receiver+0xc4]+0xc]` with ECX equal to the pointed object and the same two stack words. Four `00420c50` pairs and two `004209f0` pairs are saved in stack slots; the body builds two float sums from the upper pair words, pushes them with the two final pair values and the literals `0x3f800000`/`0x477de800`, and calls `004691d0` with six stack words (cdecl, caller cleans `0x18`). Finally it zeroes `[receiver+0xcc]` and `[receiver+0xd0]`, returns `receiver` in EAX and restores EBX/ESI/EDI with a plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads ECX as its receiver, ignores EDX, takes no stack arguments and ends in a plain `ret`; the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0042c510@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0042c510(void *,void *)`).

## State ownership

- `0059ef90`: reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (`void* __cdecl(std::uint32_t)`, defined in `porsche_original.lib`). **Owner conflicts recorded.** The admitted tree also defines `render_allocate_0059ef90` and `render_display_allocate_0059ef90` (`void* __cdecl(unsigned int)`) at the same VA, and `application_core_effect_0059ef90(ApplicationCoreCallState&)` as another spelling; only the `startup_network_allocate` spelling is used here.
- `005b2e98`: new 16-dword cell `std::uint32_t data_005b2e98[16]` holding the immediate vtable-like address table stored into `[receiver]`; no canonical owner found.
- Unowned direct callees with transport-only declarations in `startup_layer_0042c510_1670_owner.hpp`: `00420a70`, `00420c10`, `00420c50`, `004209f0` (no arguments, return `unsigned __int64` in EDX:EAX), `00433f90` (ECX receiver, 9 stack args, `ret 0x24`), `0042c860` (ECX receiver, 4 stack args, `ret 0x10`), `004207a0` (cdecl 2 args), `004342e0` (ECX receiver, 2 stack args, `ret 8`), `004691d0` (cdecl 6 args). The indirect `[vtable+0xc]` call is served by a fixture vtable slot with ECX receiver and two stack args (`ret 8`); its original target is unknown and unowned.
- No other data cells are referenced; the receiver and the allocated block live in fixture arena storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042c510-1670/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`vtable-store`, `state-store`, `alloc-size`, `const-one`, `const-two`, `fst-keep`, `zero-store`, `receiver-433f90`, `receiver-4342e0`, `arg-4207a0`, `arg-4691d0`). Four x87 control words cross 20 scenarios varying all pair-producer results, the receiver fields, allocation contents and float-sum inputs; each case compares the whole 0x10000-byte arena, the vtable cell, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all eleven controls.

Generator note: `gen-body.py` emitted `mov dword ptr [esi], data_005b2e98` (memory-to-memory); the store was corrected to `offset data_005b2e98` before the first attempt. No control was dropped.

## Admission

Unowned callees admission would expose: `00420a70`, `00420c10`, `00420c50`, `004209f0`, `00433f90`, `0042c860`, `004207a0`, `004342e0`, `004691d0` and the unknown indirect `[vtable+0xc]` target (9 direct plus one indirect). Data/spelling conflicts at `0059ef90` remain recorded; new cell `005b2e98` has no prior owner. No startup or gameplay acceptance.
