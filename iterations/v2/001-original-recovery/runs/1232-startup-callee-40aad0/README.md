# Run1232: startup branch callee 0040aad0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 46-byte body at `0040aad0..0040aafd` (14 instructions, one exit at `0040aafd`), an unowned callee of the `00414db0` startup-branch closure (called by Run1229's `00407ef0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. The registry has no owner for `0040aad0` and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl child_0040aad0(void* object, std::uint32_t value)`; two stack arguments, caller-cleaned stack (`ret`), saving `edi` only.

- Stores `value` at `object+0x1c` and `7` at both `object+0` and `object+8`, sets `object+0x14` to `1`, and fills the seven words `object+0x20..object+0x3c` with `0xffffffff` by `rep stosd`.
- Clears `object+0x3c` to `0` afterwards. EAX is left as `0xffffffff` at return; no flags or x87 state are intentionally produced beyond those of the stores.

## State ownership

No globals: the [header](startup_callee_40aad0.hpp) declares only the function, and the `0x40`-byte object is proof-only arena transport. The second parameter is declared as a word value; Run1229's extern names the same slot `void*`.

## Owner conflicts

Ghidra `prototypes.h` infers `undefined FUN_0040aad0(void)`, but the body reads two stack arguments and ends in a plain `ret`, so the packet uses `void __cdecl child_0040aad0(void* object, std::uint32_t value)`. Run1229 declares the same VA as `void __cdecl startup_record_0040aad0(void*,void*)`; the second parameter type differs but the ABI is identical, and neither is a definition.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-40aad0-1232/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`store-field-1c`, `rep-count`, `clear-field`, `init-field`, `stosd-base`, `first-field`, `or-eax`). Four x87 control words cross 20 scenarios that vary the object offset and the stored value (including `0`, `1`, `0x7fffffff`, `0x80000000`, `0xffffffff` and mixed patterns). There are no calls or data references to patch; every write lands inside the compared arena. Each case compares the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Callees admission would expose: none. No startup or gameplay acceptance.
