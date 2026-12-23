# Run1628: startup layer 00427360

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 77-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 7 mutations detected.

One 77-byte body at `00427360..004273ac`, the requested `?callee_00427360@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00427360(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-six instructions, the body hash, four direct calls and three absolute data operands (`0060c9c4` once, `0060ca34` twice).

## Recovered behavior

Loads the frame vector pointer `0060c9c4`. When it is non-null it computes `count = ([p+4] - [p]) >> 3` (signed) and returns immediately, with that pointer still in EAX, if the count is non-zero. Otherwise - null pointer or zero count - it calls `0041e7a0`; when the low byte of its result is non-zero it calls `0041e6e0`, loads `0060ca34`, reads the object's vtable pointer, pushes 2 and calls vtable slot `+0x14` (the slot returns with `ret 4`, and the body does no cleanup). When `0041e7a0` returns a zero low byte it instead calls `0041e840`; when that low byte is non-zero it calls `0041e690`, loads `0060ca34`, pushes 1 and calls slot `+0x14` the same way. All exits are plain `ret`; no register is saved.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`; the only caller checked (`call 00427360` at `00415a66`) passes nothing on the stack. The body therefore does not disprove the request, so the exact requested mangling is kept. `dumpbin /symbols` of the compiled object shows `?callee_00427360@porsche@@YIIPAX0@Z`.

## State ownership

- Data cell `0060c9c4`: canonical owner [Run1592](../1592-startup-layer-00427ac0/frame_vector_400.hpp)/Run1383, `porsche::FrameVector_400* frame_compact_vector_0060c9c4` (`begin` at `+0`, `end` at `+4`). The canonical header is reused; no conflict.
- Data cell `0060ca34`: **owner conflict recorded.** Canonical original symbol `?sim_obj_0060ca34@porsche@@3PAUVirtualDeleteSlot0_400@1@A` ([Run1580](../1580-startup-data-owners/startup_data_corrected.cpp)), declared here as `extern VirtualDeleteSlot0_400* sim_obj_0060ca34`. Run1568 spells the same cell `std::uint32_t data_0060ca34[0x400]`, and Ghidra records three conflicting types (`int*` for consumers including `00427360`, `undefined4*` for `00425330`, `undefined4` for `00424460`). All are the same 4-byte pointer cell; the conflict is recorded, not silently resolved.
- Direct callees `0041e7a0`, `0041e6e0`, `0041e840` and `0041e690` are **unowned**: no definition exists in the registry or in any run/source. The fixture provides bounded logging stubs with deterministic returns.
- The virtual slot `+0x14` behind `0060ca34` is unidentified and unowned; the fixture supplies a bounded vtable with `ret 4` slot stubs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00427360-1628/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`vector-source`, `count-sub`, `count-shift`, `count-branch`, `direct-callee`, `vtable-slot`, `pushed-arg`). Four x87 control words cross 20 scenarios that vary the vector pointer (null, empty, positive and negative counts), the low bytes of the two direct-callee results, and the slot return. Each case compares the whole arena, the ordered slot/stub log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- Attempt 001: the `vtable-slot` mutation was not detected. The stub returns `0x100`/`0x300` have a zero low byte, so `test al,al` never entered either slot branch; the returns are now `0x101`/`0x301`.
- Attempt 002: `od-native` crashed with an access violation. `slotA`/`slotB` lacked `__declspec(naked)`, so the compiler prologue left the saved EBP on the stack when the asm executed `ret 4`. Both are now naked.
- Attempt 003: PASS.

## Admission

Admission would expose four unowned direct callees (`0041e7a0`, `0041e6e0`, `0041e840`, `0041e690`) and the unowned virtual slot `+0x14` behind the contested `0060ca34` cell. No startup or gameplay acceptance.
