# Run1066: stage tree insert

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 82-byte body at `0043fa80..0043fad2`, the `sim_stage_tree_insert_0043fa80` unowned callee exposed by Run1064 in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, the four relocations and the data consumer.

## Recovered behavior

Reads the tree object from `[self]` and calls `0043fae0` with `(node, tree+4, tree+8, tree+0xc)` (pushed right to left), keeping the result in EBX. Loads the heap manager from `005e4fe8`, takes the lock at `[manager+0x28]` through `005322b0`, links the returned node at the head of the list rooted at `manager+0x28` (`[node+4]=[manager+0x3c]; [manager+0x3c]=node`), releases the lock through `005322c0`, then decrements the count at `[self+4]`. `RET 4`: the receiver is in ECX, one stack argument is callee-cleaned, and EAX is the decremented count.

## State ownership

Reused canonical `heap_enter_005322b0` and `heap_leave_005322c0` (`porsche/heap.hpp`, owner `heap_locks.cpp` in the registry). Run-local (no shared owner yet): `heap_manager_005e4fe8`, the heap-manager pointer cell already named that way by Runs1055/1058/1061/1062. New unowned boundary: `sim_stage_tree_rebalance_0043fae0` (cdecl, four pointer arguments, returns a node pointer); its body is the red-black tree fixup at `0043fae0..0043fe8e` and is not recovered here.

Duplicate owner recorded: `005322b0`/`005322c0` are also named `window_message_pump_005322b0`, `window_worker_game_pump_005322b0` and `window_message_dispatch_005322c0`, `window_worker_game_dispatch_005322c0` in `source/platform/window_links.cpp`. Those are forwarding wrappers over the heap locks, so this packet binds the registry owner `heap_locks.cpp`. Run1064 declared `0043fa80` as returning `std::uint32_t`; this packet declares it `void` because the insert's EAX is only the decremented count, but the machine ABI (ECX receiver, EDX unused, one stack argument, `ret 4`) is identical.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-stage-tree-insert-1066/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with scenario-dependent receiver, tree object, node, heap manager, lock cell and list head. The `0043fae0` stub logs its four arguments and returns an arena node; the two heap endpoints log their lock argument. Each case compares the ordered boundary log with arguments, the heap manager pointer, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Kept mutation controls: `receiver`, `tree-field`, `argument-source`, `list-head-write`, `lock-read`, `count-decrement`, `stack-cleanup`.

Not admitted: the grouped build would expose the still-unowned transitive callees of `0043fae0`. No startup or gameplay acceptance.
