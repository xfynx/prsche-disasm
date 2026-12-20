# Run1056: scene entry release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the body byte count and hash; [fixture](native-fixture.cpp.in) has no boundary transport because the body is a leaf.

One 8-byte body at `00456300..00456307`, the unowned callee exposed by Run1048 in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the empty relocation list.

## Recovered behavior

`mov eax, dword ptr [esp + 4]; add eax, 0xc; ret` - returns its single 32-bit stack argument plus `0xc` in EAX and returns with a plain `ret`. The argument is a pointer-shaped value (Run1048 called it with a scene node); the body performs no memory access, no call and no arithmetic other than the add. The plain `ret` means the caller cleans the argument, so the ABI is `__cdecl`, not `__stdcall`.

## State ownership

None. The body reads no global, writes no global and calls nothing; there is no data operand or boundary to declare. The generated header declares only `void* __cdecl sim_scene_entry_release_00456300(void* node)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-scene-entry-release-1056/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios (null, arena, top-of-arena and mid-arena argument pointers). Each case compares the returned value against `argument+0xc`, the original/C++ return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original bytes are executed from a VirtualAlloc page, since there are no call or data relocations to patch.

## Owner conflicts

No canonical owner exists in the shared source tree: `functions.json` has no entry for `00456300`. Conflicting local/inferred declarations were found:

- Run1048 locals declare `void* __cdecl scene_node_owner_00456300(void*)` (comment: returns node+`0xc`), consistent with this body.
- Ghidra inferred `int FUN_00456300(int param_1)` with `__stdcall` and `extra_pop 4`; the `extra_pop` guess is contradicted by the plain `ret`.
- The headless corpus compiled the same entry as `?FUN_00456300@@YAHH@Z` (`int __cdecl f(int)`).

All three agree on one 32-bit stack argument and a 32-bit EAX result; they differ on name, return type spelling and calling convention. This packet uses the cdecl form proved by the body.

Admission would expose no further unowned callees from this packet: it is a leaf with no call or data boundary. Not admitted as a group with the rest of the `004690f0` closure. No startup or gameplay acceptance.
