# Run1684: startup layer 00437440

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 501-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 23 mutations detected.

One 501-byte body at `00437440..00437634`, the requested `?callee_00437440@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00437440(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 172 instructions, body hash `baec9412c7764a1a96aa46f04287749598c6af60d282e2874ff7690c6f3e0768`, 37 relocations (14 data operands and 23 direct calls) and the two `ret` exits at `00437622` and `00437634`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes no stack argument, and returns the receiver in EAX.

1. It resolves ID `0x46fe` through `0041e160`/`00536da0`, calls `0041a510` with the receiver and seven stack words (`data_005b3540`, `data_005b3544`, address `application_object_heap_name_005e8e50`, the 00536da0 result and three pending zero words; RET 0x1C), and stamps vtable literal `0x5b3554` into `[receiver]`.
2. It computes `edi = (signed(width_00619784)/2) - (signed(data_005b3548)/2)` and an x87 expression `fild(data_005b354c) * double(data_005b2938)` stored as float; then `float(height_00619788/2) - (stored * session_tick_scalar_005b2404 * audio_voice_selector_scale_005b23f0)` converted through `audio_stream_ftol_005a0f98` into the pending initial EBP value (0 before the first of these conversions).
3. For each of four blocks allocated through `startup_network_allocate_0059ef90`:
   - First and second blocks are 0x34 bytes. On success each calls the no-argument `00420490` (with six pending stack words set by the body), then `004205e0` (with `0xc0000000` pending) and then `00430ed0` with the block as receiver and nine pending stack words, storing the return in `[receiver+0x120]` and `[receiver+0x124]`; allocation failure stores zero.
   - Third and fourth blocks are 0x104 bytes. On success the third resolves ID `0x46dd` and the fourth resolves `0x46de` through `0041e160`/`00536da0`, then calls `0041b140` with the block as receiver and six stack words (pending 1, 00536da0 result, `data_005b3548`, `data_005b354c`, EBP and EDI; RET 0x18), storing in `[receiver+0x128]` and `[receiver+0x12c]`; failures store zero.
4. Between the first/second and third/fourth blocks the x87 accumulator adds the stored product and converts through `005a0f98` to refresh EBP; the fourth block's conversion subtracts the stored product after the third block. Both paths return the receiver.

## ABI

The requested mangling `?callee_00437440@porsche@@YIIPAX0@Z` is kept exactly: `unsigned int __fastcall callee_00437440(void*, void*)`. The body reads ECX as receiver, ignores EDX, takes no stack argument and ends in plain `ret` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (conflicts: `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, another `startup_network_allocate_0059ef90`; admitted original library defines this spelling).
- Reused canonical `porsche/application_heap_init.hpp` `application_object_heap_name_005e8e50[32]`. **Owner conflicts recorded:** `porsche/network_groups.hpp` `network_group_text_005e8e50`, Run521 `empty_005e8e50`, Run652/Run976 `file_null_name_005e8e50`, and the `application_core_address_005e8e50` address view.
- Reused canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` / `render_display_actual_height_00619788`. **Owner conflicts recorded:** Run1568 declares both as `uint32_t[0x400]`; Run1580 aliases scalar spellings to the same cells.
- Reused owned callees Run1583 `0041e160` (cdecl, no arguments), Run1625 `00536da0` (cdecl, two arguments) and Run522 `005a0f98` (cdecl, consumes live ST0).
- `005b23f0`: reused `audio_voice_selector_scale_005b23f0` (float; conflicts: `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`).
- `005b2404`: reused Run1008/Run1545 `session_tick_scalar_005b2404` (`const float` 4.0f). **Owner conflicts recorded:** `data_005b2404` (Run1167/Run1471), `startup_const_005b2404` (Run1220/Run1382), `const_005b2404` (Run1431), `constant_005b2404` (Run1435), `float_005b2404` (Run1444), `session_cell_005b2404` (Run1286).
- New cells with no prior owner found: `data_005b3540`, `data_005b3544`, `data_005b3548`, `data_005b354c` (dword scalars) and `data_005b2938` (double multiplier, first named in Run1683).
- Literal-only operand without a data owner (left as original literal): `005b3554` (vtable address stored to receiver).
- Unowned direct callees with transport-only declarations in [owner header](startup_layer_00437440_1684_owner.hpp): `0041a510` (ECX receiver + 7 stack words, RET 0x1C), `0041b140` (ECX receiver + 6 stack words, RET 0x18), `00420490` (no arguments, plain RET), `004205e0` (no arguments, plain RET), `00430ed0` (ECX receiver + 9 stack words, RET 0x24).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00437440-1684/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 23/23 mutations detected** (`pending-id`, `loader-cell-a`, `loader-cell-b`, `vtable-literal`, `fild-cell`, `mult-op`, `scalar-op`, `scale-op`, `fsubp-op`, `height-save`, `alloc1-size`, `store-120`, `store-124`, `store-128`, `store-12c`, `id-third`, `id-fourth`, `b140-cell-a`, `b140-cell-b`, `b140-cell-c`, `b140-cell-d`, `edx-local`, `eax-local`). Four x87 control words cross 20 scenarios varying cell values, signed `fild` inputs, x87 rounding modes and failure of each of the four allocations in turn. Each case compares the whole 0x10000-byte arena, all cell values, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

Config generation dropped non-unique anchors `flag-c000` (2 occurrences) and `b140-size` (2 occurrences). Attempt 001 passed all 23 retained controls; no failed attempts.

## Admission

Unowned direct callees admission would expose: `0041a510`, `0041b140`, `00420490`, `004205e0`, `00430ed0` (5 distinct). Cells `005b3540`, `005b3544`, `005b3548`, `005b354c`, `005b2938` have no prior owner; owner conflicts at `005e8e50`, `00619784/00619788`, `005b23f0` and `005b2404` remain recorded. No startup or gameplay acceptance.
