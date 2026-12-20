# Run1272: startup callee 004481c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 12 mutations detected.

A 515-byte body at `004481c0..004483c2`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the five relocations (four calls, one data). The registry has no owner for `004481c0` in `source/recovered/functions.json` and no recovered source defines it. Attempt 001 is an immutable failure: the pooled-release control (`cmp eax, 0x100`) was not observable because the scenario sizes stopped at 8 elements (`0x80` bytes), below both thresholds; the size table was widened to 12 and 20 elements so the run crosses the `0x100` boundary.

## Recovered behavior

`void __fastcall child_004481c0(void* self, void* unused_edx, void* position, void* value)` - the requested `void __cdecl child_004481c0()` signature is adjusted to the thiscall shape: receiver in `ecx`, two stack arguments, `ret 8`. `self` is a three-word vector of 16-byte elements `{begin, end, storage_end}`.

1. When `end != storage_end`: if `end` is nonzero, duplicates the last element at `end`; `end += 0x10` and is stored back; the 16 bytes of `value` are saved; the elements in `[position, end-0x10)` are shifted one slot right; `value` is written at `position`.
2. When `end == storage_end`: computes `size = (end-begin)/16`, grows to `2*size` (`1` when empty), allocates `capacity*16` bytes through `004211d0(bytes, 0)`, copies `[begin, position)`, writes `value`, copies the suffix, releases the old block and stores the new `begin`/`end`/`storage_end`.
3. Old-block release: the byte size is the old capacity. Above `0x100` it calls `0059ecd0(block)`. Otherwise it reads the heap object at `[005e4fe8]`, takes the lock at `[heap+0x28]`, enters it, links the block into the free-list bucket `(size-1)>>3` at `[heap+0x34+index*4]`, and leaves the lock.

## State ownership

- `004211d0` is owned by [context_effects.cpp](../../../source/recovered/Porsche.exe/context_effects.cpp); this packet reuses the canonical `application_context_member_storage_004211d0` declaration from `porsche/application_context_base.hpp`.
- `0059ecd0` is owned by the same file; canonical `context_table_release_0059ecd0` from `porsche/context_effects.hpp`.
- `005322b0`/`005322c0` are owned by [heap_locks.cpp](../../../source/recovered/Porsche.exe/heap_locks.cpp); canonical `heap_enter_005322b0`/`heap_leave_005322c0` from `porsche/heap.hpp`. The same two addresses are also declared under other names in `porsche/splash_progress.hpp`, `porsche/window_messages.hpp` and `porsche/window_worker.hpp`; every declaration agrees on cdecl with one 32-bit argument, and the registry owner is heap_locks.cpp.
- Data cell `005e4fe8` has no shared owner. `porsche/application_context_base.hpp` declares a *function* `application_context_heap_state_005e4fe8()` that returns the pointer stored there, not the cell itself, so this packet declares `startup_global_005e4fe8`.

No owner conflict for `004481c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4481c0-1272/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**.

The fixture owns the receiver's three vector fields, the elements, the inserted value, the heap cell and all four callees; each callee logs its arguments and the allocator returns a dedicated arena block. Each case compares the ordered call log with arguments, the whole arena, the data cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the scenarios cross sizes 0-20, growth versus spare capacity, positions at begin/middle/end and both sides of the `0x100` pool threshold.

Mutants cover the appended-end stride, the three copy loops, the growth factor, the empty-vector minimum, the lock offset, the free-list field and bucket, the pool threshold, the allocation size and `ret 8`.

## Admission

Not admitted: admission would expose the unowned data cell `005e4fe8` and the heap layout it points to (lock at `+0x28`, free-list at `+0x34`). All four callees are owned.
