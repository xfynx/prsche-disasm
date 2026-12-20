# Run1049: render block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 008: 7 mutations detected.

One 196-byte body at `0044ba00..0044bac3`, a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Releases a render block through its two owned pointers (`ECX` receiver, no stack arguments, `RET`).

First it disposes the tree held at `[this]` (`pool_tree_dispose_0044c460`), clears the first `0x58` bytes of that tree's root (`application_context_clear_004237d0`) and releases the block itself (`application_release_0059f050`), all only when `[this]` is nonzero.

Then it walks the sentinel list at `[this+4]`: while the iterator differs from the sentinel it releases each node's `[0x18]` payload (`context_table_release_0059ecd0`) and advances the iterator (`scene_tree_node_advance_00423840`).

Finally, if the sentinel list has elements (`[sentinel+4]` nonzero), it unlinks each node (`pool_free_list_unlink_0044c8c0`) and returns it to the pool (`pool_block_release_0044c4e0` with count 1), rewinds the sentinel (`[8]=self`, `[4]=0`, `[0xc]=self`), clears the second `0x1c` bytes (`application_context_clear_004237d0`) and releases `[this+4]` (`application_release_0059f050`).

## State ownership

It reuses the canonical `application_context_clear_004237d0`, `application_release_0059f050`, `context_table_release_0059ecd0` and `scene_tree_node_advance_00423840`. Three callees have no canonical owner: `0044c460`, `0044c8c0` and `0044c4e0` are known only as Ghidra `FUN_` entries, so this run names them `pool_tree_dispose_0044c460`, `pool_free_list_unlink_0044c8c0` and `pool_block_release_0044c4e0` from their observed pool/list roles. No absolute data operand exists, so there is no new storage and no data/function owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-render-block-release-1049/008/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the first block (present or null), the sentinel list length, the pooled element count and the arena contents. Each case compares ordered calls and arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both clear sizes, the clear value, the second sentinel gate, the tree owner argument, the inner-list gate and the final release argument.

Not admitted: the grouped build would expose other members of the `004690f0` closure, and admission of this body would pull in the three unowned callees `0044c460`, `0044c8c0`, `0044c4e0` (plus `00423840`, owned only by Runs 814/1042, not by a shared include). No startup or gameplay acceptance.
