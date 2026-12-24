# Run1683: startup layer 0042e040

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 493-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 21 mutations detected.

One 493-byte body at `0042e040..0042e22c`, the requested `?callee_0042e040@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042e040(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 166 instructions, body hash `79d6dad698e5becf72a6f8718a45d67384615d9863e92baf2a2415924467efa2`, 37 relocations (16 data operands and 21 direct calls) and the two `ret` exits at `0042e21a` and `0042e22c`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes no stack argument, stamps and returns the receiver in EAX (`ret`, no cleanup).

1. Resolves ID `0x46d8` through `callee_0041e160()`/`callee_00536da0(result, id)`, then calls `0041a510` with the receiver and seven stack words: `data_005b2f78`, `data_005b2f7c`, address `application_object_heap_name_005e8e50`, the 00536da0 result and three pending zero words (RET 0x1C). It stamps vtable literal `0x5b2f8c` into `[receiver]`.
2. It computes `edi = (signed(render_display_actual_width_00619784)/2) - (signed(data_005b2f80)/2)` and an x87 expression: `fild(data_005b2f84) * double(data_005b2938)`, stored as float, multiplied by `sky_select_three_005b2600`, then `float(height/2) - (product * audio_voice_selector_scale_005b23f0)` and converts the live ST0 through `audio_stream_ftol_005a0f98`. The low 32-bit conversion result is passed as EBX.
3. It allocates a 0x158-byte block through `startup_network_allocate_0059ef90`; on success it calls `00430c30` with the block as receiver and five stack words (`edi`, `ebx`, `data_005b2f80`, `data_005b2f84`, `0xb`, RET 0x14), storing the result in `[receiver+0x120]`; failure stores zero.
4. It forms the next x87 value `fild(local) + saved_product` and converts through `005a0f98`, then allocates two 0x104-byte blocks through `0059ef90`. Each success resolves `0x46d9` (first) or `0x46da` (second) through `0041e160`/`00536da0` and calls `0041b140` with the block as receiver and six stack words (pending 1, 00536da0 result, `data_005b2f80`, `data_005b2f84`, EBP and EDI; RET 0x18), storing in `[receiver+0x124]` and `[receiver+0x128]`; failures store zero.
5. It converts a final `fild(local) - saved_product` through `005a0f98` into EBP, allocates a 0x34-byte block through `0059ef90`; on success it calls the no-argument `00420490`, pushes the returned value plus `0xc0000000` around the no-argument `004205e0`, then calls `00430ed0` with the block as receiver and nine pending stack words, storing the return in `[receiver+0x12c]`; failure stores zero. Both paths return the receiver.

## ABI

The requested mangling `?callee_0042e040@porsche@@YIIPAX0@Z` is kept exactly: `unsigned int __fastcall callee_0042e040(void*, void*)`. The body reads ECX as receiver, ignores EDX, takes no stack argument and ends in plain `ret` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (conflicts: `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, another `startup_network_allocate_0059ef90`; admitted original library defines this spelling).
- Reused canonical `porsche/application_heap_init.hpp` `application_object_heap_name_005e8e50[32]`. **Owner conflicts recorded:** `porsche/network_groups.hpp` `network_group_text_005e8e50`, Run521 `empty_005e8e50`, Run652/Run976 `file_null_name_005e8e50`, and the `application_core_address_005e8e50` address view.
- Reused canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` / `render_display_actual_height_00619788`. **Owner conflicts recorded:** Run1568 declares both as `uint32_t[0x400]`; Run1580 aliases scalar spellings to the same cells.
- Reused owned callees Run1583 `0041e160` (cdecl, no arguments), Run1625 `00536da0` (cdecl, two arguments) and Run522 `005a0f98` (cdecl, consumes live ST0).
- Cells with competing owners: `005b2600` reused `sky_select_three_005b2600` (float; conflicts: `audio_voice_three_005b2600` Run1336/Run1573, `data_005b2600` uint32 Run1167/Run1466); `005b23f0` reused `audio_voice_selector_scale_005b23f0` (float; conflicts: `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`).
- New cells with no prior owner found: `data_005b2f78`, `data_005b2f7c`, `data_005b2f80`, `data_005b2f84` (dword scalars) and `data_005b2938` (double multiplier).
- Literal-only operand without a data owner (left as original literal): `005b2f8c` (vtable address stored to receiver).
- Unowned direct callees with transport-only declarations in [owner header](startup_layer_0042e040_1683_owner.hpp): `0041a510` (ECX receiver + 7 stack words, RET 0x1C), `0041b140` (ECX receiver + 6 stack words, RET 0x18), `00430c30` (ECX receiver + 5 stack words, RET 0x14), `00420490` (no arguments, plain RET), `004205e0` (no arguments, plain RET), `00430ed0` (ECX receiver + 9 stack words, RET 0x24).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042e040-1683/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected** (`pending-id`, `loader-cell-a`, `loader-cell-b`, `vtable-literal`, `fild-cell`, `mult-op`, `sky-op`, `height-save`, `fsubp-op`, `alloc1-size`, `c30-flag`, `c30-arg-stack`, `store-120`, `store-124`, `store-128`, `id-second`, `id-third`, `alloc4-size`, `flag-c000`, `b140-cell-a`, `b140-cell-b`). Four x87 control words cross 20 scenarios varying cell values, signed `fild` inputs, x87 rounding modes and failure of each of the four allocations in turn. Each case compares the whole 0x10000-byte arena, all cell values, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

Config generation dropped non-unique anchors `c30-cell-b` (2 occurrences) and `store-12c` (2 occurrences). Attempt 001 passed all 21 retained controls; no failed attempts.

## Admission

Unowned direct callees admission would expose: `0041a510`, `0041b140`, `00430c30`, `00420490`, `004205e0`, `00430ed0` (6 distinct). Cells `005b2f78`, `005b2f7c`, `005b2f80`, `005b2f84`, `005b2938` have no prior owner; owner conflicts at `005e8e50`, `00619784/00619788`, `005b2600` and `005b23f0` remain recorded. No startup or gameplay acceptance.
