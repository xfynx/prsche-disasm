# Run1851: startup layer 00440910

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 13-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 13-byte body at `00440910..0044091c` (index extent `body_bytes=13`, checked against the SHA-checked file-backed PE bytes: `8b 44 24 04 89 81 8c 01 00 00 c2 04 00`, three instructions: `mov eax, dword ptr [esp+4]`; `mov dword ptr [ecx+0x18c], eax`; `ret 4`; the body ends at the `ret 4` at `0044091a`, followed by `0x90` padding and the next function at `00440920`; body hash `a2c3bdaaa9cbb513e7cac99bec5ada96b3fb3cd61a1d6cede5ce5fa5a43e92e6`, pinned in the config from `pe_at`). The requested `?startup_vtable_callee_00440910@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::startup_vtable_callee_00440910(void*, void*, int)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects; the compiled disassembly is byte-identical to the original. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1469 is only a call site and fixture), and unresolved in `build-1845.log`. No 3DNow!, no external handler jump, no indirect calls, no internal branches and no relocations. [Scope evidence](scope-evidence.json) pins the three instructions, body hash, empty relocation set and the single `ret 4` exit at `0044091a`. [Relocation table](relocation_table.inc) is empty.

## Recovered behavior

A fastcall receiver setter with plain `ret 4`. ECX (`self`) receives the object pointer, EDX is ignored, and the single stack argument at `[esp+4]` is moved into EAX and stored into the dword at `[self+0x18c]`. The callee pops the four-byte argument and returns void; EAX is left holding the stored argument value, ECX is the receiver and EDX is untouched. It makes no calls, reads or writes no absolute data cells, changes no x87 state and reads no flags.

## State ownership

No canonical `porsche/` declaration exists for this body, so the run-local declaration is used in [startup_layer_00440910_1851_owner.hpp](startup_layer_00440910_1851_owner.hpp). There are no data cells, no callee boundaries and no owner conflicts. Callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00440910-1851/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`store-offset`, `store-self`, `arg-slot`, `ret-cleanup-zero`, `ret-cleanup-eight`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with distinct scenario-varying receiver and stack argument values, varied incoming EAX/ECX/EDX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena between original and C++ invocations, sets DF=0 with `cld`, and compares the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees. No data cells, no new data owners and no owner conflicts. Remaining unprovided function VAs in the `build-1845.log` baseline (341 unresolved function VAs): 222 before these four packets with live-tree/concurrent providers, **218 with these four applied** (214 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); observed live-tree handoff count 218. No startup or gameplay acceptance.
