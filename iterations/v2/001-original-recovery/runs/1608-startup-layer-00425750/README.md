# Run1608: startup layer 00425750

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 38-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 38-byte body at `00425750..00425775`, the requested `?callee_00425750@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00425750(void*, void*)`). [Scope evidence](scope-evidence.json) pins all fifteen instructions, the body hash and the three absolute-data relocations at `+0x1` (`0060c9c4`), `+0x16` and `+0x21` (`0060ca00`).

## Recovered behavior

Loads the `0060c9c4` pointer and returns immediately when it is null. Otherwise computes `count = ([p+4] - [p]) >> 3` (signed element count for 8-byte elements) and returns when it is zero. Only then reads the byte flag at `0060ca00`, sets DL to 1 exactly when the old flag was zero, and writes DL back. Note that the `mov al` overwrites the low byte of the pointer held in EAX, so the returned register is the pointer with its low byte replaced by the old flag. No memory behind the vector is written.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00425750@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `0060c9c4` (read only): canonical owner [Run1383](../1383-startup-batch-426a60/startup_batch_426a60_1383.hpp) `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`), reused through the run-local [frame_vector_400.hpp](frame_vector_400.hpp) exactly as in [Run1601](../1601-startup-layer-00426a40/frame_vector_400.hpp). Run1568's `data_0060c9c4[0x400]` spelling is an alias for the same storage.
- Data cell `0060ca00` (read/write byte): no `porsche/` owner; reused [Run1568](../1568-startup_layer_00424460/startup_layer_00424460_1568.hpp)'s `std::uint32_t data_0060ca00[0x400]`, accessed here as a single byte. Ghidra records a type conflict for the cell: `char` (consumers `00425750`, `00425950`) versus `undefined1` (consumer `00424460`). Both are one byte; Run1568's array spelling is kept and the conflict is recorded, not silently resolved.
- No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00425750-1608/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-shift`, `flag-compare`, `flag-store`, `flag-read`). Four x87 control words cross 20 scenarios that vary the vector pointer (null every seventh), the begin/end delta over zero, positive, negative and non-multiple-of-8 values, the old flag byte over `{0, 1, 0x100, random}` and a non-periodic arena fill. The fixture asserts all three raw absolute operands, patches them to the fixture-owned pointer cell and flag array. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the pointer and flag globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose no new unowned callees. The data cells `0060c9c4` (owned alias) and `0060ca00` (unowned) remain as recorded. No startup or gameplay acceptance.
