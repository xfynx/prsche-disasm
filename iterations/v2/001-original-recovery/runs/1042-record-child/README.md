# Run1042: record child

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 5 mutations detected.

One 272-byte body at `0044d160..0044d26f`, a child of `00448bc0` in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

The receiver arrives in ECX and the body returns with a plain `RET`; it has no stack arguments. `[receiver+8]` is a list control block `L`, and `[L]` is its header `H`.

1. Walk `H`'s linked nodes from `[H+8]` until the iterator returns to `H`. For each node, if the byte at `+0x1d` is set, notify the owner `[receiver]` through `00536220` with the node's `+0x18` word; otherwise, if `+0x18` holds an object, call its first virtual slot with argument `1`. Advance the iterator through `00423840`.
2. If `[L+4]` is set, walk the pool chain at `[H+4]`: release each node through `0044db20`, destroy the element at `node+0x10` through `0044de00`, and return `0x20` bytes through `004237d0`. Then reset the sentinel links (`[H+8]=H`, `[H+4]=0`, `[H+0xc]=H`, `[L+4]=0`).
3. A second pass repeats the same walk with `004d7da0` instead of `004237d0`, but its inner loop is unreachable once the first pass has cleared `[L+4]`. Finally `H`'s block is returned through `004237d0` and `L` is released through `0059f050`.

## State ownership

All state is the caller's object graph reached through the receiver; the body references no absolute global. It reuses the canonical `application_context_clear_004237d0`, `application_context_notify_node_004d7da0` and `application_release_0059f050` declarations. `00423840`, `00536220`, `0044db20` and `0044de00` are unowned boundaries declared locally and stubbed as proof-only endpoints.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-record-child-1042/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with varying tree length, node flags, virtual payloads and pool depth. Each case compares the ordered endpoint log, the whole arena, both return registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the child-notify argument, the flag load, the virtual-call argument, the pool-node argument and the final release argument. An `iterator-start` control was dropped: its mutant advanced from the list header into uninitialized transport and crashed, which is a crash rather than a divergence.

## Open boundaries

Admission would expose unowned callees `00423840`, `00536220`, `0044db20` and `0044de00`. `00423840` already has two conflicting declarations: `FrameIterator_290::advance_00423840` (__thiscall member, Run290) and `scene_tree_node_advance_00423840` (__fastcall free function, Run814). `004237d0` has three declarations; the admitted build defines `application_context_clear_004237d0`, so that one is canonical. Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
