# Run1634: startup layer 004267a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 86-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 86-byte body at `004267a0..004267f5`, the requested `?callee_004267a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004267a0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash, three direct calls and three absolute data operands (cell `00657de4` once, cell `0060c9f4` twice).

## Recovered behavior

`if ([00657de4]) 0041e590(); else 0041e540();` then `0041e2b0()`, `push esi; push edi`. It loads the vector pointer `frame_callback_vector_0060c9f4`, computes `count = ([p+4] - [p]) >> 3` (signed) from its `{begin,end}` pair and walks `i < count`. For each element `{object, flag}` at `begin + i*8`: when the byte at `+4` is non-zero it loads the object pointer, reloads the vector pointer into ECX and calls virtual slot `+8` with the object in ECX. The vector cell is re-read every iteration because the slot call may clobber ECX. All exits are plain `ret` after `pop edi; pop esi`; the return value is whatever EAX holds (a callee or slot result, or 0 at the loop-skip path after `xor edi, edi` does not touch EAX).

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled fixture object shows `?callee_004267a0@porsche@@YIIPAX0@Z`.

## State ownership

- Data cell `00657de4`: only owner spelling found is [Run1568](../1568-startup_layer_00424460/startup_layer_00424460_1568.hpp) `extern std::uint32_t data_00657de4[0x400]`; the same spelling is reused.
- Data cell `0060c9f4`: **owner conflict recorded.** [Run400](../400-frame-loop-clusters/frame_loop_clusters_400.hpp) declares `FrameVector_400* frame_callback_vector_0060c9f4`; Run1568 spells the same cell `std::uint32_t data_0060c9f4[0x400]`. The body dereferences the cell as a pointer to a `{begin,end}` pair, so the Run400 pointer shape is declared here; the conflict is recorded, not silently resolved.
- Direct callees `0041e540` and `0041e590`: packets exist in [Run1630](../1630-startup-layer-0041e540/README.md) and [Run1613](../1613-startup-layer-0041e590/README.md), but neither is in the recovered-function registry. `0041e2b0` is unowned: no definition in the registry or any run/source.
- The virtual slot `+8` behind the vector elements is unidentified and unowned; the fixture supplies a bounded vtable.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004267a0-1634/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`branch-flag`, `call-a`, `call-b`, `count-shift`, `loop-bound`, `zero-count`, `vtable-slot`, `flag-test`). Four x87 control words cross 20 scenarios that vary the first cell, the element count (including zero and negative), element flags and the slot return. Each case compares the whole arena, the flag cell, the ordered stub/slot log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None; attempt 001 passed.

## Admission

Admission would expose the unowned direct callee `0041e2b0` and the unowned virtual slot `+8` behind the contested `0060c9f4` cell. No startup or gameplay acceptance.
