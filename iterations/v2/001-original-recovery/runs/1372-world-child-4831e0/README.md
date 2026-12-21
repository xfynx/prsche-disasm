# Run1372: world destroy child at 004831e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 10 mutations detected.

One 125-byte body at `004831e0..0048325c`, the `child_004831e0` frontier callee exposed by Run1367 (`004878e0`, world destroy). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Calling convention

No receiver or stack argument is read (`ret`, no `ret n`, no `ECX`/`EDX` use), so the nominal `void __cdecl child_004831e0()` is kept unchanged.

## Recovered behavior

Tears down the global registry at `00628bd4`:

- a null registry just zeroes the global;
- otherwise it walks the element vector at `[registry+8]`: calls `registry_item_noop_00514990` on each element pointer, destroys the backing array with `application_context_member_destroy_block_00441200(begin, count*4)` when non-empty, and releases the vector object;
- releases `[registry+0x10]` and the registry itself through `application_release_0059f050`;
- zeroes `00628bd4`.

## State ownership

Reuses canonical `registry_item_noop_00514990` (Run707 declaration; the admitted build defines this name in `porsche_game_entry_bridges.lib` while `render_registry_item_noop_00514990` is undefined there), `application_context_member_destroy_block_00441200` (`application_context_base.hpp`) and `application_release_0059f050` (`application_alloc.hpp`). The registry cell has no canonical data extern; Ghidra's three conflicting views of `00628bd4` (`int`, `undefined4*`, `undefined4`) disagree on type only, so the packet declares the run-local `extern void* world_registry_00628bd4`. No owner conflict: the registry and the recovered source tree have no entry for `004831e0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-world-child-4831e0-1372/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words cross 20 scenarios with a null registry, a null or present vector object and second allocation, 0-3 vector elements, capacity above count, and varying element/vector/hub contents. Each case compares the ordered boundary log with arguments, the registry cell, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutational controls kept: `begin-field`, `loop-stride`, `count-bytes`, `destroy-flag`, `size-scale`, `destroy-block-arg`, `first-release-arg`, `second-release-field`, `final-release-arg`, `clear-global`.

## Unowned boundaries

Admission exposes no new unowned callee: all three call targets have owners. The data reference `00628bd4` has no registered owner. No startup or gameplay acceptance.
