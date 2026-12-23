# Run1611: startup layer 004275d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 41-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 41-byte body at `004275d0..004275f8`, the requested `?callee_004275d0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004275d0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all fourteen instructions, the body hash and the four relocations at `+0x1` (`0060c9c4`), `+0x16` (direct call `0041e5c0`), `+0x1f` (tail branch `0041e540`) and `+0x24` (tail branch `0041e590`).

## Recovered behavior

Loads the `0060c9c4` pointer. When it is non-null it computes `count = ([p+4] - [p]) >> 3` and returns immediately if the count is non-zero. Otherwise it calls `0041e5c0` and tests `AL`: non-zero tail-jumps to `0041e540`, zero tail-jumps to `0041e590`. The result register is the return value of the selected tail target; the `ret` at `004275f8` is the early exit.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_004275d0@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `0060c9c4` (read only): canonical owner [Run1383](../1383-startup-batch-426a60/startup_batch_426a60_1383.hpp) `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`), reused through the run-local [frame_vector_400.hpp](frame_vector_400.hpp). Run1568's `data_0060c9c4[0x400]` spelling is an alias for the same storage.
- Callees `0041e5c0`, `0041e540`, `0041e590`: unowned stand-ins, declared `unsigned int __fastcall ...(void*, void*)`. [Run1568](../1568-startup_layer_00424460/startup_layer_00424460_1568.hpp) already declares `callee_0041e540`/`callee_0041e590` with that convention; Ghidra infers `void __stdcall` for all three. The body passes no stack arguments, so only the register ABI is observable here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004275d0-1611/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`count-shift`, `call-result-branch`, `tail-target`, `count-branch`). Four x87 control words cross 20 scenarios that vary the vector pointer (null every seventh), the begin/end delta over zero, positive, negative and non-multiple-of-8 values, the `0041e5c0` result byte, a non-periodic arena fill and distinct logging stubs for all three callees. The fixture asserts the raw absolute operand and every raw call/branch identity, patches the absolute cell and every `call`/`jmp` (the patch loop accepts the `E8` and `E9` opcodes), and compares the ordered call log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned callees `0041e5c0`, `0041e540` and `0041e590`. The data cell `0060c9c4` (owned alias) remains as recorded. No startup or gameplay acceptance.
