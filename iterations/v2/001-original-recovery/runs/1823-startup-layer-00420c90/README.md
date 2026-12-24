# Run1823: startup layer 00420c90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 11-byte body at `00420c90..00420c9b` (body hash `7baf8968fbe8a4d1f147086af6611fe91612d1dd7203e9dd78ef961a887ecdb7`), the requested `?sink_00420c90@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420c90(void)`). The automatic-index extent (11 bytes) matches the SHA-checked file-backed PE bytes: `b8 36 00 00 00 ba 40 00 00 00 c3`, three instructions (`mov eax, 0x36`; `mov edx, 0x40`; `ret`), followed by `0x90` padding and the next body at `00420ca0`; no entry overlap in the index and no interior entry. The target is unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1687 are probe/caller declarations only), and unresolved as `?sink_00420c90@porsche@@YA_KXZ` in `build-1794.log`. No 3DNow!, no external handler jump and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, zero relocations, zero data references and the single plain `ret` exit at `00420c9a`. [Relocation table](relocation_table.inc) has no entries.

## Recovered behavior

A cdecl pair getter with no arguments. It loads `0x00000036` into EAX and `0x00000040` into EDX, then returns, yielding the 64-bit value `0x0000004000000036` in EAX:EDX. No memory, stack or x87 state is read or written; EAX and EDX are fully overwritten, while all other registers and flags are untouched (the fixture varies incoming EAX/EDX/ECX and checks both return registers).

## State ownership

No data cells, no globals and no direct calls. No canonical or run-local owner conflicts exist for this body. Header [startup_layer_00420c90_1823.hpp](startup_layer_00420c90_1823.hpp) declares only the requested boundary.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420c90-1823/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`low-constant`, `low-upper-bits`, `high-constant`, `high-upper-bits`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with varied incoming EAX/EDX/ECX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena and log, then compares the whole arena, ordered log (empty), both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callees admission would expose (the body has no calls or data operands). No owner conflicts. No startup or gameplay acceptance. Remaining unprovided function VAs in the `build-1794.log` baseline: 226 before this packet, 222 after this batch of four (before concurrent workers' later packets).
