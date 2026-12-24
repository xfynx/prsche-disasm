# Run1762: startup layer 00482840

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 40-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 40-byte body at `00482840..00482868` (body hash `fc5cd396c091b460347359c377371131a7bf5b0832082b51c78dc6eb9f13fe5a`), the requested `?sink_00482840@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::sink_00482840(void*,void*,unsigned int)`). The automatic-index extent (40 bytes) matches the SHA-checked file-backed PE bytes: 13 instructions, one exit `ret 4` at `00482865..00482867`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow! and no mid-function external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects, and the only call is `00478040` (`?sink_00478040@porsche@@YIPAXPAX0I@Z`). [Scope evidence](scope-evidence.json) pins all instructions, body hash, one call relocation (`offset 9` = call opcode `+0x08`) and the exit.

## Recovered behavior

A fastcall derived-constructor-shaped writer. It reads the single stack argument at `[esp+4]` into EAX, pushes ESI, copies ECX (the receiver) into ESI, pushes the argument and calls `00478040` (same ECX receiver, argument on the stack, callee cleans 4). After the call it sets `AL=1`, zeroes dword `[self+0x48]`, stores byte `1` at `[self+4]` and `[self+5]`, stores the vtable literal `0x5b47e0` at `[self]`, returns `self` in EAX, restores ESI, and exits with `ret 4`. EDX is ignored.

## State ownership

Owner declarations are in [startup_layer_00482840_1762_owner.hpp](startup_layer_00482840_1762_owner.hpp). No data cells are referenced and there is no canonical owner conflict. Literal-only stored vtable address (no data owner): `005b47e0`.

Owned/provided callee reused: `00478040` `sink_00478040` (provider Run1759 in this batch; exact requested mangling `?sink_00478040@porsche@@YIPAXPAX0I@Z`; fastcall ECX receiver + one stack argument, ret 4, returns receiver). No canonical `porsche/` header declares it; Run1701's owner header had declared it unowned transport, and Run1759 now provides it. No owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00482840-1762/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`call-arg`, `call-skip`, `al-zero`, `field48-zero`, `flag4-zero`, `flag5-zero`, `vtable-const`, `return-zero`, `cleanup-ret`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-periodic arena fills, varying receiver placement (fields initialized distinct from final values) and scenario-dependent argument/EDX. The `00478040` endpoint stub logs `(call tag, self, unused_edx, argument, index)` through `word()` and applies the observed receiver setup (`[self]=0x5b4718`, bytes `+4/+5=1`, `[self+0x30]=0`). Each case resets the arena/globals and compares the whole arena, ordered call log, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The `call-skip` control uses `pop eax` (not `nop`) so the preceding `push eax` word is balanced before `ret 4`.

## Failed attempts and dropped controls

Attempt 001 passed all 9 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callee is exposed by this body in the batch: `00478040` is provided by sibling Run1759 (admitted alone without Run1759 it would expose `00478040`, and transitively its unowned `00477ba0`/`00489160` recorded in Run1759's admission). Literal-only `0x5b47e0` is stored into the receiver, not dereferenced. No startup or gameplay acceptance.
