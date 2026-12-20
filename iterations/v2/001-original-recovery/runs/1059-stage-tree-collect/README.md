# Run1059: stage tree collect

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 7 mutations detected.

One 317-byte body at `00455430..0045556c`, the unowned callee that Run1046 exposed from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer. `__fastcall`, one ECX receiver, no stack arguments, one 4-byte local (`push ecx` / `pop ecx`).

## Recovered behavior

Clears two intrusive tree containers reached through the receiver `self`: `self[0]` (A) and `self[4]` (B). Each container object holds a header pointer at `[0]` and a gate word at `[4]`; a header holds `[4]=root`, `[8]=leftmost`, `[0xc]=rightmost`; nodes hold `[4]=parent`, `[8]=left`, `[0xc]=right`, `[0x14]=value object`.

- First A walk: in-order from `header->[8]`, advancing the iterator with `00423840`. For each node it virtual-notifies `node[0x14]` with argument `1` when non-null, then calls `00455250` (returns `[self]`) and `00455810` on the pushed node.
- A release: if the gate is set, walk the left spine from `header->[4]`, call `00455b30` with `node[0xc]`, deallocate the node (`0050e1f0(node,1)`), then reset the header (`[8]=self`, `[4]=0`, `[0xc]=self`, gate `0`), clear `4237d0(header,0x18,0)` and `0059f050(A)`.
- B release: the same left-spine walk with `00455930` and `4237d0(node,0x90,0)`, reset, then `441200(header,0x90)` and `0059f050(B)`.

The `00455930` call in the second B block (`00455530..0045554e`) is unreachable: the first B block always clears the gate it tests. `RET`. Opaque container internals are bounded by the stubs; this packet proves instruction equivalence, not the containers' real ownership.

## State ownership

No absolute data operands and no new storage. Reuses the registered `scene_tree_node_advance_00423840` (Run814), `application_context_clear_004237d0` and `application_context_member_destroy_block_00441200` (`context_effects`/`application_context_base`), and `application_release_0059f050` (`application_alloc`). `scene_stage_tree_erase_00455930` reuses the Run982 boundary name but has no registry owner. `00455250`, `00455810`, `00455b30` and `0050e1f0` are new names here (`0050e1f0` is declared in Run1048 without a registry entry).

Naming: Run1046 named this address `scene_stage_tree_collect_00455430`; this packet uses `sim_stage_tree_collect_00455430`. The name is by observed tree-walking behavior and is not yet proved by an owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-stage-tree-collect-1059/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios that vary the A node count (0/1/2), the A and B gates, the A node value slot and the B node count. Each case compares the ordered endpoint log with arguments, the whole arena after both invocations, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The `00423840` stub reproduces the owned in-order successor semantics so the walk terminates; it logs the pointed-to node, not the stack iterator cell. Mutations cover the virtual argument, the A node key, the A clear size, the A next link, the B root load, the B destroy size and a header reset. A `loop-condition` flip (`jne`->`je`) was dropped: it re-enters on the header node and faults instead of diverging.

## Frontier

Admission would expose five unowned names: `00455250`, `00455810`, `00455b30`, `0050e1f0` and `00455930` (plus this packet's `00455430`). No owner conflict was found: each reused boundary has a single registry row. Not admitted: no startup or gameplay acceptance.
