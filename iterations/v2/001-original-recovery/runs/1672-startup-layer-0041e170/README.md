# Run1672: startup layer 0041e170

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 314-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 13 mutations detected.

One 314-byte body at `0041e170..0041e2a9`, the requested `?callee_0041e170@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0041e170(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 39 relocations (27 data operands and 12 direct calls) and the single `ret` exit at `0041e2a9`.

## Recovered behavior

The body ignores incoming ECX/EDX and takes its operands from stack slots: after the `sub esp,0x64`/`push ebx` prologue it copies the three caller-pushed words at entry `[esp+0xc]` into `0060c900`, `[esp+0x10]` into `0060c81c` and `[esp+8]` into `0060c958`; the fourth pushed word at `[esp+4]` is unused. It then checks `sim_lists_refcount_0060c978`:

1. When the refcount is zero, it formats two strings through `formatter_entry_005a0fbf`: the first writes to `0060c890` using format `data_005ccb84` and the first stack value; the second writes to a local stack buffer using format `data_005ccb78` and the dword value from `install_paths_table_0065b2a0[28]`. It clears `DAT_0060c95c`, sets `data_0060c970=1`, opens the local path with `splash_progress_load_resource_0059d8e0(path, 0)` and stores the result in `sim_lists_free_buf_0060c974`. It calls `004b73f0(render_core_0065b39c)` (ECX receiver) and then `tiny_conditional_word_00536d80([0060c974], 0, result)`. Two `startup_network_allocate_0059ef90(0xc)` calls each zero the returned three dwords and publish `sim_lists_vec_0060c818`/`sim_lists_vec_0060c904` (or zero on failure). It calls `0041f7a0()` and tests AL: on zero it calls `0041ebf0()`, releases `sim_lists_table_0060c968` and `sim_lists_table_0060c964` through `context_table_release_0059ecd0` (zeroing the cells), and calls `0041f7a0()` again. It copies the byte `00619799` to `data_0060c820`.
2. On both paths it stores zero to `data_0060c824` and `data_0060c821`, increments `sim_lists_refcount_0060c978`, stores the incremented count in EAX (the returned value), restores EBX and returns with a plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and `unsigned int` return; it is kept exactly (`dumpbin /symbols` of the compiled body object shows `?callee_0041e170@porsche@@YIIPAX0@Z`, `unsigned int __fastcall porsche::callee_0041e170(void *,void *)`). **ABI discrepancy recorded (name kept as requested):** the body consumes neither ECX nor EDX, reads three stack arguments at `[esp+8]`, `[esp+0xc]` and `[esp+0x10]`, and original callers push four stack words and clean them after the call (for example `0042449a` pushes height, width, `00657db8` and a table pointer, then does `add esp,0x14` after its post-call allocate). The requested two-register fastcall declaration is therefore not the body's real argument protocol; the name is the exact symbol the consolidated link asks for and is not silently renamed. The fixture pushes the same four-word frame so the original page and C++ body see identical inputs.

## State ownership

- `005a0fbf`: reused canonical `porsche/formatter_entry.hpp` `formatter_entry_005a0fbf` (`int __cdecl(char*,const char*,...)`, defined in `porsche_original.lib`). **Owner conflict recorded.** Numerous admitted/recovered headers spell the same VA as `splash_progress_format_005a0fbf`, `render_format_005a0fbf`, `render_loader_format_005a0fbf`, `startup_*_format_005a0fbf`, `heap_format_005a0fbf`, `file_format_005a0fbf`, `render_format_depth_005a0fbf`, `application_core_effect_005a0fbf`, etc., with differing signatures; this run uses the canonical formatter spelling.
- `0059d8e0`: reused canonical `porsche/splash_progress.hpp` `splash_progress_load_resource_0059d8e0` (`void* __cdecl(const char*,std::uint32_t)`). **Owner conflict recorded.** Admitted bridge objects also define `game_setup_resource_file_open_0059d8e0`, `resource_open_0059d8e0` and local `child_0059d8e0` spellings at the same VA (same cdecl two-argument ABI).
- `0059ef90`: reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90`; conflict with `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and `application_core_effect_0059ef90` spellings recorded in Run1669/Run1670.
- `0059ecd0`: reused canonical `porsche/context_effects.hpp` `context_table_release_0059ecd0` (`void __cdecl(void*)`, admitted `porsche_original.lib` SECT9).
- `00536d80`: reused canonical Run973 `tiny_conditional_word_00536d80(unsigned int*,unsigned int,unsigned int)` (admitted bridges SECT4); the fixture stub writes the low word to `target+0xe` when selector is zero, matching the observed callee body.
- `0065b310`: reused canonical `porsche/install_paths.hpp` `install_paths_table_0065b2a0[28]` (`const char*` pointer table slot); body relocation was bound to element 28 instead of a separate cell.
- `0065b39c`: reused canonical `porsche/render_startup.hpp` `render_core_0065b39c` (`RenderCore*`; admitted `porsche_original.lib` SECT3).
- `0060c818` / `0060c904`: reused canonical Run813 `sim_lists_vec_0060c818` / `sim_lists_vec_0060c904` (`SimVector12_813*`; admitted SECT4 definitions). The 12-byte `SimVector12_813` shape is repeated in the owner header.
- `0060c964` / `0060c968`: reused canonical Run813 `sim_lists_table_0060c964` / `sim_lists_table_0060c968` (`void*`; admitted SECT4).
- `0060c974`: reused canonical Run813 `sim_lists_free_buf_0060c974` (`void*`; admitted SECT4). **Owner conflict recorded.** Run254/Run1583 spell the same cell `unsigned int DAT_0060c974` / `data_0060c974[0x400]`; the body uses it as a pointer cell.
- `0060c978`: reused canonical Run813 `sim_lists_refcount_0060c978` (`std::int32_t`; admitted SECT4).
- `0060c95c`: reused canonical Run242 `DAT_0060c95c` (`int`; Run242's unsigned view is bound by `/alternatename` to the same cell, one owner).
- New cells with no canonical owner found: `data_0060c900`, `data_0060c81c`, `data_0060c958`, `data_0060c824` (`std::uint32_t`); `data_0060c970`, `data_0060c820`, `data_0060c821`, `data_00619799` (`std::uint8_t`); `data_0060c890` (`char[64]` formatter buffer); read-only strings `data_005ccb78` (`"%shud.loc"`) and `data_005ccb84` (`"%s"`).
- Unowned callees with transport-only declarations in `startup_layer_0041e170_1672_owner.hpp`: `0041ebf0`, `0041f7a0` (cdecl no args, `0041f7a0` returns AL tested by the body), `004b73f0` (ECX receiver, no stack args, returns EAX used as the selector value; 3 distinct).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e170-1672/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected** (`arg900-source`, `arg81c-source`, `arg958-source`, `fmt1-pointer`, `fmt2-pointer`, `load-flags`, `core-receiver`, `selector-arg`, `alloc-size`, `vec818-store`, `cleanup-branch`, `flag820-source`, `refcount-step`). Four x87 control words cross 20 scenarios covering zero/non-zero refcount (full init vs skip), both formatter calls and their string content hashed by `0059d8e0`, null/non-null resource return, two allocations present/null permutations, cleanup vs early-return `0041f7a0` outcomes, nonzero release cells, and both parity values of `00619799`; each case compares the whole 0x10000-byte arena, the 60-slot install path table, all cells and the formatter buffer, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all thirteen controls.

Generator note: `gen-body.py` was given a temporary symbol for `0065b310`; the generated source line was corrected to canonical `install_paths_table_0065b2a0 + 0x70`, the scope relocation symbol to `install_paths_table_0065b2a0[28]`, and the relocation table regenerated. No control was dropped.

## Admission

Unowned callees admission would expose: `0041ebf0`, `0041f7a0`, `004b73f0` (3 distinct). Data/spelling conflicts at `005a0fbf`, `0059d8e0`, `0059ef90` and `0060c974` remain recorded; new cells `0060c900`, `0060c81c`, `0060c958`, `0060c824`, `0060c970`, `0060c820`, `0060c821`, `00619799`, `0060c890`, `005ccb78` and `005ccb84` have no prior owner. The `0041e170` argument-protocol discrepancy against the requested fastcall name is recorded above. No startup or gameplay acceptance.
