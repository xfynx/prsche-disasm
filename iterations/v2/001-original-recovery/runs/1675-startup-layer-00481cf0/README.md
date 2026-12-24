# Run1675: startup layer 00481cf0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 389-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 21 mutations detected.

One 389-byte body at `00481cf0..00481e74`, the requested `?callee_00481cf0@porsche@@YIIPAX0II@Z` (`unsigned int __fastcall callee_00481cf0(void*, void*, unsigned int, unsigned int)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 5 relocations (1 data operand and 4 direct calls) and the two `ret 8` exits at `00481d5b` and `00481e72`.

## Recovered behavior

The body uses ECX as the vector receiver (`mov esi, ecx`), ignores EDX, and takes two 4-byte stack arguments at `[esp+4]` / `[esp+8]` (entry offsets, seen as `[esp+0x1c]`/`[esp+0x20]` after the 0x18-byte frame) which it **dereferences as pointers**: stack word 1 is the insertion-position pointer and stack word 2 points to an 8-byte value. The receiver is an 8-byte-element vector with header `{begin at +0, end at +4, capacity_end at +8}`. The body ends every path with `ret 8`, so it is fastcall with two register + two stack arguments.

1. **Non-grow path** (`end != capacity_end`): if `end` is non-zero it copies the 8-byte element at `end-8` into `end`, increments `end` by 8 (storing it back to `[receiver+4]`) and copies the 8-byte value from stack word 2 into EDI/EBX. It computes `count = ((new_end - 0x10) - arg3) / 8` and copies `count` 8-byte elements backward from the element before the insertion point toward the new tail; when `count <= 0` the loop is skipped. It then writes the 8-byte inserted value at `arg3` and returns EAX = the residual loop count (0 after a loop, or the non-positive count when skipped, e.g. `0xffffffff` for insertion at the old end).
2. **Grow path** (`end == capacity_end`): computes `new_capacity = 2 * ((end - begin) / 8)`, or 1 when the old element count is zero, and allocates `new_capacity * 8` bytes for heap index 0 through `application_context_member_storage_004211d0(bytes, 0)`. It copies the 8-byte elements before `arg3` into the new buffer, writes the 8-byte inserted value there, and copies the elements from `arg3` through the old end into the suffix unless `arg3 == old_end`.
3. **Old-block handling** (grow path): if the old capacity element count is non-zero, it computes old capacity bytes = `old_capacity * 8`. When the old capacity is `<= 0x100` bytes it enters the pool free structure at `heap_manager_005e4fe8 + 0x28` with `heap_enter_005322b0([heap_manager+0x28])`, stores the current free-list slot `[pool + ((old_cap_bytes - 1) >> 3) * 4 + 0xc]` into `[old_begin+4]`, links `old_begin` into that slot, and calls `heap_leave_005322c0([heap_manager+0x28])`. When old capacity exceeds `0x100` bytes it releases `old_begin` through `context_table_release_0059ecd0(old_begin)`. It then publishes the new header: `begin = new_buffer`, `end = insert_slot + 8`, `capacity_end = new_buffer + new_capacity * 8`, returns EAX = new buffer address, restores EBX/EBP/ESI/EDI and cleans the 8-byte frame with `ret 8`.

## ABI

The requested mangling `?callee_00481cf0@porsche@@YIIPAX0II@Z` is `__fastcall` with two pointer register arguments and two `unsigned int` stack arguments, returning `unsigned int`; the body reads ECX, ignores EDX, consumes both stack arguments and ends in `ret 8`, matching the calling convention. `dumpbin /symbols` of the compiled body object shows `?callee_00481cf0@porsche@@YIIPAX0II@Z`. **Type discrepancy recorded (name kept as requested):** the two stack arguments encoded as `unsigned int` are dereferenced as a position pointer (`arg3`) and an 8-byte value pointer (`arg4`); all callers in the original link request the exact `II` mangling, so the requested symbol is preserved while the fixture passes pointer values in those two stack slots.

## State ownership

- `004211d0`: reused canonical `porsche/application_context_base.hpp` `application_context_member_storage_004211d0` (cdecl two arguments). **Owner conflict recorded:** Run706 spells the same VA `scene_slot_object_004211d0`.
- `0059ecd0`: reused canonical `porsche/context_effects.hpp` `context_table_release_0059ecd0` (cdecl one argument).
- `005322b0` / `005322c0`: reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0` (cdecl one argument each).
- `005e4fe8`: bound as `heap_manager_005e4fe8` (`void*`). **Owner conflicts recorded:** `data_005e4fe8` (`void*`, Run1146/1148/1151 and admitted bridge array spelling), `startup_global_005e4fe8` (`std::uint32_t`/`void*`, Run1268/Run1272), and the `application_context_heap_state_005e4fe8()` accessor view.
- Receiver, old/new buffers, insert values and heap-manager storage are fixture arena objects; no other data cells are referenced.
- Unowned callees: none (all four call targets are owned).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00481cf0-1675/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected** (`nongrow-end-step`, `duplicate-low`, `duplicate-high`, `insert-high`, `write-value-low`, `shift-src-low`, `shift-src-high`, `grow-cap-double`, `grow-empty-cap`, `grow-alloc-bytes`, `grow-alloc-mode`, `grow-firstcopy-high`, `grow-insert-high`, `grow-secondcopy-low`, `grow-oldcap-shift`, `grow-release-branch`, `release-arg`, `pool-index`, `pool-free-next`, `header-begin`, `capacity-stride`). Four x87 control words cross 20 scenarios: grow with relink capacities 1/2/3/5/8/16/31/32 elements (including the 0x100-byte boundary), grow with release capacities 33/34/40, empty grow, and non-grow vectors of 1/2/3/5/8 elements with insertions at begin/middle/end. Each case compares the whole 0x10000-byte arena (receiver header, old buffers, new buffer contents, heap-manager free list), the heap-manager cell, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the original/C++ proof passed both variants, but mutation `grow-secondcopy-src` (`lea eax,[ebx+edx-8]` changed to `lea eax,[ebx+edx]`) caused the mutated body to read past the old end and crash with `0xC0000005` instead of a clean divergence exit 10. Per the packet rules that crashing control was dropped and replaced with the safe `grow-secondcopy-low` control (reads the high dword instead of the low dword in the suffix copy loop); attempt 002 passed with all 21 controls.

## Admission

No unowned callee is exposed. The data/spelling conflict at `005e4fe8` and `004211d0` remain recorded; no new data cells are introduced. The requested mangling is kept despite its two stack parameters being pointer-shaped. No startup or gameplay acceptance.
