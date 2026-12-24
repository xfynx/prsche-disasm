# Run1673: startup layer 00433830

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 323-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 14 mutations detected.

One 323-byte body at `00433830..00433972`, the requested `?callee_00433830@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00433830(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 21 relocations (9 data operands and 12 direct calls) and the two `ret` exits at `00433960` and `00433972`.

## Recovered behavior

The body takes its receiver from ECX (`mov esi, ecx`) and ignores EDX. It first derives a resource ID from `startup_gate_flag_00657494`: `neg eax; sbb eax, eax; and al, 0xe7; add eax, 0x46ee` yields `0x46d5` when the flag is non-zero and `0x46ee` when it is zero. It then:

1. Calls `callee_0041e160()` and passes its result with that ID to `callee_00536da0(result, id)` (cdecl, two arguments), keeping the returned value. It loads `data_005b3294` (ECX) and `data_005b3290` (EDX) and calls `sink_0041a510(receiver, edx = data_005b3290, [data_005b3290, data_005b3294, &application_object_heap_name_005e8e50, saved_result, 1, 1, 1])`. Three 1s pushed before the first call remain on the stack as the last three arguments of this seven-argument call.
2. Clears bytes `[receiver+0x124]`, `[receiver+0x125]` and `[receiver+0x126]`, stores `&data_005b32b0` in `[receiver]` and `&data_005b32a8` in `[receiver+0x128]`. It resolves three more strings with `callee_00536da0(callee_0041e160(), id)` for ids `0x46bf`, `0x46c0` and `0x46c2`, storing the results in `[receiver+0x12c]`, `[receiver+0x130]` and `[receiver+0x134]`.
3. Calls `sink_0041b100(receiver, &local_pair)` with a pointer to a local 8-byte pair; the endpoint writes and returns that pair. It saves pair[0] in EBP and pair[1] in EBX, computes `sumx = data_005b3290 + pair[0]` and `sumy = data_005b3294 + pair[1]`, and allocates `0x7b0` bytes through `startup_network_allocate_0059ef90(0x7b0)`.
4. On allocation failure it stores zero in `[receiver+0x120]`, returns the receiver in EAX and restores EBX/EBP/ESI/EDI. On success it builds a four-dword struct `{pair[0], pair[1], sumx, sumy}` on the stack (EDX points to it), pushes the eight-word stack frame `{struct[0..3], 4, 8, &data_005b3298, &receiver[0x128]}`, calls `sink_0042e8b0(alloc_block, struct_ptr, stack_words)`, stores the returned value in `[receiver+0x120]`, returns the receiver and restores EBX/EBP/ESI/EDI.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and `unsigned int` return; the body reads ECX as receiver, ignores EDX, takes no stack arguments and ends in plain `ret`, so the name is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00433830@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00433830(void *,void *)`).

## State ownership

- `0059ef90`: reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (`void* __cdecl(std::uint32_t)`). **Owner conflicts recorded:** `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and `application_core_effect_0059ef90` spell the same VA.
- `005e8e50`: reused canonical `porsche/application_heap_init.hpp` `application_object_heap_name_005e8e50` (`char[32]`). **Owner conflicts recorded:** canonical `porsche/network_groups.hpp` spells it `network_group_text_005e8e50[]`, Run521 uses `empty_005e8e50`, and Run652/Run976 use `file_null_name_005e8e50`. The admitted original build defines `application_object_heap_name_005e8e50`; `network_group_text` is only undefined there.
- `0041e160`: reused owned Run1583 declaration `unsigned int __cdecl callee_0041e160()` (cdecl, no arguments); the call site passes no arguments to it.
- `00536da0`: reused owned Run1625 declaration `unsigned int __cdecl callee_00536da0(void*, void*)` (cdecl, two arguments); the call sites push two arguments and clean eight bytes.
- `00657494`: new canonical-free cell `startup_gate_flag_00657494` (`std::int32_t`; Run1520 spelling, admitted bridge definition). **Owner conflict recorded:** `application_globals.cpp` exposes the same cell as the `std::uint32_t& global_00657494` reference, and Run1537/Run1574 alias the two spellings.
- New cells with no canonical owner: `data_005b3290`, `data_005b3294` (`std::uint32_t`), `data_005b3298` (`std::uint32_t[4]`), `data_005b32a8` (`std::uint32_t[2]`) and `data_005b32b0` (`std::uint32_t[16]`; only its address is stored as a vtable pointer, never dereferenced by this body).
- Unowned callees with transport-only declarations in `startup_layer_00433830_1673_owner.hpp`: `0041a510` (ECX receiver, 7 stack words), `0041b100` (ECX receiver, one stack pointer, returns pointer) and `0042e8b0` (ECX receiver, EDX struct pointer, 8 stack words, returns value) (3 distinct).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00433830-1673/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 14/14 mutations detected** (`gate-mask`, `id-const`, `vtable-store`, `clear-byte`, `a510-arg1`, `a510-string`, `string-id`, `store-12c`, `alloc-size`, `alloc-branch`, `sum-add`, `struct-second`, `a510-receiver`, `ret-receiver`). Four x87 control words cross 20 scenarios varying zero/non-zero/negative gate values, all endpoint return values, allocation failure and success, data-cell values, receiver location and pair/struct values; each case compares the whole 0x10000-byte arena, all five data cells and the heap-name buffer, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all fourteen controls.

Generator note: `gen-body.py` emitted memory-to-memory `mov dword ptr [esi], data_005b32b0` and `mov dword ptr [edi], data_005b32a8`; both were corrected to `offset data_005b32b0` / `offset data_005b32a8` before attempt 001. No control was dropped.

## Admission

Unowned callees admission would expose: `0041a510`, `0041b100`, `0042e8b0` (3 distinct). Data/spelling conflicts at `0059ef90`, `005e8e50` and `00657494` remain recorded; new cells `005b3290`, `005b3294`, `005b3298`, `005b32a8` and `005b32b0` have no prior owner. No startup or gameplay acceptance.
