# Run1699: startup layer 0046ccb0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 852-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 48 mutations detected.

One 852-byte body at `0046ccb0..0046d003`, requested and kept as `?callee_0046ccb0@porsche@@YAXPAX@Z` (`void __cdecl callee_0046ccb0(void*)`). The body reads one cdecl stack argument at `[esp+4]`, returns void and ends in plain `ret`; `dumpbin /symbols` of the compiled object shows the exact requested symbol. [Scope evidence](scope-evidence.json) pins the instructions, body hash and 34 relocations (13 absolute-data occurrences, 21 direct call sites).

## Recovered behavior

A startup file-search routine that:

1. Calls `child_0046d010()` and lazily initializes `scene_elem_vector_00628168`: if null it allocates `0xc` bytes with `startup_network_allocate_0059ef90`, calls `context_empty_range_00505810` (ECX=allocation, stack argument `&local_byte`) to zero the 12-byte range, and stores the allocation (or null on allocation failure) in `scene_elem_vector_00628168`.
2. Builds the pattern `data_0065b2b8 + "*.scn"` (`data_005cfbd8`), passes `&local_object` and the pattern string to `sink_0059e270` (the callee initializes the local search object), then zeroes a 12-byte range object at `+0x14`, pushes `8`, sets ECX=`&range` and calls `game_setup_object_init_raw_00403520` (raw fastcall + stack bytes, `ret 4`).
3. Writes a zero byte at the range's `+4` pointer and calls `sink_0059ffe0` (ECX=`&search_object`, stack argument `&range`, `ret 4`, AL boolean). On a non-zero result it loops:
   - reloads the cdecl argument pointer into EBX, rebuilds `prefix + "*.scn"` in the local buffer, copies the range begin string (`[range+0]`), uppercases both the range block string and the argument string through `sink_005af440`, and compares them with `formatter_text_compare_n_005a2210` (length of the argument string, then suffix checks against `"_FSTART"`, `"_BSTART"`, `"_ST"`).
   - When the strings match and none of the three suffixes matches, it trims 5 bytes from the pattern, appends the range block string, calls `sink_0046c220(text, state=scene_elem_vector_00628168, count=(range.end-range.begin)/4)`, and recomputes the count into EBP.
   - Continues while `sink_0059ffe0` returns true; reuses the same local search object at `+0x20`.
4. Calls `sink_0046cb00`, `sink_0046c680`, `sink_0046c8d0`. Then for non-null range begin and non-zero size `end-begin`: if size > `0x100` calls `context_table_release_0059ecd0(begin)`; otherwise loads `heap_manager_005e4fe8`, uses lock word at `manager+0x28`, locks via `heap_enter_005322b0`, links `begin` into the size bucket `manager+0x28+0xc+((size-1)>>3)*4` updating `[begin+4]`, and unlocks via `heap_leave_005322c0`.
5. Calls `sink_0059fe10(&search_object)` and returns.

## State ownership

Owner declarations are in [startup_layer_0046ccb0_1699_owner.hpp](startup_layer_0046ccb0_1699_owner.hpp). Canonical `porsche/` declarations reused: `startup_network_allocate_0059ef90` (`application_alloc.hpp`; conflicts `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, `startup_network_allocate`), `context_empty_range_00505810` (`context_services.hpp`), `context_table_release_0059ecd0` (`context_effects.hpp`), `heap_enter_005322b0`/`heap_leave_005322c0` (`heap.hpp`; conflicts `splash_progress_enter/leave_lock_*`, `window_message_pump/dispatch_*`, `window_worker_game_pump/dispatch_*`), `formatter_text_compare_n_005a2210` (`formatter_text.hpp`; conflict Run1031 `crt_strncmp_005a2210`). Existing proved provider reused: `child_0046d010` (Run1555). Raw fastcall boundary reused: `game_setup_object_init_raw_00403520` (Run590/Run1151; canonical `game_setup.hpp` cdecl `game_setup_object_init_00403520` is a bridge, call site sets ECX and cleans nothing).

Recorded owner conflicts: `00628168` `scene_elem_vector_00628168` (`void*`; conflict Run702 `uint32_t*`); `0065b2b8` `data_0065b2b8` (`char*`; conflicts Run1198/Run1556/Run1573 `uint32_t`, body scans it as a string); `005e4fe8` `heap_manager_005e4fe8` (`void*`; conflicts Run1573 `data_005e4fe8`, Run1644 `startup_heap_state_005e4fe8`, `application_context_heap_state_005e4fe8` accessor view). New read-only string cells: `005cfbc4` (`"_ST"`), `005cfbc8` (`"_BSTART"`), `005cfbd0` (`"_FSTART"`), `005cfbd8` (`"*.scn"`).

Unowned callees with transport-only declarations: `0059e270` (`sink_0059e270`, cdecl two stack args, cleanup `add esp,8`), `0059ffe0` (`sink_0059ffe0`, fastcall ECX + one stack arg, `ret 4`, AL bool), `005af440` (`sink_005af440`, cdecl one stack arg, uppercases in place and returns the pointer), `0046c220` (`sink_0046c220`, cdecl three stack args), `0046cb00`, `0046c680`, `0046c8d0` (cdecl no args), `0059fe10` (`sink_0059fe10`, fastcall ECX receiver). Admission would expose these 8 unowned callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0046ccb0-1699/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 48/48 mutations detected**. Four x87 control words cross 20 scenarios varying prefix/argument/block strings (empty, ASCII and uppercase), mismatch versus match comparisons, loop iteration counts 0..3 via the deterministic `0059ffe0` sequence, lazy vs prepared `00628168` ranges with counts 0/1/3, null allocation at scenario 12, and range sizes 0/8/0x100/0x101 (release vs heap bucket paths). Each case compares the whole 0x10000-byte arena (scene ranges, block/scratch strings, heap manager lock word and bucket heads), the three pointer cells, ordered call log including string contents and compare results, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 (`loop-prefix-load` mutation) crashed with `0xC0000005` because the mutant loaded a `data_005cfbd8` char array as a pointer cell; replaced with a safe `offset data_005cfbd8` mutation that diverges via the log.
- Attempt 002 (`loop-ffe0-branch` as `je` loop back-edge) timed out in an infinite loop; changed the control to branch to cleanup (`jne L_0046ccb0_2dd`), which diverges and terminates.
- Attempt 003 (`post-release-arg` `push ebp` for `push eax`) was non-material: `ebp == eax == begin` at the release call; dropped.
- Config generation dropped `prefix-load` (anchor occurs twice, in the initialization and loop copies).
- Attempt 004 passed all 48 retained mutations.

## Admission

Unowned callees admission would expose: `0059e270`, `0059ffe0`, `005af440`, `0046c220`, `0046cb00`, `0046c680`, `0046c8d0`, `0059fe10`. Data owner conflicts: `00628168`, `0065b2b8`, `005e4fe8`; new strings `005cfbc4/8/d0/d8`. No startup or gameplay acceptance.
