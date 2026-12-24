# Run1759: startup layer 00478040

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 33-byte body at `00478040..00478061` (body hash `fa750fe730696c86a73ce3aaa4141aab81dd74c950e3a9224711089d00bf91f6`), the requested `?sink_00478040@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::sink_00478040(void*,void*,unsigned int)`). The automatic-index extent (33 bytes) matches the SHA-checked file-backed PE bytes: 12 instructions, one exit `ret 4` at `0047805e..00478060`, followed by `0x90` padding; no entry overlap in the index and no interior entry. No 3DNow! and no mid-function external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects; the only call is `00477ba0`. [Scope evidence](scope-evidence.json) pins all instructions, body hash, one call relocation (`offset 9` = call opcode `+0x08`) and the exit.

## Recovered behavior

A fastcall constructor-shaped writer for one receiver object. It reads the single stack argument at `[esp+4]` into EAX, pushes ESI, copies ECX (the receiver) into ESI, pushes the argument and calls `00477ba0` (same ECX receiver, argument on the stack, callee cleans 4). After the call it sets `AL=1`, stores the vtable literal `0x5b4718` at `[self]`, stores byte `1` at `[self+4]` and `[self+5]`, returns `self` in EAX, restores ESI, and exits with `ret 4`. EDX is ignored.

## State ownership

Owner declarations are in [startup_layer_00478040_1759_owner.hpp](startup_layer_00478040_1759_owner.hpp). No data cells are referenced and there is no canonical owner conflict. Literal-only stored vtable address (no data owner; Ghidra globals auto-name `PTR_FUN_005b4718`): `005b4718`.

The body's only callee is unowned: `00477ba0` is declared transport-only as `void* __fastcall sink_00477ba0(void*, void*, std::uint32_t arg)` (37-byte body: ECX receiver + one stack argument, ret 4, returns receiver; stores literal vtable `005b46e8` and zero at `[self+0x30]`; itself calls `00489160`). No canonical `porsche/` declaration or recovered provider exists for it.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00478040-1759/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`vtable-const`, `flag4-zero`, `flag5-zero`, `al-zero`, `return-zero`, `arg-push`, `call-skip`, `cleanup-ret`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-periodic arena fills and varying receiver placement, argument and EDX; the endpoint stub logs `(call tag, self, unused_edx, argument, index)` through `word()` and writes `[self]=0x5b46e8`, `[self+0x30]=0`. Each case resets the arena/globals and compares the whole arena, ordered call log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001's `call-skip` control replaced `call sink_00477ba0` with `nop`, leaving the preceding `push eax` word on the stack so `ret 4` popped the argument as a return address and the mutation executable raised access violation `0xC0000005` (exit `3221225477`) instead of emitting a divergence marker. It was replaced by `pop eax` in attempt 002 (restores the stack while skipping the callee log/state effect) and all 8 controls passed. Attempt 001 is preserved; no other controls were dropped.

## Admission

Unowned callees admission would expose: `00477ba0` (fastcall ECX receiver + one stack argument, ret 4, returns receiver; stores literal vtable `0x5b46e8`/zero at `+0x30`; calls `00489160`), and transitively `00489160` if `00477ba0` is admitted. Literal-only `0x5b4718` is stored into the receiver, not dereferenced. No startup or gameplay acceptance.
