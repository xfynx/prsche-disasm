# Run1601: startup layer 00426a40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 28-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 28-byte body at `00426a40..00426a5c`, the requested `?callee_00426a40@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00426a40(void*, void*)`). [Scope evidence](scope-evidence.json) pins all ten instructions, the body hash and the absolute-data relocation at `+0x2` naming the `0060c9c4` cell.

## Recovered behavior

Loads `frame_compact_vector_0060c9c4` into ECX, reads `begin` into EAX and `end` into ECX, subtracts and arithmetic-shifts by 3, i.e. a signed element count for 8-byte elements. If the count is zero it returns with EAX still holding `begin`. Otherwise it loads the first element's first dword as an object pointer, pushes the constant 2, loads that object's vtable pointer and calls vtable slot `+0x14` (ECX receiver, one stack argument, callee-pop). The callee's EAX becomes the return value. No memory is written and neither incoming fastcall register argument is read.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00426a40@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `0060c9c4` (read only): canonical owner [Run1383](../1383-startup-batch-426a60/startup_batch_426a60_1383.hpp) `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`). The same type and name are reused via the run-local [frame_vector_400.hpp](frame_vector_400.hpp); no conflict. Run1568's `data_0060c9c4[0x400]` spelling is an alias for the same storage, bound by `/alternatename` in Run1580.
- Indirect callee: vtable slot `+0x14` of the object referenced by the first vector element. It has no symbol, so the run names it only through the fixture's `vtable_slot_14` logging stub with the observed thiscall shape (ECX receiver, one stack argument, RET 4).

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00426a40-1601/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`vtable-arg`, `branch-invert`, `begin-to-end`). Four x87 control words cross 20 scenarios with zero, positive and negative element counts and non-periodic arena fills. The fixture asserts the raw operand is exactly `0x0060c9c4`, then redirects it to a fixture-owned `FrameVector_400` whose elements address arena-backed objects with a fixture vtable. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the pointer cell, the ordered stub log (receiver, EDX and stack argument per call), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose only the dynamic vtable dispatch at `+0x14`; there is no named callee and the data cell already has an owner. No startup or gameplay acceptance.
