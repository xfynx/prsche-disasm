# Run1679: startup layer 0042a440

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 431-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 31 mutations detected.

One 431-byte body at `0042a440..0042a5ee`, the requested `?callee_0042a440@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042a440(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 144 instructions, body hash `a440d3200f1b9a8f404531fe3470c0c4a9d711f2cbed86af91e3c859d661cebd`, 34 relocations (16 data operands and 18 direct calls) and the two `ret` exits at `0042a5dc` and `0042a5ee`.

## Recovered behavior

The body reads the receiver from ECX, ignores EDX, consumes no stack argument and returns the receiver in EAX.

1. It resolves ID `0x46d0` through `0041e160()` and `00536da0(result, id)`, then calls `0041a510` with the receiver and seven stack words: `data_005b2d40`, `data_005b2d44`, address `application_object_heap_name_005e8e50`, the 00536da0 result and three pending zero words pushed at entry (RET 0x1C). It stamps vtable literal `0x5b2d54` into `[receiver]`.
2. It computes `edi = (signed(render_display_actual_width_00619784)/2) - (signed(data_005b2d48)/2)`, evaluates on x87 `float(data_005b2d4c) * double(data_005b2b00)` stored to a local float, then `(height/2) - (product * sky_select_three_005b2600 * audio_voice_selector_scale_005b23f0)` and converts the live ST0 through `audio_stream_ftol_005a0f98()` into EBP.
3. In three successive blocks it allocates `0x104` bytes through `startup_network_allocate_0059ef90`; on success it resolves IDs `0x46bc`, `0x46bd`, `0x46be` through `0041e160`/`00536da0`, calls `0041b140` with the block as receiver and six stack words (pending 1, 00536da0 result, `data_005b2d4c`, `data_005b2d48`, EBP and EDI; RET 0x18), and stores the result in `[receiver+0x120]`, `[receiver+0x124]`, `[receiver+0x128]`; allocation failure stores zero. Between blocks it forms `float(EBP) + stored_product` on x87 and calls `audio_stream_ftol_005a0f98()` again so EBP feeds the next block.

## ABI

The requested mangling is `__fastcall` with `unsigned int` return and two pointer arguments; the body reads ECX as receiver, ignores EDX, takes no stack argument and ends in a plain `ret` after restoring EBX/EBP/ESI/EDI. `dumpbin /symbols` of the compiled body object shows `?callee_0042a440@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0042a440(void *,void *)`).

## State ownership

- Reused canonical `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (same VA also declared as `render_allocate_0059ef90`, `render_display_allocate_0059ef90` and another `startup_network_allocate`; admitted build defines this one) and `porsche/application_heap_init.hpp` `application_object_heap_name_005e8e50[32]`. **Owner conflicts for `005e8e50` recorded:** `porsche/network_groups.hpp` `network_group_text_005e8e50`, Run521 `empty_005e8e50`, Run652/Run976 `file_null_name_005e8e50`, and `application_core_address_005e8e50`.
- Reused canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` and `render_display_actual_height_00619788` (`uint32_t` scalars). **Owner conflicts recorded:** Run1568 declares both as `uint32_t[0x400]`; Run1580 aliases scalar spellings to the same cells.
- Reused owned Run1583 `callee_0041e160` (cdecl, no args), Run1625 `callee_00536da0` (cdecl, two args) and Run522 `audio_stream_ftol_005a0f98` (cdecl, consumes live ST0 and returns signed 64-bit in EDX:EAX).
- `005b2600`: reused `sky_select_three_005b2600` (`float`; Run920's sole canonical scalar per Run980, also used by Run917/949/1003/1441/1442/1514/1515/1528). **Owner conflicts recorded:** `audio_voice_three_005b2600` (Run1336/Run1573) and `data_005b2600` uint32 (Run1167/Run1466).
- `005b23f0`: reused `audio_voice_selector_scale_005b23f0` (`float`; admitted Run1570 defines this spelling). **Owner conflicts recorded:** `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`.
- New cells with no prior owner found: `005b2b00` (double), `005b2d40`, `005b2d44`, `005b2d48`, `005b2d4c` (dword scalars). Literal-only operand with no data owner: vtable address `005b2d54`.
- Unowned direct callees with transport-only declarations in `startup_layer_0042a440_1679_owner.hpp`: `0041a510` (ECX receiver + 7 stack words, RET 0x1C) and `0041b140` (ECX receiver + 6 stack words, RET 0x18).
- Generator correction: `fsubp st(1)` was corrected to `fsubp st(1), st`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042a440-1679/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 31/31 mutations detected** (`id-first`, `cell-2d40`, `cell-2d44`, `string-arg`, `a510-receiver`, `vtable-literal`, `width-cell`, `height-cell`, `fild-cell`, `fmul-qword`, `half-width`, `diff-sign`, `fmul-sky`, `fmul-scale`, `id-second`, `id-third`, `id-fourth`, `pending-one`, `alloc1-size`, `alloc2-size`, `alloc3-size`, `alloc1-branch`, `alloc2-branch`, `alloc3-branch`, `block1-self`, `block1-arg-edx`, `block1-arg-pair`, `block3-arg`, `field-120`, `field-124`, `field-128`). Four x87 control words cross 20 scenarios varying both half-sized signed display dimensions, scalar/double multipliers, all three block allocations succeeding and failing individually, endpoint return values, and converter inputs. Each case compares the whole 0x10000-byte arena, all 10 data cells plus heap-name buffer, ordered call log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all thirty-one controls. A proposed `block2-self` anchor had zero matches in the generated source and was not part of the final config.

## Admission

Unowned direct callees admission would expose: `0041a510`, `0041b140` (2 distinct). Data/spelling conflicts at `005b2600`, `005b23f0`, `005e8e50` and `00619784`/`00619788` remain recorded; new cells `005b2b00`, `005b2d40`, `005b2d44`, `005b2d48`, `005b2d4c` have no prior owner. No startup or gameplay acceptance.
