# Run1610: startup layer 00427630

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 38-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 38-byte body at `00427630..00427655`, the requested `?callee_00427630@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00427630(void*, void*)`). [Scope evidence](scope-evidence.json) pins all thirteen instructions, the body hash and the three relocations at `+0x1` (`0060c9c4`), `+0x16` (direct call `0041e5e0`) and `+0x1c` (`0060ca34`).

## Recovered behavior

Loads the `0060c9c4` pointer. When it is non-null it computes `count = ([p+4] - [p]) >> 3` (signed 8-byte element count) and returns immediately if the count is non-zero. Otherwise - null pointer or zero count - it calls `0041e5e0`, loads the pointer cell `0060ca34`, reads its first word as a vtable pointer and tail-jumps through vtable slot `+8`. The entry returns whatever that slot returns; the `ret` at `00427655` is the early exit.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00427630@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `0060c9c4` (read only): canonical owner [Run1383](../1383-startup-batch-426a60/startup_batch_426a60_1383.hpp) `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`), reused through the run-local [frame_vector_400.hpp](frame_vector_400.hpp). Run1568's `data_0060c9c4[0x400]` spelling is an alias for the same storage.
- Data cell `0060ca34` (read only): canonical original symbol `?sim_obj_0060ca34@porsche@@3PAUVirtualDeleteSlot0_400@1@A` (a pointer to a virtual-delete object, [Run1580](../1580-startup-data-owners/startup_data_corrected.cpp)). The cell has conflicting owners: Run1568 spells it `std::uint32_t data_0060ca34[0x400]`, and Ghidra records three types - `int*` (consumers `00427360`, `004273b0`, `00427600`, `00427630`), `undefined4*` (consumer `00425330`) and `undefined4` (consumer `00424460`). All variants are the same 4-byte pointer cell. This packet declares `struct VirtualDeleteSlot0_400; extern VirtualDeleteSlot0_400* sim_obj_0060ca34;` and records the conflict instead of silently resolving it.
- Callee `0041e5e0`: unowned stand-in, declared `unsigned int __fastcall callee_0041e5e0(void*, void*)`. Ghidra infers `void __stdcall FUN_0041e5e0(void)`; the body passes no stack arguments and cleans nothing, so only the register ABI is observable here.
- The vtable slot `+8` target is not identified; the fixture supplies its own table.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00427630-1610/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-shift`, `count-base`, `branch-swap`, `vtable-slot`). Four x87 control words cross 20 scenarios that vary the vector pointer (null every seventh), the begin/end delta over zero, positive, negative and non-multiple-of-8 values, the vtable slot contents and a non-periodic arena fill. The fixture asserts the two raw absolute operands and the raw call identity, patches them to fixture-owned cells/stubs and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned callee `0041e5e0` and the unidentified virtual slot `+8` behind `0060ca34`. The data cells `0060c9c4` (owned alias) and `0060ca34` (conflicting owners) remain as recorded. No startup or gameplay acceptance.
