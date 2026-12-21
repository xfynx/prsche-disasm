# Run 1357: I/O list node lookup (`00580d40`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 8 mutations detected.

One 114-byte body at `00580d40..00580db1`, 52 instructions, one `ret` exit. It is a normal automatic-index function (`FUN_00580d40`); [scope evidence](scope-evidence.json) pins every instruction and body hash. Three relocations are direct calls (`005322b0`, `00580930`, `005322c0`) and there are no absolute data references.

## Recovered behavior

`IoNode* __cdecl io_node_at_00580d40(IoList* list, std::uint32_t key)` (name from the Run1354 caller declaration; both exits are plain `ret`, so it is cdecl and caller-clean).

- Enters the list lock `list->lock` (`+0x18`) through `heap_enter_005322b0`.
- Starts at `list->head` (`+8`). While the node's key `list->key(node, list->argument)` (`+0x10`, `+0x14`) is below the requested `key`, it advances through `node->next`; an exhausted or empty chain returns null.
- At the first node whose key is at least `key`, it evaluates the key again. If it differs from `key`, or if `io_remove_00580930(list, node)` reports failure (nonzero), it returns that node; if removal succeeds (zero), it returns null.
- Always releases the lock through `heap_leave_005322c0`.

## State ownership

The body writes no mapped state: it only reads the list header (`head`, `key`, `argument`, `lock`) and the node links, and mutates the list through the owned `io_remove_00580930` endpoint. All three callees are owned: [porsche/files.hpp](../../../source/include/porsche/files.hpp) declares `io_remove_00580930`, [porsche/heap.hpp](../../../source/include/porsche/heap.hpp) declares `heap_enter_005322b0`/`heap_leave_005322c0`. The list, node chain, comparator and stubs are fixture-owned transport.

## Unowned callees exposed by admission

None. Every direct callee (`005322b0`, `00580930`, `005322c0`) has an owner; the comparator is an indirect call through the list's own `key` pointer.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00580d40-1357/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`key-threshold-branch`, `walk-branch`, `key-context`, `key-argument`, `remove-arguments`, `remove-gate`, `null-result`, `lock-release-offset`). Four x87 control words cross 20 scenarios covering empty, single and multi-node chains, below/equal/above thresholds, both key re-evaluation outcomes and both removal results. Each case patches every direct call, then compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None dropped. Mutations on the repeated `je L_00580d40_059`, `call ebx` and `add esp, 8` anchors were not used because those instructions appear more than once and have no unique anchor.
