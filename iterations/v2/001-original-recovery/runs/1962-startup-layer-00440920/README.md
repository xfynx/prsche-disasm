# Run1962: startup layer 00440920

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 24-byte body at `00440920..00440937` (automatic-index extent `body_bytes=24`, checked against the SHA-checked file-backed PE bytes `56 8b 74 24 08 57 8d b9 4c 01 00 00 b9 10 00 00 00 f3 a5 5f 5e c2 04 00`, body hash `00129e3fd96b4a3a9b733f703e9afd53a8f5fdac7f2e248dcca5527f48ec22f7`), the requested `?startup_vtable_callee_00440920@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::startup_vtable_callee_00440920(void*, void*, int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1469 only declares/calls it), and unresolved in `build-1932.log` and `providers-1932.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no internal branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact symbol `?startup_vtable_callee_00440920@porsche@@YIXPAX0H@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all nine instructions, the body hash and the single `ret 4` exit at `00440935`; [relocation table](relocation_table.inc) is empty (no data cells, no direct calls).

## Recovered behavior

`void __fastcall startup_vtable_callee_00440920(void* self, void* unused_edx, int arg)`: ECX is the receiver, EDX is ignored, and one stack dword is read at `[esp+4]` (after `push esi`, `[esp+8]`); the body exits with `ret 4`, popping the stack argument. It saves ESI/EDI, sets `esi = arg`, `edi = self + 0x14c`, `ecx = 0x10`, and executes `rep movsd` to copy 16 dwords (64 bytes) from the address held in the 32-bit stack argument into `self+0x14c..self+0x18b`, then restores EDI/ESI. The requested `int` parameter is a 32-bit slot used as the copy source pointer; the ABI matches the requested mangled name so the symbol is preserved. It reads no absolute data cells, makes no calls and does not touch x87 state. EAX and EDX are untouched; ECX ends as 0 from the `rep movsd` count.

## State ownership

Owner declarations are in [startup_layer_00440920_1962_owner.hpp](startup_layer_00440920_1962_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body writes only receiver-relative memory and the copy source comes from the caller's stack argument. There are no absolute data cells, no new data owners, no data-cell owner conflicts and no unowned direct callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00440920-1962/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 4/4 mutations detected** (`copy-count`, `dest-offset`, `source-arg-offset`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating source/destination/decoy offsets, a distinct 64-byte source window and guard bytes, and varied incoming EAX/ECX/EDX. Each case resets the whole arena between original and C++ invocations, pushes a source pointer plus a distinct decoy word above it, and compares the whole arena, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: the fixture added `add esp, 8` after the call, but the `ret 4` body already pops the stack argument, so only the one decoy word remains to clean; divergence `stack balance` at case 1. Fixture corrected to `add esp, 4`, preserved. Attempt 002 passes all four material controls; no dropped controls.

## Admission

No unowned direct callees, no new data owner and no conflicting provider. This packet closes `?startup_vtable_callee_00440920@porsche@@YIXPAX0H@Z`. No startup or gameplay acceptance.
