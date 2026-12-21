# Run1371: world destroy child at 0047cae0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 12 mutations detected.

One 339-byte recursive body at `0047cae0..0047cc32`, the `child_0047cae0` frontier callee exposed by Run1368 (`0047ba50`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

The original body is thiscall-shaped: `mov [esp+0xc], ecx` saves the receiver, `add ecx, 0x10` walks its slots, there are no stack arguments, and the body ends in a plain `ret` after discarding `0xc` of locals. The packet's nominal `void __cdecl child_0047cae0()` is therefore declared as `void __fastcall child_0047cae0(void* self, void* unused_edx)`.

## Recovered behavior

Recursively returns a four-slot container and its own block to the heap manager's pool free lists:

- for each of the four slots at `self+0x10..+0x1c`, a null slot is skipped; a block whose header byte has bit 0 set is first released recursively as a container, then linked at free-list head `+0x18` (0x20-byte class); otherwise its `block+4` payload is returned by size `(header>>1)*12` through the pool bucket, or through `context_table_release_0059ecd0` when that size exceeds `0x100`, and the block itself is linked at head `+0x10` (0x10-byte class);
- finally `self+4` is returned by the same size rule using the header word at `self`;
- every pool link runs between the heap lock at `[heap_manager_005e4fe8]+0x28` and its matching leave.

## State ownership

Reuses canonical `heap_enter_005322b0` / `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp`) and `context_table_release_0059ecd0` (`context_effects.hpp`, owner `context_effects.cpp`); the recursion is the body itself. The heap cell `005e4fe8` has no canonical data extern, so the packet declares the run-local `heap_manager_005e4fe8` (same name as Runs1055/1075/1076/1366/1369/1370). No owner conflict: the registry and the recovered source tree have no entry for `0047cae0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-world-child-47cae0-1371/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**. Four x87 control words cross 20 scenarios covering empty containers, flag-clear blocks with null/small/large payloads, a nested recursive container, all four slots populated, `self+4` present with small and large headers, two heap bases, varying lock words and pre-populated free-list heads. Every recursive edge points to a strictly larger block index, so the recursion terminates in every scenario.

The self-recursive call is patched back to the mapped body, so the original side and the C++ side recurse through the same graph and both reach the same endpoint stubs.

Mutational controls kept: `flag-test`, `flag-branch`, `payload-bucket-shift`, `payload-bucket-slot`, `payload-head-store`, `payload-link`, `recursive-bucket`, `recursive-head-store`, `fixed-head-slot`, `loop-count`, `self-bucket-shift`, `final-release-arg`.

## Unowned boundaries

Admission exposes no new unowned callee: the only calls are the body's own recursion, the heap locks and `context_table_release_0059ecd0`, all owned. The data reference `005e4fe8` has no registered owner. No startup or gameplay acceptance.
