# Run1820: startup layer 00420ae0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 11-byte body at `00420ae0..00420aeb` (body hash `4186383c3a02f798ed543e46fb8a9bac0a68cb629fab2cd2f73d1592e3709112`), the requested `?sink_00420ae0@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420ae0(void)`). The automatic-index extent (11 bytes) matches the SHA-checked file-backed PE bytes: `b8 1f 00 00 00 ba 23 00 00 00 c3`, three instructions (`mov eax, 0x1f`; `mov edx, 0x23`; `ret`), followed by `0x90` padding and the next function `00420af0`; no entry overlap in the index and no interior entry. No 3DNow!, no external handler jump, and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, zero relocations, zero data references and the single plain `ret` exit at `00420aea`. [Relocation table](relocation_table.inc) is empty.

## Recovered behavior

A cdecl pair getter with no arguments. It loads `0x0000001f` into EAX and `0x00000023` into EDX, then returns, yielding the 64-bit value `0x000000230000001f` in EAX:EDX. No memory, stack or x87 state is read or written; EAX and EDX are fully overwritten, while all other registers and flags are untouched (the fixture varies incoming EAX/EDX/ECX and checks the used return register pair).

## State ownership

No data cells, no globals and no direct calls. No canonical or run-local owner conflicts exist for this body. Header [startup_layer_00420ae0_1820.hpp](startup_layer_00420ae0_1820.hpp) declares only the requested boundary.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420ae0-1820/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`low-constant`, `low-upper-bits`, `high-constant`, `high-upper-bits`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with varied incoming EAX/EDX/ECX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena and log, then compares the whole arena, ordered log, both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callees admission would expose (the body has no calls or data operands). No owner conflicts. No startup or gameplay acceptance.
