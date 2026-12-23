# Run1592: startup layer 00427ac0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 22-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 22-byte body at `00427ac0..00427ad6`, the requested `?callee_00427ac0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00427ac0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all nine instructions, the body hash, the single absolute-data relocation at `+1` and the internal `je` label.

## Recovered behavior

Loads `frame_compact_vector_0060c9c4`. If the pointer is null it skips the arithmetic. Otherwise it computes `(vector->end - vector->begin) >> 3` (signed) into ECX. It then clears only `AL` and returns, so EAX is the loaded pointer with its low byte zeroed, or zero for a null pointer. Neither fastcall register argument (ECX, EDX) is read as an input, no callee is called and no memory is written.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00427ac0@porsche@@YIIPAX0@Z`).

## State ownership

Data cell `0060c9c4` (read only): canonical owner [Run1383](../1383-startup-batch-426a60/startup_batch_426a60_1383.hpp) `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`). The same type and name are reused via the run-local [frame_vector_400.hpp](frame_vector_400.hpp); no conflict.

The ECX count is dead at `ret`: no mutation of the arithmetic or of the `je` branch is observable in the used return register or any ABI state, so only EAX-affecting controls are used. That is a genuine observability boundary, not a dropped control.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00427ac0-1592/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`full-register-clear`, `return-count`). Four x87 control words cross 20 scenarios; every fifth scenario uses a null pointer and the rest an arena-backed vector at a deliberately non-page-aligned address with signed begin/end deltas. The fixture asserts the raw operand is exactly `0x0060c9c4`, then redirects it to the fixture-owned pointer cell. Each case invokes the original page and the C++ body with the same arguments and compares the whole arena, the pointer cell, the full return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No callee. The one data cell already has an owner, so admission exposes nothing new. No startup or gameplay acceptance.
