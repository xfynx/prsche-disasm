# Run1655: startup layer 004931c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 169-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 169-byte body at `004931c0..00493268`, the requested `?callee_004931c0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_004931c0(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all 60 instructions, the body hash, thirteen relocations (four absolute data operands and nine calls) and the single exit at `00493266`.

## Recovered behavior

Constructs an audio stream descriptor at the ECX receiver. It allocates a 0x18-byte member block and a 0xc-byte member block (both self-linked), zeroes the fields at +8/+0xc/+0x10, creates a heap lock at +0x14, stores the stack argument at +0x18, zeroes +0x1c/+0x24/+0x28, publishes the receiver at `00628c7c`, enters the lock, sets the byte flags at +0x29 (+0xc1) and +0x2a, asks `005611e0` for the storage size of 0x14, allocates `"VoicePlybkHdrs"` with that size and flags 0x10 into +0x20, constructs the stream from the 00493570 release callback, a zero consumed count, the buffer and the size into +8, registers the 00493320 callback, leaves the lock and returns the receiver. It consumes one four-byte stack argument (`ret 4`).

## ABI

The requested mangling is `__fastcall` with two pointer arguments plus an `unsigned int` stack argument and an `unsigned int` return. The body reads ECX as the receiver, ignores EDX and ends in `ret 4`, which matches the fastcall request (the repo maps a thiscall-shaped receiver to `__fastcall(self, unused_edx, ...)`). `dumpbin /symbols` of the compiled body object shows `?callee_004931c0@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall porsche::callee_004931c0(void *,void *,unsigned int)`).

## State ownership

- Lifecycle cell `00628c7c`: canonical `extern void* network_lifecycle_member_00628c7c` from `porsche/network_lifecycle.hpp`; defined in `porsche_original.lib`.
- Callee `00531ca0`: **owner conflict recorded.** `porsche_original.lib` defines `?allocate_00531ca0@porsche@@YAPAXPBDHI@Z` (`void* __cdecl(char const*, int, unsigned int)`) and `porsche_recovered_links.lib` defines `?render_display_buffer_alloc_00531ca0@porsche@@YAPAXPBDII@Z` (`void* __cdecl(char const*, unsigned int, unsigned int)`). This run uses the `porsche/fe_stream.hpp` spelling `allocate_00531ca0`.
- Callee `005321f0`: **owner conflict recorded.** `heap_lock_create_005321f0` (`heap.hpp`) and `window_lock_create_005321f0` (`window_create.hpp`) name the same VA. This run uses `heap_lock_create_005321f0`.
- Callees `005322b0`/`005322c0`: **owner conflict recorded.** `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`) are also spelled `splash_progress_enter_lock_005322b0`/`splash_progress_leave_lock_005322c0`. This run uses the `heap.hpp` pair.
- Callees `004211d0`, `005611e0`, `00561200`, `005610e0`: canonical declarations from `application_context_base.hpp` and Runs 559/508/783 respectively; all are defined in the admitted libraries.
- String `005d0b40`: **no owner.** It is the `"VoicePlybkHdrs"` name string; no symbol for it exists in any admitted library. This run declares `extern char data_005d0b40[]`.
- Callback labels `00493570`/`00493320`: **no owner.** Ghidra exposes them as `LAB_00493570`/`LAB_00493320` (undefined globals consumed by `004931c0`, and `00493320` also by `network_lifecycle.cpp`); they are unindexed code entries, not interior to any indexed body. This run declares them as `void LAB_00493570()`/`void LAB_00493320()` and passes their addresses. They are unowned symbols that admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004931c0-1655/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`member-size`, `member2-size`, `descriptor-flag`, `lifecycle-cell`, `alloc-flags`, `leave-lock`, `ret-contract`). Four x87 control words cross 20 scenarios with varied receiver alignment, member-block placement, lock and allocation results, storage sizes and stack arguments. Each case compares the whole 0x10000-byte arena (descriptor included), the lifecycle cell, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all seven mutations material.

## Admission

Unowned symbols `005d0b40`, `00493570` and `00493320` would be exposed on admission. `00531ca0`, `005321f0`, `005322b0` and `005322c0` have recorded multi-way owner conflicts. No startup or gameplay acceptance.
