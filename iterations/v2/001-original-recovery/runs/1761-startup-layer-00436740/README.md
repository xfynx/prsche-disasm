# Run1761: startup layer 00436740

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 39-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 39-byte body at `00436740..00436767` (body hash `19b2e47509cc107a101c6cefcd67a0b804ff2e06f205cdead6ea9e2e5059882a`), the requested `?sink_00436740@porsche@@YIXPAX0IIII@Z` (`void __fastcall porsche::sink_00436740(void*,void*,unsigned int,unsigned int,unsigned int,unsigned int)`). The automatic-index extent (39 bytes) matches the SHA-checked file-backed PE bytes: 11 instructions, one exit `ret 0x10` at `00436764..00436766`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow!, no branches and no external jumps. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, zero relocations and the exit.

## Recovered behavior

A fastcall field initializer. ECX is the receiver; EDX input is ignored and immediately overwritten. It loads the four stack words `[esp+4]`, `[esp+8]`, `[esp+0xc]`, `[esp+0x10]` and stores them at receiver offsets `+4`, `+8`, `+0xc`, `+0x10`; it then stores the vtable literal `0x5b34bc` at `[self]` and exits with `ret 0x10`. The function's requested return type is `void`; the body leaves EAX holding the receiver (it did `mov eax,ecx` at entry) and the proof compares that used register too.

## State ownership

Owner declarations are in [startup_layer_00436740_1761_owner.hpp](startup_layer_00436740_1761_owner.hpp). No data cells are referenced and there is no canonical owner conflict. Literal-only stored vtable address (no data owner; Ghidra globals auto-name `PTR_LAB_005b34bc`): `005b34bc`. There are no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00436740-1761/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`arg2-source`, `arg1-source`, `field4-offset`, `field8-source`, `fieldc-source`, `field10-source`, `vtable-const`, `cleanup-ret`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating receiver placement and distinct scenario-dependent stack arguments and EDX. Each case resets the arena and compares the whole 1 KiB arena, final EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers; the fixture captures `esp` after the call and restores it before checking balance so a wrong `ret` cleanup produces a clean divergence. No calls, so the ordered log is empty.

## Failed attempts and dropped controls

Attempt 001 passed all 8 material controls. No failed attempts and no dropped controls.

## Admission

No callees, so admission exposes no unowned function boundaries. No data cells are written or read; literal-only `0x5b34bc` is stored into the receiver, not dereferenced. No startup or gameplay acceptance.
