# Run2060: startup layer 00424390

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 133 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 13 mutations detected.

One 133-byte body at `00424390..00424414`, the build-2036 unresolved symbol `?sink_00424390@porsche@@YIXPAX0PBX@Z`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __fastcall sink_00424390(void* self, void* unused_edx, const void* parent)` reads `parent->0` (begin) and `parent->4` (end) as a source range, computes `length = end - begin` and `count = length + 1`, and clears receiver `[0],[4],[8]` to zero. When the unsigned `count` is not above `0xfffffffe` and is non-zero, it allocates `count` bytes through `application_context_member_storage_004211d0(count, 0)` and stores receiver `[0]=block`, `[4]=block`, `[8]=block+count`. It then calls `context_move_005a1a40(block, parent->0, length)`, computes the relocated end as `parent->4 + (block - parent->0)`, stores it at `self+4`, writes a NUL byte there, copies the 16 bytes at `parent+0xc..0x1b` to `self+0xc..0x1b`, and returns `self` in EAX with `RET 4`. The requested ABI matches the body; Run1777 declares the same spelling and ABI, so no caller declaration needs alignment.

Proof domain note: the wrap/oversize skip-allocation branch (count `0` or `>0xfffffffe`) is preserved instruction-exact in the source but is not executed by the fixture: with allocation skipped, `block=0`, the body's relocated end reduces to a near-`0xfffffffe` address and the terminating NUL store would write to that unmapped address. Fixture scenarios cover lengths 0..64 (counts 1..65), including the zero-length allocation/empty move path.

## State ownership

Reused canonical `porsche/application_context_base.hpp` `application_context_member_storage_004211d0(uint32,uint32)` and `porsche/context_services.hpp` `context_move_005a1a40`. Owner conflict recorded: `004211d0` is also defined as `scene_slot_object_004211d0` in `porsche_game_entry_bridges.lib` (entry-289 SECT9, used by Run702/Run706); the call site passes `(byte count, mode 0)`, matching both ABIs, and this packet reuses the canonical context declaration. No absolute data cells, no data-cell conflicts and no unowned callees: admission would expose no new function symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00424390-2060/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected**. Four x87 control words cross 20 scenarios with self, parent range, source bytes, destination block and 16-byte parent tail in a non-periodic arena; the allocator and move stubs log arguments and the move stub performs the bounded copy. The fixture resets arena and globals between original and C++ invocations and compares the ordered log with arguments, whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `end-load`, `begin-load`, `count-increment`, `alloc-mode`, `capacity-store`, `move-bytes`, `move-source`, `relocated-end`, `terminator-byte`, `copy-offset`, `copy-first-store`, `copy-last-store`, `return-self`. No controls were dropped; attempt 001 passed on the first build. No startup or gameplay acceptance.
