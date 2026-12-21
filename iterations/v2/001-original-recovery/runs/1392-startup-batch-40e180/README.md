# Run1392: startup session extension constructor `0040e180`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 74-byte body at `0040e180..0040e1ca` (19 instructions), an unowned callee of `startup_403e40_call_0040e180` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040e180`, and the recovered source tree has no definition: only the Run1287 external declaration and a call site exist.

## Recovered behavior

`void* __fastcall startup_403e40_call_0040e180(void* self, void* unused_edx, std::uint32_t first, std::uint32_t second, std::uint32_t third)`.

- Stores the first stack argument at `self+4` and uses it as the address of a large owned block: clears `+0x106c`, `+0x1068`, `+0x1064` and `+0x1070`, then sets byte `+0x7f` to 1.
- Stores the second and third stack arguments at `self+8` and `self+0xc`, installs the vtable address `005b2720` at `self[0]`, and returns `self` in EAX. `EDX` is zeroed before use; the callee pops 0xc bytes of stack arguments.

## State ownership

`startup_403e40_vtable_005b2720` is a raw vtable address cell with no unique canonical owner; the fixture stores a run-local 4-byte value there. The extension object and its owned block are arena offsets. No endpoint calls exist. No production layout is claimed.

## Owner conflicts

No registry owner exists. Run1287 declares `void* __fastcall startup_403e40_call_0040e180(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t)`, matching this packet's requested symbol and ABI (mangled `?startup_403e40_call_0040e180@porsche@@YIPAXPAX0III@Z`). `prototypes.h` (Ghidra inference) has only the automatic `FUN_0040e180` entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-40e180-1392/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`vtable-store`, `flag-store`, `arg-index`, `zero-source`, `stack-cleanup`). Four x87 control words cross 20 scenarios that vary the extension and owned-block arena offsets, all three stack arguments and the vtable cell bytes. The data site is patched and identity-checked. Each case compares the global cell, the whole arena (including the extension object and the cleared block), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempt 001 did not compile: the generator emitted the data label as a bare immediate (`mov dword ptr [eax], startup_403e40_vtable_005b2720`, C2415). The source now spells the address with the MASM `offset` operator; the original bytes and the patched immediate are unchanged. The attempt directory is kept.

No startup or gameplay acceptance.
