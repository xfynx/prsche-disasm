# Run1947: startup layer 0041e5e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 53-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 53-byte body at `0041e5e0..0041e614` (automatic-index extent `body_bytes=53`, checked against the SHA-checked file-backed PE bytes `a104c960008b155cc960008b088b04918b484449894844a104c960008b155cc960008b088b0491b9010000003948447f03894844c3`, body hash `7eada05a49e4480102b28c16660c962d14ec01cd0e574a4dd800003bef868b65`), the requested `?callee_0041e5e0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0041e5e0(void*, void*)`). Sixteen instructions end at the plain `ret` at `0041e614`; 11 `0x90` pad bytes follow (`0041e615..0041e61f`) to the next indexed body at `0041e620`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no direct calls. Four absolute data operands are pinned in [scope evidence](scope-evidence.json) and mapped in [relocation table](relocation_table.inc). `dumpbin /symbols` confirms the exact symbol `?callee_0041e5e0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0041e5e0(void *,void *)`) in the `/Od` body object.

## Recovered behavior

The requested fastcall ABI is kept: the body reads neither ECX nor EDX and consumes no stack argument (unused register/stack arguments do not disprove the requested signature); it returns unsigned EAX and ends with a plain `ret`. It resolves `header = sim_lists_vec_0060c904`, `table = header->begin` (the first dword of the pointed `SimVector12_813` header), `index = DAT_0060c95c`, and `element = table[index]`. It decrements the signed dword at `[element+0x44]` and stores it back, then repeats the same global lookup to load `element` again, compares signed `[element+0x44]` with `1`, and stores `1` when it is not greater (`jg` skips the store). EAX returns `element`. No calls and no x87 use.

## State ownership

Owner declarations are in [startup_layer_0041e5e0_1947_owner.hpp](startup_layer_0041e5e0_1947_owner.hpp).

- `0060c904`: canonical Run813 `SimVector12_813* sim_lists_vec_0060c904` (12-byte `{begin,end,capacity_end}` header; same shape reused by Run1613/Run1672/Run1911). The admitted `porsche_game_entry_bridges.lib` defines `?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A` in SECT4. **Owner/type conflict recorded:** Ghidra `Global::DAT_0060c904` is marked `conflict=True` with `int*`, `undefined4*` and `undefined4` views; no competing C++ storage owner exists.
- `0060c95c`: canonical Run242 `std::int32_t DAT_0060c95c` (int storage; unsigned view bound through `/alternatename`). The admitted `porsche_game_entry_bridges.lib` defines `?DAT_0060c95c@porsche@@3HA` in SECT4. **Type-view conflict recorded:** Ghidra records int and `undefined4` views; one C++ owner.

No new data owner and no callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041e5e0-1947/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`dec-step`, `first-load-offset`, `first-store-offset`, `first-index-offset`, `second-index-offset`, `threshold`, `clamp-branch`, `clamp-store-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a 16-entry element-pointer table, rotating `DAT_0060c95c` indices over `0..7`, and `[element+0x44]` values covering `0`, `1`, `2`, `3`, `0x10`, `0x7fffffff`, `0x80000000` and `0xffffffff` with distinct neighbors at `+0x40` and `+0x48`. Each case resets the arena and both globals between original and C++ invocations and compares the whole arena, both globals, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner; the recorded type-view conflicts at `0060c904` and `0060c95c` remain with their existing owners. `build-1879.log` baseline: 334 unresolved names / 440 references; this packet closes `?callee_0041e5e0@porsche@@YIIPAX0@Z`. No startup or gameplay acceptance.
