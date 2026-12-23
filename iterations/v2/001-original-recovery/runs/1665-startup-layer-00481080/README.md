# Run1665: startup layer 00481080

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 265-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 265-byte body at `00481080..00481188`, the requested `?callee_00481080@porsche@@YIXPAX00@Z` (`void __fastcall callee_00481080(void*, void*, void*)`). [Scope evidence](scope-evidence.json) pins all 98 instructions, the body hash, 3 call relocations and the single `ret 4` exit at `00481186`.

## Recovered behavior

A fastcall body with the receiver in ECX (`mov ebp, ecx`), unused EDX, one stack argument (the name pointer at `[esp+0x18]` after the prologue) and `ret 4`. It calls `child_0059ddd0(name)` and computes `(result * 0x38e38e39 >> 32) >> 3` (division by 36). It compares that value with the record count `(end - begin) / 0x38` from `[receiver+0x1c]`; on inequality it returns immediately without touching state. On equality it calls `game_setup_resource_file_open_0059d8e0(name, 0)` for a resource pointer. For each of the records (stride `0x38`, count field at `+0x20`), a positive count writes `count` resource dwords from `resource+4+i*0x24` into `object->[8]` for each pointer slot at record offset `0,4,...`. The resource is released through `free_00531f90(resource)` at the end (also for zero records). There are no absolute data operands.

## ABI

The requested mangling is `__fastcall` with three pointer arguments. The body reads ECX as receiver, ignores EDX, consumes one stack argument and ends in `ret 4`; the request is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00481080@porsche@@YIXPAX00@Z` (`void __fastcall porsche::callee_00481080(void *,void *,void *)`).

## State ownership

- No data cells are referenced by the body; only the receiver/record objects in fixture storage are written.
- Callees: `0059ddd0` has the canonical tree provider `child_0059ddd0` (Run1161, `int __cdecl(const char*)`); `0059d8e0` uses canonical `porsche/game_setup.hpp` `game_setup_resource_file_open_0059d8e0` (alternate canonical spelling `porsche/splash_progress.hpp` `splash_progress_load_resource_0059d8e0` and Run313 core `resource_open_0059d8e0`, all same cdecl `void*(const char*, std::uint32_t)`); `00531f90` uses canonical `porsche/fe_stream.hpp` `free_00531f90` (alternate header spellings `splash_progress_free_00531f90` and `application_core_effect_00531f90`). No data-cell owner conflicts exist.
- No unowned callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00481080-1665/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`branch-invert`, `divisor-constant`, `quotient-shift`, `open-flags`, `store-offset`, `cursor-stride`, `cursor-base`). Four x87 control words cross 20 scenarios covering record counts 0..4, equal/mismatch child returns, zero/positive record counts, resource pointer dwords and name strings; each case compares the whole arena, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None.

## Admission

No unowned callee or data cell is exposed; no startup or gameplay acceptance.
