# Run1680: startup layer 00431860

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 451-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 42 mutations detected.

One 451-byte body at `00431860..00431a22`, the requested `?callee_00431860@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00431860(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 136 instructions, body hash `7e6f9c6796dcb65027c4b050a9fad2e3f5f5ccb47980463b468986b325b7b0a2`, 29 relocations (8 data operands and 21 direct calls) and the two `ret` exits at `00431a10` and `00431a22`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes no stack argument and returns the receiver in EAX.

1. It resolves ID `0x46d4` through `0041e160()`/`00536da0(result, id)` and calls `0041a510` with the receiver and seven stack words: `data_005b31e0`, `data_005b31e4`, address `application_object_heap_name_005e8e50`, the 00536da0 result and three pending one words pushed at entry (RET 0x1C).
2. It writes `[receiver] = 0x5b3210`, `[receiver+0x1a4] = 0`, `[receiver+0x1a8] = 0x5b3208` and `[receiver+0x1b8] = 0x5b3208`, and resolves six more IDs through `0041e160`/`00536da0`, storing results in `[receiver+0x1ac]` (`0x46bf`), `[receiver+0x1b0]` (`0x46cf`), `[receiver+0x1b4]` (`0x46f1`), `[receiver+0x1bc]` (`0x46bf`), `[receiver+0x1c0]` (`0x46f2`) and `[receiver+0x1c4]` (`0x46f1`).
3. It calls `0041b100(receiver, receiver-local pointer)` which fills and returns the 8-byte pair, saves pair low in EBP and pair high in a local, computes `sumx = data_005b31e0 + pair_low` and `sumy = data_005b31e4 + pair_high`.
4. It reads selector `data_006577e4`. Both selector paths allocate `0x7b0` bytes through `startup_network_allocate_0059ef90`; on success the non-zero path forms stack args around `receiver+0x1b8` and pointer `data_005b31f8`, while the zero path uses `receiver+0x1a8` and pointer `data_005b31e8`. It builds a four-dword struct from the pair/sum values and calls `0042e8b0` with the block as receiver, EDX pointing to the struct and eight stack words (RET 0x20), storing the result in `[receiver+0x1a0]`; allocation failure stores zero. It then allocates `0x6c` bytes through `startup_network_allocate_0059ef90`, and on success calls `00436860(block)` storing the returned pointer in `[receiver+0x1e8]`; failure stores zero and returns the receiver.

## ABI

The requested mangling is `__fastcall` with `unsigned int` return and two pointer arguments; the body reads ECX as receiver, ignores EDX, takes no stack argument and ends in a plain `ret` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows `?callee_00431860@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00431860(void *,void *)`).

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (same VA also declared as `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and another `startup_network_allocate`; admitted build defines this one) and `porsche/application_heap_init.hpp` `application_object_heap_name_005e8e50[32]`. **Owner conflicts for `005e8e50` recorded:** `porsche/network_groups.hpp` `network_group_text_005e8e50`, Run521 `empty_005e8e50`, Run652/Run976 `file_null_name_005e8e50`, and `application_core_address_005e8e50`.
- Reused owned Run1583 `callee_0041e160` (cdecl, no args) and Run1625 `callee_00536da0` (cdecl, two args).
- New cells with no prior owner found: `005b31e0`, `005b31e4` (dword scalar inputs), `005b31e8`, `005b31f8` (16-dword argument target cells), and `006577e4` (dword branch selector).
- Literal-only operands with no data owner (left as original literals): vtable addresses `005b3208` and `005b3210`.
- Unowned direct callees with transport-only declarations in `startup_layer_00431860_1680_owner.hpp`: `0041a510` (ECX receiver + 7 stack words, RET 0x1C), `0041b100` (ECX receiver + one stack pointer, RET 4, returns pointer), `0042e8b0` (ECX receiver + 8 stack words, RET 0x20, returns value) and `00436860` (ECX receiver, no stack arguments, returns pointer).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00431860-1680/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 42/42 mutations detected** (`pending-one`, `id-first`, `cell-31e0-first`, `cell-31e4-first`, `string-arg`, `vtable-main`, `vtable-edi`, `vtable-ebx`, `flag-byte`, `id-second`, `id-third`, `id-fourth`, `id-fifth`, `field-1ac`, `field-1b0`, `field-1b4`, `field-1bc`, `field-1c0`, `field-1c4`, `edi-base`, `ebx-base`, `pair-pointer`, `cell-31e0-second`, `cell-31e4-second`, `sum-x`, `sum-y`, `selector-cell`, `selector-branch`, `alloc-size-7b0`, `alloc1-branch`, `alloc2-branch`, `push-eight`, `push-four`, `pointer-f8`, `pointer-e8`, `struct-field`, `struct-receiver`, `alloc-size-6c`, `alloc3-branch`, `sink-36860-self`, `field-1a0`, `field-1e8`). Four x87 control words cross 20 scenarios alternating selector zero/non-zero, both `0x7b0` allocation branches succeeding and failing, the `0x6c` allocation succeeding and failing, and all pair/string/cell values. Each case compares the whole 0x10000-byte arena, all cells and the heap-name buffer, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 is preserved: base od/o2 passed, but mutation `pair-save` (changing the local storage offset after the pair callback) exited 0, meaning the store was overwritten before use and was not material. `pair-save` was dropped from the config; attempt 002 passed all forty-two retained controls.

## Admission

Unowned direct callees admission would expose: `0041a510`, `0041b100`, `0042e8b0`, `00436860` (4 distinct). Data/spelling conflict at `005e8e50` remains recorded; new cells `005b31e0`, `005b31e4`, `005b31e8`, `005b31f8`, `006577e4` have no prior owner. No startup or gameplay acceptance.
