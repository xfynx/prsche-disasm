# Run1788: startup layer 00435060

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 277-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 21 mutations detected.

One 277-byte body at `00435060..00435174` (body hash `9e76979a3de0d30666600d4569391cf6e9f023b26120915d06bdb54a49889266`), the requested `?sink_00435060@porsche@@YAXXZ` (`void __cdecl porsche::sink_00435060(void)`). The automatic-index extent (277 bytes) matches the SHA-checked file-backed PE bytes: 99 instructions, one exit plain `ret` at `00435174`, followed by `0x90` padding and the next function at `00435410` (the Run1785 body); no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 12 relocations (5 data operands, 7 direct calls) and the single ret exit.

## Recovered behavior

Takes the sim pool lock through `heap_enter_005322b0(sim_pool_lock_00610a88)`, then loads the 12-byte vector header pointer from `sim_pool_vec_00610a80` (fields `+0=begin`, `+4=end`, `+8=capacity_end` as 32-bit scalar pointers). A preserved first compaction loop computes `ecx = end - end = 0` (`mov ecx,eax; sub ecx,eax`) so its `jle` always skips it; the original dead loop instructions remain verbatim in the translation. The body then clears the end cursor in place: `edx = begin; ecx = end; end-derived eax = end - begin; sar eax,2; neg eax; shl eax,2; add edi(=old end),eax; [header+4] = old end - floor((old end - begin)/4)*4`, i.e. `begin + ((end - begin) mod 4)` (0..3 bytes past begin for normal pointers).

It reloads the header pointer; `capacity_dwords = (capacity_end - begin) >> 2` (signed shift, unsigned compare against 0x40). If `>= 0x40` it skips growth to the final pool unlock. Otherwise it enters growth: saves post-clear `count = (end - begin) >> 2` (always 0 for any 32-bit pointer difference after the clear, because `end-begin` is in 0..3), allocates a 0x100-byte buffer via `application_context_member_storage_004211d0(0x100, 0)`, calls `context_move_005a1a40(newbuf, old_begin, count*4)` (always a zero-byte copy request; logged by the fixture stub), reloads `old_begin = [header]` and `capacity_bytes = ((capacity_end - old_begin) >> 2) << 2`. When that value is zero it writes the new header directly. Otherwise it branches on `capacity_bytes > 0x100`:

- the `> 0x100` branch calls `context_table_release_0059ecd0(old_begin)` and jumps to header publication. Inside the growth path this branch is structurally unreachable: entering growth requires `capacity_dwords < 0x40`, so `capacity_bytes <= 0xfc <= 0x100`. The instructions and patch remain, but the unmutated fixture never takes this branch.
- the normal branch loads the heap manager from `heap_manager_005e4fe8`, forms the pool header at `manager+0x28`, enters its lock with `heap_enter_005322b0([manager+0x28])`, computes `bucket = (capacity_bytes - 1) >> 3`, writes `old_begin[1] = bucket[bucket]` and `bucket[bucket] = old_begin` at `manager+0x28 + 0xc + bucket*4` (= `manager+0x34+bucket*4`), then leaves the manager lock with `heap_leave_005322c0([manager+0x28])`.

Finally it publishes the header: `header.begin = newbuf`, `header.end = newbuf + count*4` (= `newbuf`), `header.capacity_end = newbuf + 0x100`, leaves the sim pool lock with `heap_leave_005322c0(sim_pool_lock_00610a88)`, restores EBX/EBP/ESI/EDI, discards the 8-byte local frame and returns plain. x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00435060_1788_owner.hpp](startup_layer_00435060_1788_owner.hpp).

- `005322b0` / `005322c0`: reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0` (owned `heap_locks.cpp`).
- `004211d0`: reused canonical `porsche/application_context_base.hpp` `application_context_member_storage_004211d0` (`void* __cdecl(std::uint32_t, std::uint32_t)`). **Owner conflict recorded:** Run706 spells the same VA `scene_slot_object_004211d0`.
- `005a1a40`: reused canonical `porsche/context_services.hpp` `context_move_005a1a40` (`void* __cdecl(void*, const void*, std::uint32_t)`; owned `context_move.cpp`).
- `0059ecd0`: reused canonical `porsche/context_effects.hpp` `context_table_release_0059ecd0` (`void __cdecl(void*)`; owned `context_effects.cpp`).
- `00610a88`: reused existing cell `sim_pool_lock_00610a88` (`void*`, Run1674/Run813 pool lock). Ghidra auto-names `DAT_00610a88` are not owners; no conflicting owner found.
- `00610a80`: reused existing cell `sim_pool_vec_00610a80` (`SimVector12_813*`, Run1674/Run813 12-byte `{begin,end,capacity_end}` header). Ghidra auto-names `DAT_00610a80` are not owners; no conflicting owner found.
- `005e4fe8`: bound as run-local `heap_manager_005e4fe8` (`void*`), the shared spelling used by Runs1055/1058/1061/1062/1066/1069/1070/1071/1074/1076/1077/1674/1729. **Owner conflicts recorded:** `data_005e4fe8` (`void*`, Run1146/1148/1151 and admitted bridge array spelling), `startup_global_005e4fe8` (`std::uint32_t`/`void*`, Run1268/Run1272), and the shared accessor view `application_context_heap_state_005e4fe8()`.
- No unowned direct callees: all five distinct direct call targets (`005322b0`, `005322c0`, `004211d0`, `005a1a40`, `0059ecd0`) have canonical owners.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00435060-1788/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected** (`lock-arg`, `unlock-arg`, `clear-neg`, `clear-shift`, `clear-store`, `capacity-threshold`, `capacity-branch`, `alloc-mode`, `alloc-size`, `copy-dest`, `copy-source`, `copy-length`, `release-skip`, `release-branch`, `release-threshold`, `bucket-shift`, `bucket-store`, `old-next-store`, `header-begin-load`, `header-capacity`, `unlock-call`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, arena-backed header positions, lock/manager cells, and vector capacities covering `0,0,1,2,3,4,7,8,9,15,16,17,31,32,33,47,63,64,65,80` dwords with varying end offsets and mod-4 residuals, including a null old buffer at capacity zero, skip-growth capacities >=64, and bucket indices through 31. Each case resets the whole arena, all cells, call indices and ordered logs, then compares the whole arena, cells, ordered call log with arguments (enter/leave/alloc/move/release markers, arguments and call index), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 21 material controls. No controls were dropped and no failed attempts. The dead compaction loop and the structurally unreachable `context_table_release` branch in the growth path are preserved verbatim but are not exercised by the unmutated fixture; mutations that reach the release branch or change its threshold are detected through the stub log and state.

## Admission

No unowned direct callee is exposed. Data conflicts at `004211d0` and `005e4fe8` remain recorded; `00610a88` and `00610a80` reuse the Run1674/Run813 owners without conflict. Transitive note: `0059ecd0`'s registry row still lists `0059e9c0`, and the heap lock endpoints depend on external lock primitives; neither is a direct callee boundary of this body. No startup or gameplay acceptance.
