# Run2058: startup layer 004b7ab0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 127 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 11 mutations detected.

One 127-byte body at `004b7ab0..004b7b2e`, the build-2036 unresolved symbol `?startup_vtable_callee_004b7ab0@porsche@@YAHPAX0HHH@Z`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`int __cdecl startup_vtable_callee_004b7ab0(void* a, void* b, int c, int d, int e)` uses only the first stack arg as a NUL-terminated string, computes its length with `repne scasb`, zeroes a 12-byte local string object, calls `context_string_assign_range_004298a0(&local, a, end)` to construct the range, and calls `tree_find_range_004e4100([map_object_0065b3a8], &out_slot, &local)`. The callee writes the found node through the first stack slot (`a` is reused as the out pointer), and the body loads that node. If `local.begin != 0 && local.capacity - local.begin != 0`, it frees the range via `application_context_clear_004237d0(local.begin, capacity-begin, 0)`. It then reloads `map_object_0065b3a8`, compares the found node with `[object]` (the sentinel), returns `0` when equal, otherwise returns `node->0x1c` as int. Plain `RET` (caller cleans 20 bytes); args 2-5 are ignored. The requested cdecl ABI matches the body; Run1463 declares the same symbol and ABI, so no caller declaration needs alignment.

## State ownership

Reused canonical `porsche/context_services.hpp` `context_string_assign_range_004298a0` and `porsche/application_context_base.hpp` `application_context_clear_004237d0`. Owner conflicts: `004237d0` is also defined as `game_setup_movie_delta_004237d0` in `porsche_game_entry_bridges.lib` (entry-289 SECT3, declared in `porsche/game_setup.hpp`), and `application_context_core_candidate.hpp` names the same VA `application_core_effect_004237d0`. The call site passes `(block, byte count, mode 0)`, matching the canonical context declaration reused here.

New loader-zero data owner: `0065b3a8 map_object_0065b3a8` (void*, .bss, not file-backed; no prior source owner or competing spelling). The body reads the global pointer twice: as the fastcall receiver for `004e4100` and to compare the found node against `[[0065b3a8]]`. Ghidra labels it `DAT_0065b3a8`, referenced by `004b7810..004b81a1`.

Unowned direct callee admission would expose: `004e4100 tree_find_range_004e4100` (196-byte body `004e4100..004e41c3`, fastcall ECX = map object whose `[ECX]` is the tree sentinel, stack arg1 = out pointer, stack arg2 = key range pointer of two dwords, `RET 8`, returns out in EAX after writing the found or sentinel node through `*out`; compares node key range at `+0x10/+0x14` against the key range via `00424330`). It is absent from `functions.json`, non-probe source/recovered and `runs/*/*.cpp` definitions, and has no canonical `porsche/` declaration; a transport-only declaration is recorded in the owner header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-004b7ab0-2058/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with map object, sentinel, found sentinel/node, varied string lengths and bytes, and both cleanup-skip and cleanup-call path through the stubbed endpoints; the fixture resets arena and globals between original and C++ invocations and compares the ordered log with arguments, whole arena, `map_object_0065b3a8`, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `arg-slot`, `strlen-seed`, `strlen-end`, `string-last-arg`, `free-mode`, `null-branch`, `zero-len-branch`, `free-bytes`, `map-compare`, `node-result`, `zero-result`.

Attempts 001-003 are preserved. 001 exposed `arg-slot` as a crash because fixture arg2 was a non-pointer decoy; the fixture now supplies a valid alternate arena string for that control. 002 exposed `strlen-seed` as non-material because the ECX decoy `0x33333333` or-ed with `0xfffffffe` produced `0xffffffff`; the decoy was changed to `0x33333330`. 003 exposed `local-tail-zero` as non-material (the range constructor overwrites the local string fields), and `local-first-zero` / `local-second-zero` were dropped for the same overwritten-field dead-store reason. 004 is the final PASS. No startup or gameplay acceptance.
