# Run1281: startup-branch fastcall forwarder `0044b020`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected (attempts 001 and 002 preserved).

One 43-byte body at `0044b020..0044b04a` (17 instructions, one exit at `0044b048`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1149. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0044b020`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_0044b020` and Run1149's external declaration exist.

## Recovered behavior

`void* __fastcall callee_0044b020(void* self, void* unused_edx, void* a, void* b, void* c, void* d, void* e, void* f)`; receiver in ECX, six stack pointers, callee-cleaned `ret 0x18`. EDX is scratch. The declared pointer result is kept: the body leaves the callee's EAX untouched as its result.

- Reloads arguments 6 and 5 from `[esp+0x18]`/`[esp+0x14]`, then re-reads the shifting frame to push arguments 1 through 6 in reverse order plus a trailing zero: the call receives `(a, b, c, d, e, f, 0)`.
- Advances ECX by `0xc` (receiver interior pointer `self + 0xc`) and calls `0044d380`, a thiscall-shaped callee whose original tail is `ret 0x1c` (seven stack arguments, receiver in ECX).
- Returns through `ret 0x18`, so the seven callee-cleaned arguments and the six declared arguments net out exactly.

## State ownership

No globals, tables or heap. The only boundary is the callee, replaced in the proof by a logging stub with the original frame shape (`__stdcall`, seven stack arguments, `ret 0x1c`). The stub logs the receiver first (before any call clobbers ECX) and then every argument, and returns a deterministic EAX. No production layout is claimed.

## Owner conflicts

Run1149 declares `void* __fastcall callee_0044b020(void* self, void* unused_edx, void* a, void* b, void* c, void* d, void* e, void* f);` and my header keeps that exact declaration. `prototypes.h` (Ghidra inference) has six parameters with `__stdcall` and extra pop 28; the body's `ret 0x18` after a `ret 0x1c` callee, with ECX as receiver, is the `__fastcall` shape kept here. The 0044d380 callee has no recovered owner in this packet and is proof-only. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-44b020-1281/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`receiver-offset`, `last-argument`, `tail-argument`, `argument-source`). Four x87 control words cross 20 scenarios that vary the receiver and all six stack arguments across distinct arena-like addresses. The single call site is patched and identity-checked. Each case compares the ordered stub log (receiver, arguments and trailing zero), EAX, x87 control/status/top, both live 80-bit registers, stack balance (net zero after `ret 0x18` over the stub's `ret 0x1c`) and nonvolatile registers.

Attempt 001 failed because the stub logged ECX after a logging call had already clobbered it; the receiver is now logged first. Attempt 002 passed with three mutations; 003 adds the fourth.

No startup or gameplay acceptance.
