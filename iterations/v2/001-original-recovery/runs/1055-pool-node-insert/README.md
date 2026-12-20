# Run1055: pool node insert

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 79-byte recursive body at `00456270..004562bf` from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

For a node chain: when the node is nonzero it recurses into `[node+0xc]` with the same receiver, enters the heap lock at `[005e4fe8]+0x28`, appends the node to the list at `[manager+0x3c]` (`node+4` takes the previous head), leaves the lock, then continues with `[node+8]`. Two fastcall stack arguments are consumed (`RET 4`).

## State ownership

New loader-zero owner: `heap_manager_005e4fe8` (void*, the heap manager pointer). Boundaries reuse canonical `heap_enter_005322b0` / `heap_leave_005322c0` from `porsche/heap.hpp`; the recursive call is itself.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-pool-node-insert-1055/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with one- to three-node chains, mixed child/next pointers and a varying heap manager block. Each case compares ordered calls and arguments, the whole arena and unknown bytes, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the lock load, the list head store, the enter argument and the recursion node field. Attempt 001 crashed because a node reachable through the chain was not initialized in the fixture; 002 initializes it.

Not admitted: the grouped build would expose further unowned callees of the closure. No startup or gameplay acceptance.
