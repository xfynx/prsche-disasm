# Run1926: startup layer 004378d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 11-byte body at `004378d0..004378da` (automatic-index extent `body_bytes=11`, checked against the SHA-checked file-backed PE bytes `83 c1 04 e8 c8 c1 0e 00 b0 01 c3`, body hash `f572fc356f43faf3976f4e29c6ff5d8ec511fd7c2f635a079bfd50125b1bfeb5`), the requested `?startup_vtable_callee_004378d0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::startup_vtable_callee_004378d0(void*, void*)`). Four instructions ending at the plain `ret` at `004378da`; five `0x90` pad bytes follow to the next indexed body at `004378e0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all four instructions, the body hash, the `ret` exit at `004378da` and one direct-call relocation: call `00523aa0` at opcode offset `0x003` (relocation offset `0x004`, target `00523aa0`, bound to `child_00523aa0`). There are no data relocations or absolute data cells. `dumpbin /symbols` confirms both the exact defined symbol `?startup_vtable_callee_004378d0@porsche@@YIXPAX0@Z` and the exact undefined callee `?child_00523aa0@porsche@@YIXPAX0@Z` in the `/Od` body object. [Relocation table](relocation_table.inc) patches the one call site.

## Recovered behavior

A fastcall leaf-shaped wrapper with the receiver in ECX, EDX ignored, no stack arguments and a plain `ret 0` (no stack cleanup). It adds `4` to ECX, calls `child_00523aa0` with that adjusted pointer in ECX and the incoming EDX unchanged, then sets AL=`1` and returns; the declared return is void in the caller and Run1461 (`004423f0`) ignores AL. The callee may clobber EAX's upper 24 bits and EDX; both callers share the same stub in proof. It writes no memory itself, references no absolute data cells and does not touch x87 state.

## State ownership

Owner declarations are in [startup_layer_004378d0_1926_owner.hpp](startup_layer_004378d0_1926_owner.hpp). No canonical `porsche/` declaration exists for this VA. The direct callee `00523aa0` reuses the proved Run1189 ABI and symbol `?child_00523aa0@porsche@@YIXPAX0@Z` (`void __fastcall child_00523aa0(void*, void*)`); Run1189 has a real definition in `runs/1189-startup-callee-523aa0/startup_callee_523aa0.cpp`, so the packet creates no new callee owner. `build-1877.log` separately lists an unresolved one-parameter mismatch `?child_00523aa0@porsche@@YIXPAX@Z` from `startup_vtable_437810`; the two-parameter Run1189 symbol referenced by this body is already resolved. There are no data cells and no data-cell owner conflicts.

Unowned callees admission would expose: none. The only direct callee `00523aa0` is provided by Run1189.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004378d0-1926/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`receiver-offset`, `receiver-direction`, `return-value`, `skip-call`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, and a logging `child_00523aa0` stub that records both arguments and sets deterministic EAX/EDX so the post-call `mov al,1` is observable. Each case verifies the raw call opcode and displacement to `00523aa0` before patching, resets the arena and ordered log between original and C++ invocations, and compares the ordered call log with arguments, whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. `build-1877.log` baseline: 348 unresolved names / 455 references; this packet closes `?startup_vtable_callee_004378d0@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
