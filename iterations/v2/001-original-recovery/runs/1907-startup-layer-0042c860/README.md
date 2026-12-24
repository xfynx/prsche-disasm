# Run1907: startup layer 0042c860

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 42-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport for the call. Attempt 001: PASS, 9 mutations detected.

One 42-byte body at `0042c860..0042c889` (body hash `5e2d3eeb0f270f7ec0d4438f2c20b69b28a99675991288fbbfb2db0ee9788946`), the requested `?sink_0042c860@porsche@@YIIPAX0IIII@Z` (`unsigned int __fastcall porsche::sink_0042c860(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`). The automatic-index extent matches the SHA-checked file-backed PE bytes: 16 instructions, one `ret 0x10` exit at `0042c887`, one direct call relocation to `00436740`, no data relocations, no 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects.

## Recovered behavior

`unsigned int __fastcall sink_0042c860(void* self, void* unused_edx, unsigned int a1, a2, a3, a4)` with `ret 0x10`: ECX is the receiver, EDX is ignored and overwritten, and the four stack arguments arrive at `[esp+4..0x10]`. The body pushes `a4, a3, a2, a1` in reverse onto the stack, calls `00436740` with ECX=`self` (the recovered Run1761 body shares the same `void __fastcall(void*, void*, uint, uint, uint, uint)` `ret 0x10` ABI), then stores the immediate literal `005b2ed8` at `[self]`, moves `self` into EAX and returns it while preserving ESI. The `005b2ed8` immediate is a literal-only vtable-like address; it is not relocated and is not dereferenced by this body.

## State ownership

No canonical `porsche/` declaration exists for `0042c860` or `00436740`. The callee `00436740` is already recovered in Run1761 (`?sink_00436740@porsche@@YIXPAX0IIII@Z`); the same declaration is reused in [the owner header](startup_layer_0042c860_1907_owner.hpp) and the fixture's fastcall stub logs its receiver, EDX and four stack arguments. The requested mangling matches the body, so no ABI correction was needed. There are no data cells and no data-cell owner conflicts. The literal-only address `005b2ed8` has no C++ data owner (Ghidra provisional `PTR_FUN_005b2ed8`; Run258 only lists the same instruction), so it is kept as the original immediate rather than a data relocation.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042c860-1907/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`a4-source`, `a2-source`, `a3-source`, `a1-source`, `receiver-reg`, `push-order`, `vtable-literal`, `return-zero`, `ret-cleanup`). The direct call relocation is patched at opcode offset `0x19` (relocation offset `0x1a`) after verifying the raw `0xe8` opcode and original displacement identity. Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic `0x1000`-byte arena fills, rotated receiver placement and distinct stack arguments; each case resets the arena, globals and ordered log between original and C++ invocations and compares the whole arena, globals, ordered log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all nine material controls; no control was dropped.

## Admission

The direct callee `00436740` is already provided by recovered Run1761, so admission exposes no unowned function boundary. No data cells are referenced; literal-only `005b2ed8` has no C++ data owner or conflict. No startup or gameplay acceptance.
