# Run1631: startup layer 00426740

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 82-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 82-byte body at `00426740..00426792`, the requested `?callee_00426740@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00426740(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-five instructions, the body hash, seven direct call sites (six distinct targets, `0041e670` twice) and one absolute data operand (`0060c9c4`). Two `ret` exits (`00426770`, `0042678c`) plus the tail `jmp 0041e7e0`.

## Recovered behavior

Loads the frame vector pointer `0060c9c4`. When it is non-null it computes `count = ([p+4] - [p]) >> 3` (signed) and returns if the count is non-zero. Otherwise it calls `0041e7c0`; when the low byte of its result is non-zero it calls `0041e820`, pushes the float 20.0f (`0x41a00000`), calls `0041e670` and pops the argument. When `0041e7c0` returns a zero low byte it instead calls `0041e770`; if that low byte is non-zero it tail-jumps to `0041e7e0` (the callee's return value becomes this body's). If it is zero it calls `0041e800`, pushes 4.0f (`0x40800000`), calls `0041e670`, pops the argument and returns. No register is saved; all exits leave the stack balanced.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`; the checked caller (`call 00426740` at `004159ec` in `004152e0`) passes nothing on the stack. The tail jump passes no argument either. The body therefore does not disprove the request, so the exact requested mangling is kept. `dumpbin /symbols` of the compiled fixture object shows `?callee_00426740@porsche@@YIIPAX0@Z`.

## State ownership

- Data cell `0060c9c4`: canonical owner [Run1592](../1592-startup-layer-00427ac0/frame_vector_400.hpp)/Run1383, `porsche::FrameVector_400* frame_compact_vector_0060c9c4`. Reused; no conflict.
- Direct callees `0041e7c0`, `0041e820`, `0041e670`, `0041e770`, `0041e800` and `0041e7e0` are **unowned**: no definition exists in the registry or in any run/source. The fixture provides bounded logging stubs; `0041e670` is declared `unsigned int __cdecl sink_0041e670(float)` and logs the argument bits.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00426740-1631/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`count-shift`, `count-branch`, `first-gate`, `second-gate`, `first-float`, `second-float`, `first-callee`, `second-callee`, `tail-jump`). Four x87 control words cross 20 scenarios that vary the vector pointer (null, empty, positive and negative counts) and the low bytes of the two gate results, covering every branch including the tail jump. Each case compares the whole arena, the ordered stub log with ids and argument bits, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None; attempt 001 passed.

## Admission

Admission would expose six unowned direct callees (`0041e7c0`, `0041e820`, `0041e670`, `0041e770`, `0041e800`, `0041e7e0`). No startup or gameplay acceptance.
