# Run1785: startup layer 00435410

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 67-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 11 mutations detected.

One 67-byte body at `00435410..00435452` (body hash `0e7fb2a0feba8ac930d731b230ff1acc54193c9dcd47a311d87fec94e0260a2b`), the requested `?sink_00435410@porsche@@YAIPAI@Z` (`unsigned int __cdecl porsche::sink_00435410(unsigned int *)`). The automatic-index extent (67 bytes) matches the SHA-checked file-backed PE bytes: 18 instructions, one exit plain `ret` at `00435452`, followed by `0x90` padding and the next function at `00435460`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 8 relocations (6 data operands, 2 direct calls) and the single ret exit.

## Recovered behavior

Takes the shared pool lock through the wrapper `heap_enter_005322b0(sim_pool_lock_00610a88)`. While locked, copies `data_00610a70` to `out[0]` and `data_00610a74` to `out[1]`, returns the prior value of `data_00610a6c` in EAX after loading it into ESI, stores zero to `data_00610a6c`, then releases the lock through `heap_leave_005322c0(sim_pool_lock_00610a88)` and restores ESI. Both call arguments are the lock cell value; the first call's pushed argument remains on the stack until the single `add esp, 8` after the leave call. EAX ends holding the prior count; the two out dwords and the cleared count cell are the only state writes. x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00435410_1785_owner.hpp](startup_layer_00435410_1785_owner.hpp).

- `005322b0` / `005322c0`: reused canonical `porsche/heap.hpp` `heap_enter_005322b0` / `heap_leave_005322c0` (owned `heap_locks.cpp`, `void __cdecl(void*)`).
- `00610a88`: reused existing cell `sim_pool_lock_00610a88` (`void*`, Run1674/Run813 pool lock). Ghidra auto-names `DAT_00610a88` (`int`/`undefined4`) are not owners; no conflicting owner was found.
- `00610a70`, `00610a74`, `00610a6c`: new cells with no prior owner (Ghidra `DAT_00610a6c/70/74`, undefined4). They are bound as `std::uint32_t` `data_00610a70`, `data_00610a74`, `data_00610a6c`; the lock/copy/clear accesses are dword-sized. The count cell `00610a6c` is read, returned and cleared by this body; the two payload cells are read as dwords.
- No unowned direct callees: both call targets have canonical owners.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00435410-1785/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`lock-arg`, `out-first-cell`, `out-second-cell`, `out-first-offset`, `out-second-offset`, `return-cell`, `clear-value`, `clear-cell`, `unlock-arg`, `unlock-call`, `return-register`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, null/non-null pool locks, varied cell values (including zero payload and zero count), and scenario-selected arena out pointers. Each case resets the arena, all data cells, and ordered logs, then compares the whole arena, every data cell, ordered call log with arguments, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 did not compile: the config omitted `iterations/v2/001-original-recovery/source/include`, so the input guard rejected the quoted `porsche/heap.hpp` include before compilation and wrote no receipt (preserved under `local/experiments/v2-layer-00435410-1785/001`). Attempt 002 passed all 11 material controls. No controls were dropped; all 11 unique-anchor mutations were kept.

## Admission

No unowned callee is exposed: `005322b0` and `005322c0` are owned by `heap_locks.cpp`. New cells `00610a6c`, `00610a70`, `00610a74` have no prior owner (no shared include extern); `00610a88` reuses the Run1674/Run813 owner `sim_pool_lock_00610a88`. No data-owner conflict was found for `00610a88` or the three new cells. No startup or gameplay acceptance.
