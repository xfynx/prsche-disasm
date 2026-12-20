# Run1264: startup callee 0044fdd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 89-byte leaf-with-calls at `0044fdd0..0044fe28`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the four relocations (two calls, two data). The registry had no owner for `0044fdd0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_0044fdd0(void* self, void* unused, void* arg)` - the requested `void __cdecl child_0044fdd0()` signature is adjusted to the thiscall shape: receiver in `ecx`, one stack argument, `ret 4`, result in `eax`.

- Stores `arg` at `[self+4]`.
- Reads `count = [arg+0x18]`; if `count > 0x270f` (unsigned) uses `0x64`. Allocates that many bytes through `0059eff0` and stores the result at `[self+8]`.
- Re-reads `[arg+0x18]`, applies the same clamp, and calls `0053c290(allocated, 0, count)` - a zero fill.
- Links the object into a global list: `[self+0xc] = data_0061bc4c; data_0061bc4c = self`.
- Returns `self`.

## State ownership

- Callee `0059eff0` is owned by [application_alloc.cpp](../../../source/recovered/Porsche.exe/application_alloc.cpp); this packet reuses the canonical `application_allocate_array_0059eff0` declaration from `porsche/application_alloc.hpp`.
- Callee `0053c290` is unowned; this packet reuses the canonical `heap_fill_0053c290` declaration from `porsche/heap.hpp`.
- Data cell `data_0061bc4c` has no shared owner. The original global index names it `DAT_0061bc4c` (`int`) with consumers `0044fdd0`, `0044fe30` and `0044fea0`; no shared header declares it.

No owner conflict for `0044fdd0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-44fdd0-1264/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill.

The fixture owns the object image, the argument object, the allocation area, both callees and the data cell. Each case compares the ordered call log with arguments, the whole arena, the data cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Scenario counts cross both sides of the `0x270f` clamp and the allocator return address varies per scenario.

Mutants cover the allocation clamp threshold and value, the fill clamp threshold, the fill value and the object field store. No control was dropped.

## Admission

Not admitted: admission would expose the still-unowned callee `0053c290` and the data cell `data_0061bc4c`.
