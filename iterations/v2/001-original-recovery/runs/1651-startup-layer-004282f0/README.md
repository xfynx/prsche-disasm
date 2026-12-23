# Run1651: startup layer 004282f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 150-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 150-byte body at `004282f0..00428386`, the requested `?callee_004282f0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_004282f0(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all 59 instructions, the body hash, ten relocations and both exits.

## Recovered behavior

A constructor-like routine with the receiver in ECX (`esi`). It reads its one stack argument, builds two related names (`0041e160` returns a global string, `00536da0` resolves it), publishes the vtable address `005b2bfc` into `[this]`, and passes two global words (`005b2bf4`, `005b2bf0`), the heap-name address `005e8e50` and the resolver result to `0041a510`, whose `ret 0x1c` also discards twelve leftover words from the earlier pushes. It then allocates `0x34` bytes through `0059ef90`. On success it calls `004205e0` (eight arguments) and `00430ed0` (receiver in ECX, `ret 0x24`) and stores the result at `[this+0x124]`; on failure it stores zero there. Both paths return `this` and end in `ret 4`.

## ABI

The requested mangling is `__fastcall` with two register arguments (receiver in ECX, EDX unused here) and one stack argument, returning `unsigned int`. The body sets `ecx`/`esi` as the receiver, reads the stack argument at `[esp+4]` before its prologue and ends in `ret 4`, so the request is confirmed. `dumpbin /symbols` of the compiled body object shows `?callee_004282f0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall porsche::callee_004282f0(void *,void *,unsigned int)`). The spelling matches the Run1568 declaration.

## State ownership

- Cells `005b2bf0`, `005b2bf4`: **no C++ owner.** Only Ghidra `undefined4 DAT_...` exists (consumers `004282f0` and neighbours). Exact 4-byte cells, bound as `void*`.
- Cell `005b2bfc`: **no C++ owner.** Ghidra calls it `undefined *PTR_FUN_005b2bfc`; `00428390` consumes it too. Exact 4-byte cell, bound as `void*`; the body stores its address.
- Cell `005e8e50`: **owner conflict recorded.** Source owners include `application_object_heap_name_005e8e50` (`char[32]`) and `network_group_text_005e8e50`; the admitted lib also references `file_null_name_005e8e50` (`char*`) and defines a static `empty_005e8e50` (`char*`) in an anonymous namespace. This run reuses `char application_object_heap_name_005e8e50[32]`.
- Callee `0041e160`: canonical 0-argument `unsigned int __cdecl callee_0041e160()` (Run1568/Run1583). Its 6-byte body only loads `[0x60c974]`, so the four words the caller pushes stay on the stack - as the original does.
- Callee `00536da0`: canonical `unsigned int __cdecl callee_00536da0(void*, void*)` (Run1625; Run1568 agrees). The call site supplies one argument, so the second is the deterministic leftover word.
- Callee `0041a510`: **unowned stand-in.** No registry entry and no run or `porsche/` declaration. Its original body ends in `ret 0x1c`; the caller sets ECX. This run declares `void __fastcall callee_0041a510(void*, void*, 7 x uint32_t)` (thiscall-shaped receiver plus seven stack words).
- Callee `0059ef90`: **owner conflict recorded.** Most runs declare `void* __cdecl startup_network_allocate_0059ef90(uint32_t)` and the admitted lib has that spelling; Run1568 also requests `unsigned int __fastcall startup_network_allocate_0059ef90(void*, void*)`. The original body reads `[esp+4]`, so this run uses the cdecl one-argument form.
- Callees `004205e0` (`unsigned int __cdecl()`, plain `ret`) and `00430ed0` (`ret 0x24`): reused as `callee_004205e0(8 x uint32_t)` and `callee_00430ed0(void*, void*, 9 x uint32_t)` from Run1647.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004282f0-1651/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`vtable-store`, `name-source`, `this-for-call`, `alloc-size`, `alloc-branch`, `ebx-seed`, `ebp-seed`, `second-name-source`). Four x87 control words cross 20 scenarios that vary the receiver bytes, the two global words, the vtable cell, the heap name, the stack argument and whether the allocation returns null, so both the success and the failure path are taken. Each case compares the whole 0x140-byte receiver, the three global cells, the heap name, the ordered call log (all arguments of every stub), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: compile error C2415. gen-body emitted `mov dword ptr [esi], data_005b2bfc` for the vtable immediate; MASM needs `offset data_005b2bfc`, which the body now uses.

## Admission

Unowned callees `0041a510` (`ret 0x1c`) would be exposed by admission, and `0059ef90` has a recorded two-way ABI conflict. `005e8e50` has a recorded multi-way owner conflict; `005b2bf0`, `005b2bf4` and `005b2bfc` have no C++ owner. No startup or gameplay acceptance.
