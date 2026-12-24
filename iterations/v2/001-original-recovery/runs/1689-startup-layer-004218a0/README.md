# Run1689: startup layer 004218a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 523-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 28 mutations detected.

One 523-byte body at `004218a0..00421aaa`, requested as `?callee_004218a0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004218a0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 173 instructions, body hash `a4b0fe599fd45fb6fb17b707ddf7916ef23b05e46957d82a50ce2fcebaf7587e`, 41 relocations (18 absolute-data occurrences and 23 direct call sites) and the two plain `ret` exits at `00421a98` and `00421aaa`.

## Recovered behavior

ECX is the receiver and is returned in EAX; EDX is ignored and no stack argument is consumed. The body first resolves tag `0x46ba` through `callee_0041e160`/`callee_00536da0`, reads `data_005b2af0` and `data_005b2af4`, and calls `sink_0041a510` with receiver, seven stack words (those two cells, `application_object_heap_name_005e8e50`, the `00536da0` result and three zero words). It stores vtable literal `0x5b2b0c` into `[receiver]`, then computes a geometry value from `render_display_actual_width_00619784`, `render_display_actual_height_00619788`, `data_005b2af8`, `data_005b2afc`, the double multiplier `data_005b2b00`, and the floats `session_tick_scalar_005b2404` and `audio_voice_selector_scale_005b23f0`, using `fild`/`fld`/`fmul`/`fsubp` and `audio_stream_ftol_005a0f98`. It then fills four effect slots in order (fields `+0x12c`, `+0x120`, `+0x124`, `+0x128`): each allocates `0x104` bytes through `startup_network_allocate_0059ef90`; on success it resolves tag `0x46b6`..`0x46b9` through `callee_0041e160`/`callee_00536da0` and calls `sink_0041b140` with the allocation in ECX and six stack words (`edi`, `ebp`, `data_005b2af8`, `data_005b2afc`, the `00536da0` result, and the pending `1`); on allocation failure it stores zero. Between the first three slots it computes the next `ebp` with `fild [esp+0x18]; fadd [esp+0x10]; audio_stream_ftol_005a0f98`. All four slot results are stored to the receiver; the function returns the receiver.

## ABI

The requested `unsigned int __fastcall callee_004218a0(void*, void*)` matches the body: ECX is the receiver, EDX is ignored, no stack argument is read and both exits are plain `ret`. `dumpbin /symbols` of `002/od-0.obj` shows `?callee_004218a0@porsche@@YIIPAX0@Z`; the requested mangling is kept exactly.

## State ownership

- Canonical `porsche/` declarations reused: `application_alloc.hpp` `startup_network_allocate_0059ef90`; `application_heap_init.hpp` `application_object_heap_name_005e8e50` (char[32]; conflicts `network_groups.hpp` `network_group_text_005e8e50`, Run521 `empty_005e8e50`, Run652/Run976 `file_null_name_005e8e50`, and `application_core_address_005e8e50` view); `render_display.hpp` `render_display_actual_width_00619784` and `render_display_actual_height_00619788` (uint32 scalars; conflicts Run1568 uint32[0x400] arrays and Run1580 scalar aliases).
- Owned/provided callees reused: `callee_0041e160` (Run1583, cdecl no args), `callee_00536da0` (Run1625, cdecl two args), `audio_stream_ftol_005a0f98` (Run522, cdecl consuming live ST0).
- Existing unowned boundary names reused: `sink_0041a510` (fastcall ECX receiver + 7 stack args, `ret 0x1c`) and `sink_0041b140` (fastcall ECX receiver + 6 stack args, `ret 0x18`), matching the Run1683/Run1684 transport declarations.
- Cells with competing owners: `005b23f0` bound as float `audio_voice_selector_scale_005b23f0` (Run1683/Run1684/startup_data_1570 spelling; conflicts `render_surface_half_005b23f0` const float also bridge-defined, `data_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`, `const_005b23f0`, `float_005b23f0`); `005b2404` bound as const float `session_tick_scalar_005b2404` (Run1008/Run1545/Run1684; conflicts `data_005b2404`, `startup_const_005b2404`, `const_005b2404`, `constant_005b2404`, `float_005b2404`, `session_cell_005b2404`); `005b2b00` bound as double `data_005b2b00` (Run1679 spelling; no admitted source definition; build-1690 unresolved `data_005b2b00` double).
- New cells with no prior owner found: `005b2af0`, `005b2af4`, `005b2af8`, `005b2afc` (signed dwords; Ghidra defined-data values `0x1f4`, `0x145`, `0x8e`, `0x13`). Literal-only operand without a data owner: `005b2b0c` (vtable address stored into `[receiver]`; Ghidra value `00421ab0`), left as the original literal.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004218a0-1689/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 28/28 mutations detected** (`af0-load`, `af4-load`, `tag-initial`, `tag-b1`, `tag-b2`, `push1-b1`, `width-load`, `height-load`, `afc-fild`, `b2b00-op`, `b2404-op`, `b23f0-op`, `fsubp-op`, `vtable-literal`, `sar-edi`, `sub-edi`, `local14-store`, `alloc-size-b1`, `ebx-copy-b1`, `alloc-branch-b1`, `ecx-afc-b2`, `fild18-b1`, `fadd10-b1`, `store-12c`, `store-120`, `store-124`, `final-eax-a`, `fallback-eax`). Four x87 control words cross 20 scenarios varying width/height, all data cells, allocation failure masks (each of the four `0x104` allocations fails in turn, combinations, and all-fail), stub return values and the four slot results. Each case compares the whole arena (receiver object and allocation blocks), the cell snapshot, ordered log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed before any native comparison: `dependency-probe-od-0` compile error C2414 at source line 54 because `gen-body.py` emitted `fsubp st(1)` without the explicit `, st` operand that MSVC inline asm requires. The source was corrected to `fsubp st(1), st` (same bytes, documented here); attempt 002 passed. The failed attempt directory is preserved.
- Non-unique candidate anchors dropped by the config generator: `edx-afc-b1` (2 occurrences), `b140-push-ebp` (2), `store-128` (2). `fsubp-op` became unique after the syntax correction and was kept. No material control was dropped for non-detection.

## Admission

Unowned direct callees admission would expose: `0041a510`, `0041b140` (2 distinct; both existing boundary names). Cells newly owned: `005b2af0`/`af4`/`af8`/`afc`; conflicts recorded at `005b23f0`, `005b2404`, `005b2b00`, `005e8e50`, `00619784`, `00619788`; literal-only `005b2b0c`. No startup or gameplay acceptance.
