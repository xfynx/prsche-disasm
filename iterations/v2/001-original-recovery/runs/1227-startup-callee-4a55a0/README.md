# Run1227: startup branch callee 004a55a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 41-byte body at `004a55a0..004a55c8` (17 instructions, one exit at `004a55c8`), an unowned callee of the `00414db0` startup-branch closure (called by Run1219's `004068f0` and Run1220's `0040ace0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a55a0`, and the recovered source tree has no definition: only external declarations in Runs 1219 and 1220.

## Recovered behavior

`void __cdecl child_004a55a0(void* object)`; one stack argument, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl child_004a55a0()`; the body loads `[esp+8]`, so the packet declares the one pointer argument.

- Returns immediately for a null object.
- If `[object] == 0` and `object[4] != 0`, frees `object[4]` through `00531f90`.
- Then frees `object` itself through `00531f90`.

## State ownership

Reused canonical `free_00531f90` (`fe_stream.hpp`). The object layout (`+0` gate, `+4` owned pointer) is proof-only transport in the compared arena; no production field ownership is claimed.

## Owner conflicts

Ghidra `prototypes.h` infers `void FUN_004a55a0(int*)` with `__stdcall`, but the body ends in a plain `ret` and takes one stack argument, so the packet uses `__cdecl`. Runs 1219 and 1220 declare the same address externally as `startup_release_004a55a0(void*)`; no definition exists anywhere.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4a55a0-1227/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`null-gate`, `first-field-gate`, `inner-pointer-offset`, `inner-gate`). Four x87 control words cross 20 scenarios that vary the object pointer (null included), the `+0` gate and the `+4` inner pointer. Both calls are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the object fields, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Callee still unowned for admission: none beyond `00531f90`, which is already owned. No startup or gameplay acceptance.
