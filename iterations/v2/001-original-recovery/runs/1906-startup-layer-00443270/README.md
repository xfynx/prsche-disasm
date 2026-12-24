# Run1906: startup layer 00443270

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 41-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 001: PASS, 11 mutations detected.

One 41-byte body at `00443270..00443298` (body hash `a3eae13c49691d26a8394251ec8846f07220e5d781a48c455ee7d11d4c1909db`). The automatic-index extent matches the SHA-checked file-backed PE bytes: 12 instructions, one `ret 0x10` exit at `00443296`, zero relocations, no callees, no absolute data operands, no 3DNow! and no external handler jump.

## Requested ABI correction

The requested build-1855/1875 symbol `?startup_vtable_callee_00443270@porsche@@YIHPAX0H@Z` (`int __fastcall(void*, void*, int)`, one stack arg) is **disproved by the body**: it reads four stack dwords at `[esp+4]`, `[esp+8]`, `[esp+0xc]` (low byte plus high word) and `[esp+0x10]`, and its exit is `ret 0x10`. The packet therefore corrects only the disproved parameter/cleanup ABI, keeping the requested `int` return and ECX receiver, to `int __fastcall startup_vtable_callee_00443270(void*, void*, int, int, int, int)`. `dumpbin /symbols` confirms the corrected symbol `?startup_vtable_callee_00443270@porsche@@YIHPAX0HHHH@Z` (`int __fastcall porsche::startup_vtable_callee_00443270(void *,void *,int,int,int,int)`) in both `/Od` and `/O2` body objects. Run1451 `startup_vtable_0044ffc0_1451.hpp` still declares the disproved one-stack-argument symbol and its call site has only one explicit `push 0` (using caller stack slots as the remaining argument words); that caller declaration/ABI pair must be corrected before admission can pair it with this body. Ghidra's provisional prototype is `void __thiscall FUN_00443270(undefined4*, undefined4, undefined4, undefined4, undefined4)` (five total arguments, four stack args).

## Recovered behavior

`int __fastcall startup_vtable_callee_00443270(void* self, void* unused_edx, int a1, int a2, int a3, int a4)` with `ret 0x10`: ECX is the receiver (copied to EAX and returned), EDX is ignored and overwritten with stack arg2. The body stores dword `a1` at `[self]`, dword `a2` at `[self+4]`, the low byte of `a3` at `[self+8]`, the high word of `a3` at `[self+0xa]`, and dword `a4` at `[self+0xc]`. The 16-byte write is the only state effect.

## State ownership

No canonical `porsche/` declaration exists in `source/include`; the prior declaration in Run1451 is the disproved ABI and is recorded above rather than reused. The body has no data cells, no data relocations, no callees and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00443270-1906/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`arg2-source`, `base-pointer-shift`, `arg1-source`, `field0-offset`, `byte-source`, `field4-offset`, `word-source`, `byte-offset`, `arg4-source`, `word-offset`, `fieldc-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic `0x1000`-byte arena fills, rotated receiver placement and distinct stack arguments whose low byte/high word differ. Each case resets the arena and globals between original and C++ invocations and compares the whole arena, globals, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture restores ESP from the saved entry value after capturing the post-call ESP, so the `ret 0x10` cleanup is checked without corrupting the harness on failure.

## Failed attempts and dropped controls

None: attempt 001 passed all eleven material controls; no control was dropped.

## Admission

No callees and no data cells are referenced, so no unowned callee or data-cell owner conflict is exposed. The packet does expose the corrected ABI symbol `?startup_vtable_callee_00443270@porsche@@YIHPAX0HHHH@Z`; the disproved requested symbol `?startup_vtable_callee_00443270@porsche@@YIHPAX0H@Z` is not provided and remains to be corrected in Run1451. No startup or gameplay acceptance.
