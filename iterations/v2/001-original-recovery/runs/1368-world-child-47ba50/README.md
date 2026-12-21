# Run1368: world destroy child at 0047ba50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 45-byte body at `0047ba50..0047ba7c`, the `child_0047ba50` frontier callee exposed by Run1366 (`00487590`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The original body is thiscall-shaped: `mov edi, ecx` treats ECX as the receiver, `[edi+0x84]` is an object field, there are no stack arguments, and the body ends in a plain `ret`. The packet's nominal `void __cdecl child_0047ba50()` is therefore declared as `void __fastcall child_0047ba50(void* self, void* unused_edx)`.

## Recovered behavior

Releases the block held at `self+0x84`:

- if the block is non-null, calls `child_0047cae0(block)` and returns it through `heap_block_release_0047ca40(block, 0x20)`;
- zeroes `self+0x84`.

## State ownership

No shared header declares either callee. Both are named run-locally from their observed roles: `child_0047cae0` (`__fastcall (void*, void*)`, `ret`) and `heap_block_release_0047ca40` (`__cdecl (void*, unsigned int)`, `ret`, the sized heap free-list return also called by Run1367). No owner conflict: the registry and the recovered source tree have no entry for `0047ba50`, `0047cae0` or `0047ca40`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-world-child-47ba50-1368/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the block present or null and varying block/self contents. Each case compares the ordered boundary log with arguments, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `child-flag`, `child-slot`, `block-size`, `release-arg`, `clear-slot`.

Attempt 001 is preserved: it compared the return register, but this void body leaves EAX as the call target on the null path, so that comparison was dropped as not body-defined (Run1075 precedent).

## Unowned boundaries

Admission of this body would expose the still-unowned callees `child_0047cae0` and `heap_block_release_0047ca40`. No startup or gameplay acceptance.
