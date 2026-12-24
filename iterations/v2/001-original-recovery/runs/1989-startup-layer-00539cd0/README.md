# Run1989: startup layer 00539cd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 100-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 100-byte body at `00539cd0..00539d33` (automatic-index extent `body_bytes=100`, checked against the SHA-checked file-backed PE bytes, body hash `bc81ae61bbe27a711a7cc8d68f7c78a82e636a86b0c9adce6824149c3d8af05d`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1459/Run1466/Run1469 declare or call it only), and unresolved in `build-1966.log` and `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no direct call and no x87 use. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash and the single `ret 8` exit at `00539d31`; there are no relocations.

## Requested ABI conflict and correction

`build-1966.log` requests two competing mangled symbols for this VA:

1. Run1459: `?startup_vtable_callee_00539cd0@porsche@@YIHPAX0HH@Z` (`int __fastcall startup_vtable_callee_00539cd0(void*, void*, int, int)`).
2. Run1466 and Run1469: `?startup_vtable_callee_00539cd0@porsche@@YIXPAX000@Z` (`void __fastcall startup_vtable_callee_00539cd0(void*, void*, void*, void*)`).

The body dereferences both stack arguments as pointers (`[eax+0..0x20]` and `[eax+0..8]`) and exits with `ret 8`, so Run1459's `int,int` parameter types are **disproved**. All three call sites push two pointer arguments and ignore the return value; the body leaves `EAX=b[2]`, `EDX=b[1]`, `ECX=self`, which does not disprove the void return. This packet keeps the exact requested symbol 2 (`?startup_vtable_callee_00539cd0@porsche@@YIXPAX000@Z`), verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects. Run1466 and Run1469 headers already declare that exact symbol. **Caller declaration to align:** Run1459 `startup_vtable_00443490_1459.hpp` still declares `int __fastcall startup_vtable_callee_00539cd0(void*, void*, int, int)` (mangled `...YIHPAX0HH@Z`); its call site already pushes two pointer arguments, so its declaration must be changed to the corrected void/pointer form before admission pairs it with this body. There is no canonical `porsche/` declaration for this VA.

## Recovered behavior

`void __fastcall startup_vtable_callee_00539cd0(void* self, void* unused_edx, void* a, void* b)`: ECX is the 0x40-byte receiver `self`, EDX is ignored/overwritten, and two pointer stack arguments `a` (at entry `[esp+4]`) and `b` (at entry `[esp+8]`, read as `[esp+0xc]` after `push esi`) are consumed by `ret 8`. The body copies `a[0..2]` to `self[0x00..0x08]`, writes zero to `self[0x0c]`, copies `a[3..5]` (source `0x0c..0x14`) to `self[0x10..0x18]`, writes zero to `self[0x1c]`, copies `a[6..8]` (source `0x18..0x20`) to `self[0x20..0x28]`, writes zero to `self[0x2c]`, copies `b[0..2]` to `self[0x30..0x38]`, and stores the float constant `0x3f800000` (1.0f) at `self[0x3c]`. ESI is saved and restored; the final registers are `EAX=b[2]`, `EDX=b[1]`, `ECX=self`. No absolute data cells are read or written and there are no calls.

## State ownership

Owner declarations are in [startup_layer_00539cd0_1989_owner.hpp](startup_layer_00539cd0_1989_owner.hpp). The body touches only the receiver and the two caller-supplied input records; it reads/writes no absolute data cells, has no data-cell owner conflicts, no new data owner and no direct callees. Unowned direct callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539cd0-1989/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 9/9 mutations detected** (`a-pointer-load`, `b-stack-offset`, `zero-value`, `copy-a0c-dest`, `copy-a18-source`, `unit-float`, `ret-cleanup`, `b-copy-34-source`, `last-eax-source`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic `0x4000`-byte arena with distinct receiver, `a`, and `b` regions and guard bytes immediately after the 0x40-byte receiver. Each case resets the whole arena and inputs between original and C++ invocations, invokes the fastcall body with ECX=self and two pushed stack pointers, and compares the entire arena, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None failed: attempt 001 passed with all nine material controls. One candidate control, `copy-a00-offset`, was discarded before the config because its candidate anchor `mov edx, dword ptr [eax]` occurs twice in the body (the first `a[0]` load and the later `b[0]` load), so it was not a unique anchor; no other controls dropped.

## Admission

No unowned direct callees and no data-owner conflicts. This packet provides the requested exact symbol `?startup_vtable_callee_00539cd0@porsche@@YIXPAX000@Z`; Run1459's competing int/int declaration must be aligned to the corrected pointer/void ABI before the grouped build can pair that caller with this body. No startup or gameplay acceptance.
