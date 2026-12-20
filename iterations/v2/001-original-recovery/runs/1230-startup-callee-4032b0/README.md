# Run1230: startup branch callee 004032b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 4 mutations detected.

One 30-byte body at `004032b0..004032cd` (12 instructions, one exit at `004032cd`), an unowned callee of the `00414db0` startup-branch closure (called by Run1219's `004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry has no owner for `004032b0` and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl child_004032b0()`; no stack arguments, caller-cleaned stack (`ret`).

- Walks the 24 dword slots `005e66bc..005e671c`.
- For each non-null slot, loads the object's vtable pointer from `[object]` and dispatches the second vtable entry, `[vtable+4]` (the receiver stays in ECX, so the target is thiscall-shaped).

## State ownership

The slot block is proof-only transport: `startup_registry_005e66bc[24]` in the compared arena, with the `+0x60` end bound mapped to the same symbol so the loop bound is relocated together with the base. Objects and their vtables also live in the arena; the two vtable endpoints are logging stubs. No production data ownership is claimed.

## Owner conflicts

Ghidra `prototypes.h` infers `void FUN_004032b0(void)` with `__stdcall`, but the body ends in a plain `ret` and pushes no arguments, so the packet uses `__cdecl`. No other owner or declaration exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-4032b0-1230/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`registry-bound`, `vtable-slot`, `entry-stride`, `null-gate`). Four x87 control words cross 20 scenarios that vary which slots are non-null and each object's identity. Both data references are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the whole registry block, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Callees admission would expose: only the indirect vtable endpoints, which are fixture stubs until their owners exist. No startup or gameplay acceptance.

Attempts 001-003 are preserved: 001 failed compiling (`startup_registry_005e66bc` was not declared in the header), 002 faulted at runtime because neither data reference was patched, and 003 failed compiling (`patch_data` was missing from the fixture).
