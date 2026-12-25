# Run2165: startup layer 004611a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 10/10 material mutations detected.

One 24-byte body at `004611a0..004611b7` (automatic-index `body_bytes=24`, checked against the SHA-checked file-backed PE bytes; body hash `cd765a66e03a8360abda2cf73f3d01f6351d045ae2d3a8754eedfe6ecc71dff2`, 10 instructions, plain `ret` at `004611b7`), the build-2153 unresolved symbol `?callee_004611a0@porsche@@YAXPAX@Z` (`void __cdecl porsche::callee_004611a0(void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2131 only declares and calls it), and unresolved in `build-2153.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 10 instructions, the body hash, one relocation (direct call to `00464f80` at +0x10) and the single exit.

## Recovered behavior

`void __cdecl callee_004611a0(void* pointer)`: one caller-pushed stack pointer, plain `ret`, void return. It loads `p = [esp+4]`, reads `arg3 = [p]`, computes `arg2_ptr = p+8`, loads `arg1 = [p+4]`, pushes `arg3`, then `arg2_ptr`, then `arg1` (right-to-left cdecl order), calls `callee_00464f80(arg1, arg2_ptr, arg3)`, cleans the three arguments with `add esp,0xc`, and returns. The body writes no memory and touches no global or x87 state.

## State ownership

Owner declarations are in [startup_layer_004611a0_2165_owner.hpp](startup_layer_004611a0_2165_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2153 spelling and cdecl ABI are retained. Run2131's existing declaration/caller match the body, so no caller declaration needs alignment.

**Unowned direct callee admission would expose** (transport declaration only; no provider definition was created):
- `00464f80` `callee_00464f80`: 1299-byte body `00464f80..00465492`, cdecl three stack dwords, plain `RET`; the caller pushes `arg1 = pointer[4]`, `arg2 = pointer+8` (a pointer into the second argument object) and `arg3 = pointer[0]`, then cleans `add esp,0xc`. The body reads arg1 at `[esp+0xb4]`, arg2 at `[esp+0xb8]` and arg3 at `[esp+0xbc]` after its `0xa0`-byte frame and four pushes. Ghidra declares `void FUN_00464f80(int param_1, float* param_2, int param_3)`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted a2153 libraries.

Data cells: none (only the caller-supplied pointer object); no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004611a0-2165/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`arg3-field`, `arg3-zero`, `arg2-offset`, `arg2-offset-c`, `arg1-field`, `arg1-constant`, `push-arg3`, `push-arg2`, `push-arg1`, `call-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills and rotating pointer-object placements; `[p]`, `[p+4]` and `[p+8]` carry distinct deterministic values. The endpoint stub logs all three arguments, logs its computed write offset, and writes a deterministic marker through `arg2`. Each case resets the arena and log between original and C++ invocations, raw-identity patches the single call, and compares the whole arena, ordered log with arguments, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance (including caller `add esp,4` cleanup) and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 10 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_004611a0@porsche@@YAXPAX@Z` and exposes one unowned callee admission would list (`00464f80`). It introduces no data cells and records no owner conflicts. No registry update, commit or push; no startup or gameplay acceptance.
