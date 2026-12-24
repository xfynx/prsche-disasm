# Run1787: startup layer 00529450

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 112-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 15 mutations detected.

One 112-byte body at `00529450..005294bf` (body hash `4525a8bf8ae4ba43f7182874ede14e0e24cf7a07266184025084b37359c34ca0`), the requested `?sink_00529450@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::sink_00529450(void *,void *,unsigned int,unsigned int,unsigned int)`). The automatic-index extent (112 bytes) matches the SHA-checked file-backed PE bytes: 42 instructions, one exit `ret 0xc` at `005294bd`, followed by the next function at `005294c0`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 4 relocations (1 data operand, 3 direct calls) and the single ret exit.

## Recovered behavior

Loads the heap manager pointer from `heap_manager_005e4fe8` and addresses the pool header at `manager+0x28`. Enters the lock with `heap_enter_005322b0([manager+0x28])`, then reads the free-list head at `manager+0x40` (`[header+0x18]`). When that head is zero it calls `application_context_new_head_0059eeb0(3, 0)` to refill the pool. It then pops the head node `ebx = [manager+0x40]`, saves its next pointer `edx = [ebx+4]`, stores that next pointer back to `manager+0x40`, reads the lock cell again and leaves it with `heap_leave_005322c0([manager+0x28])`.

With the node in EBX, EDI = `ebx+8` is always nonzero for a valid node, so it loads the source pointer from the third stack argument (`a3`) and copies 5 dwords (20 bytes) from `a3` into `node+8` with `rep movsd` (ECX=5). The inserted node's `+0` takes the second stack argument `a2` (the list anchor). It then links AFTER `a2` in the doubly-linked list: `ecx = [a2+4]`, `[node+4] = ecx`, `edx = [a2+4]`, `[edx] = node`, `[a2+4] = node`. Finally it loads the first stack argument `a1` and stores the node pointer at `*a1`. It restores EBX/ESI/EDI and returns `ret 0xc` (callee cleans the three stack words); incoming ECX/EDX are never read, and EAX ends holding the `a1` address. x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00529450_1787_owner.hpp](startup_layer_00529450_1787_owner.hpp).

- `005322b0` / `005322c0`: reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0` (owned `heap_locks.cpp`).
- `0059eeb0`: reused canonical `porsche/application_context_base.hpp` `application_context_new_head_0059eeb0` (`void __cdecl(std::uint32_t, std::uint32_t)`, owned `context_ranges.cpp`).
- `005e4fe8`: bound as run-local `heap_manager_005e4fe8` (`void*`), the shared heap-manager pointer spelling used by Runs1055/1058/1061/1062/1066/1069/1070/1071/1074/1076/1077/1674/1729. **Owner conflicts recorded:** `data_005e4fe8` (`void*`, Run1146/1148/1151 and admitted bridge array spelling), `startup_global_005e4fe8` (`std::uint32_t`/`void*`, Run1268/Run1272), and the shared accessor view `application_context_heap_state_005e4fe8()` (no shared data extern in `porsche/` headers). No other data cells are touched directly.
- No unowned direct callees: all three call targets have canonical owners.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00529450-1787/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 15/15 mutations detected** (`lock-load`, `head-load`, `newhead-kind`, `newhead-mode`, `pop-head-store`, `leave-arg`, `copy-source`, `copy-count`, `skip-copy-branch`, `node-prev-store`, `list-next-load`, `list-relink`, `list-head-store`, `out-store`, `unlock-call`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, arena-backed heap manager/header, null and non-null free-list heads (forcing the `0059eeb0` refill path on head-null scenarios), populated next pointers, distinct anchor/next/payload/out cells, and lock values distinct from adjacent manager words. Each case resets the arena, manager cell, logged indices and ordered logs, then compares the whole arena, manager cell, ordered call log with arguments (enter/new_head/leave markers, arguments and call index), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed during mutation controls: `mutation-newhead-branch-native` exited with access violation `3221225477` (`0xC0000005`) because flipping `jne` to `je` skips the refill when the free-list head is null, and the body then dereferences null. That control was dropped as an unsafe/fixture-dependent crash rather than a divergence-marker control; no receipt was written.
- Attempt 002 failed during mutation controls: `mutation-list-next-load-native` unexpectedly passed (`startup_layer_00529450_original_x86_vs_cpp=PASS cases=80`) because the fixture set anchor `[a2]` equal to anchor `[a2+4]`, making the mutation a value no-op. The fixture was corrected so anchor `[a2]` differs from `[a2+4]`; no receipt was written.
- Attempt 003 passed all 15 material controls. The only dropped control was the unsafe `newhead-branch` mutation.

## Admission

No unowned direct callee is exposed: `005322b0`, `005322c0` and `0059eeb0` are owned. The run-local `heap_manager_005e4fe8` cell still has competing spellings (`data_005e4fe8`, `startup_global_005e4fe8`, and the accessor view) and no shared extern. Transitive unrecovered dependency: `0059eeb0`'s registry row still lists `0059e9c0`, and the heap lock endpoints have external lock primitives; these are not direct callees of this body. No startup or gameplay acceptance.
