# Run1928: startup layer 00537b40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 416-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 001: PASS, 16 mutations detected.

One 416-byte body at `00537b40..00537cdf` (index extent `body_bytes=416`, checked against the SHA-checked file-backed PE bytes; body hash `13264a7daa0caf19856a2a2491655f707a95afdc9d24b87e473f2bff68b5005f`), the requested `?sink_00537b40@porsche@@YAXPBXHH@Z` (`void __cdecl porsche::sink_00537b40(void const*, int, int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are call sites in Run1898 only), and unresolved in `build-1878.log`. No 3DNow!, no mid-function external-handler jump; all branches are internal relative labels and the body ends in two plain `ret`s. `dumpbin /symbols` confirms `?sink_00537b40@porsche@@YAXPBXHH@Z` in both the `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`). [Scope evidence](scope-evidence.json) pins all 119 instructions, the body hash, 26 absolute data relocations and six direct-call relocations; [relocation table](relocation_table.inc) binds every data operand and direct call.

## Recovered behavior

`void __cdecl sink_00537b40(void const* descriptor, int x, int y)` with caller-cleaned cdecl arguments and a 0x404-byte local frame.

It first asks `render_descriptor_bits_00537f90(descriptor)` for the descriptor bit count. The palette index is `esi = (bits == 4) ? 0x00 : 0xff`: `ebx = render_pixel_palette_006b4b20[esi]` is saved and `render_pixel_palette_006b4b20[esi] = 0`. If `[window_shutdown_config_005de620 byte 16]` (`window_shutdown_mode_005de630`) is `0` or `0xff`, or dword `[+0x2c]` (`window_shutdown_state_005de64c`) is nonzero, the body takes the transfer path:

- It stores dword `render_choptex_callback_005de784 = 0`. If `bits == 8` and config byte `+0x0d == 0x10`, it calls `sink_005349e0(descriptor, &local_buffer[0x14])`, stores the EAX result in `render_choptex_descriptor_state_006bda08`, writes literal `0x537ce0` into `render_choptex_callback_005de784` and `0x7b` into `render_choptex_mode_005de78c`.
- It calls `render_shape_transfer_00571630(descriptor, x, y, (const void* const*)&render_shape_transfer_table_005de770)`.
- It restores `render_pixel_palette_006b4b20[esi] = ebx`, stores `render_choptex_mode_005de78c = 0`, restores the nonvolatile registers and returns.

Otherwise (middle path) it saves three states through IAT slot `006bd984`: `getstate(0x0a)` -> saved A in ESI, `getstate(1)` -> saved 1 in EBP, `getstate(0x0c)` -> saved C in EBX. If `render_choptex_handle_006a6450` is null it calls IAT slot `006bd934` (no args), follows `[return+0x30]` then `[ptr+0x18] & 3`, picks depth 6 when `&3 == 1` else depth 7, calls `render_choptex_create_00572a90(64, 64, depth, 0)` and stores the returned handle. It then calls IAT slot `006bd97c` (`setstate`) with `(0x0a, 1)`, and with `(0x0c, saved_palette_value)`; reads signed words `[descriptor+6]` (h) and `[descriptor+4]` (w); calls `render_choptex_draw_00572b40(handle, descriptor, x, y, w, h)`; calls `render_choptex_free_00572ee0(handle)`; clears the handle cell to 0; restores state `(0x0c, saved_C)` and `(0x0a, saved_A)` through slot `006bd97c`; calls IAT slot `006bd954` (`set_texture(saved_1)`); then restores nonvolatile registers and returns. The palette entry cleared in the middle path is not restored; the palette restoration happens only in the transfer/early path. No x87 instruction is executed.

## State ownership

Canonical `porsche/` declarations reused (`source/include/porsche`):

- `006bd910` `render_thrash_exports_006bd910[43]` (`render_loader.hpp`), defined in admitted `source/recovered/Porsche.exe/render_loader.cpp`. The four indirect calls are array entries 29 (`006bd984`), 9 (`006bd934`), 27 (`006bd97c`) and 17 (`006bd954`).
- `005de620` `window_shutdown_config_005de620[12]` (`window_shutdown.hpp`), defined in admitted `source/recovered/Porsche.exe/window_shutdown.cpp`. The body's absolute operands `005de630`, `005de64c` and `005de62d` are bound to canonical array offsets `+0x10` (the `window_shutdown_mode_005de630` byte alias), `+0x2c` (`window_shutdown_state_005de64c`, dword index 11) and `+0x0d` (byte 1 of dword index 3).
- Endpoint declarations: `render_display_getstate_006bd984`, `render_display_setstate_006bd97c`, `render_display_set_texture_006bd954` (`render_display.hpp`) and `render_settings_current_device_006bd934` (`render_settings.hpp`). These match the call sites' stack cleanup and argument counts.

Run-local accepted ABI declarations reused for older proved boundaries (`porsche/` has no headers for them): `render_descriptor_bits_00537f90` (Run374/Run521/Run1709), `render_choptex_create_00572a90`, `render_choptex_draw_00572b40`, `render_choptex_free_00572ee0` and `render_choptex_handle_006a6450` (Run890), `render_shape_transfer_00571630` (Run734/Run741) and `render_pixel_palette_006b4b20` (Run380/Run696).

New run-local data-cell declarations (no prior C++ owner found): `render_shape_transfer_table_005de770` (addressed only as argument 4), `render_choptex_callback_005de784` (dword; stores 0 or literal `0x537ce0`), `render_choptex_mode_005de78c` (dword; stores 0 or `0x7b`) and `render_choptex_descriptor_state_006bda08` (dword; stores the `005349e0` return). `render_pixel_palette_006b4b20` is a 256-dword palette (`006b4b20..006b4f1f`).

**Data-cell owner conflicts recorded (not silently resolved):**

- `006bd97c` storage: canonical THRASH array slot 27 (`render_load_thrash_00574fa0` populates `_THRASH_setstate@8`) versus Run1052 `extern int sim_exit_callback_006bd97c` / Run1068 `int sim_exit_callback_006bd97c = 0` (4-byte loader-zero scalar cell in `closure_data_1068.cpp`). Both address the same 4-byte slot; this packet reuses the canonical array slot because the original operand is memory-indirect through the array. Endpoint declarations at the same VA also conflict: `render_display_setstate_006bd97c` (chosen, `void __stdcall(uint32,uint32)`) versus `render_settings_set_state_006bd97c` (`uint32 __stdcall(uint32,uint32)`, different return type) and `render_loader_set_state_006bd97c` (`void __cdecl(uint32,uint32,uint32)`, incompatible three-argument cdecl).
- `006bd984` storage: canonical array slot 29; endpoint name conflict `render_display_getstate_006bd984` (chosen) versus `render_settings_get_state_006bd984` (identical ABI at the same slot). Ghidra `Global::DAT_006bd984` conflict=true (`FARPROC`, `undefined *`, `undefined4`) over the same 4-byte storage.
- `006bd934` storage: canonical array slot 9; endpoint declarations conflict at the same slot: `render_settings_current_device_006bd934` (`const RenderSettingsDevice* __cdecl(void)`, chosen, matches the no-argument call and field offsets) versus `render_loader_about_006bd934` (`const uint32_t* __cdecl(uint32)`, one stack argument wrapper form). Ghidra `Global::DAT_006bd934` conflict=true (`FARPROC`, `undefined *`, `undefined4`).
- `006bd954` storage: canonical array slot 17; endpoint `render_display_set_texture_006bd954`; no competing C++ storage owner found, Ghidra `Global::DAT_006bd954` conflict=true (`FARPROC`, `undefined *`, `undefined4`).
- `006a6450`: Run890 `RenderChopTex* render_choptex_handle_006a6450` versus Run250 `DAT_006a6450` (4-byte scalar `int`, `.ogw$zb`); both are the same 4-byte cell. This packet reuses the Run890 `RenderChopTex*` handle pointer. Ghidra `Global::DAT_006a6450` conflict=false, 4-byte `int`.
- `006b4b20`: Run380/Run696 `std::uint32_t render_pixel_palette_006b4b20[256]`; Ghidra `Global::DAT_006b4b20` conflict=false but reports 1-byte `undefined1`, which cannot cover the body's `esi*4` reads/writes through index 0..255 (1024-byte palette is the observed shape).
- `005de784`, `005de78c`: no prior C++ owner found; Ghidra `Global::DAT_005de784` and `DAT_005de78c` conflict=false but report 1-byte `undefined`, whereas the body executes dword stores (records the width discrepancy; chosen storage is 4-byte dword).
- `005de770`: no prior C++ owner found; Ghidra `Global::PTR_LAB_005de770` conflict=false, 4-byte `undefined *`; body passes only its address.
- `006bda08`: no prior C++ owner found; Ghidra `Global::DAT_006bda08` conflict=false, 4-byte `undefined4`.
- `005de62c` (base of byte operand `005de62d`): Ghidra `Global::DAT_005de62c` conflict=true (`undefined` versus `uint`) over the same bytes; the canonical `window_shutdown_config_005de620[12]` owner holds the bytes and this packet binds the byte at `+0x0d`.

Unowned direct callee admission would expose: `005349e0` (`sink_005349e0(const void*, void*)`, 431-byte cdecl body, `uint32*` return per Ghidra `FUN_005349e0`; absent from `functions.json` and no real definition in `source/recovered` or `runs/*/*.cpp`; not named in `build-1878.log`). The other direct callees (`00537f90`, `00572a90`, `00572b40`, `00572ee0`, `00571630`) already have real definitions in accepted run sources.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00537b40-1928/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, descriptor word pairs, signed x/y coordinates, scenario-varying descriptor bits (4, 8, 0, 5, 12), config byte `+0x0d` (`0x10`/other), dword `+0x2c` (zero/nonzero), mode byte (`0`, `0xff`, 1..7), initial handle null/non-null, create return null/arena pointer, and caps selector bits 0..3. Every direct callee and IAT slot is a deterministic logging boundary; alternate adjacent THRASH slots (8, 16, 26, 28) are safe stubs so cell-swap controls diverge in the log instead of faulting. Every data relocation asserts the original operand and is patched to the canonical array/palette/global symbol; every direct call asserts the raw `e8` opcode and original target. Each case resets the arena, config, palette, handle, callback/mode/descriptor/table cells, THRASH array and ordered log, and compares whole arena, config, palette, handle/cells, all 43 THRASH slots, ordered call log with arguments, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 16 material controls (`palette-index-mask`, `descriptor-bits-compare`, `config-byte-offset`, `sink-call-skip`, `callback-literal`, `mode-literal`, `getstate-key`, `getstate-call-cell`, `device-call-cell`, `setstate-call-cell`, `settexture-call-cell`, `create-handle-store`, `draw-word-offset`, `depth-six`, `free-call-skip`, `stack-unwind`). No failed attempts and no dropped controls.

## Admission

Admission exposes one new unowned direct callee, `005349e0` (`sink_005349e0`, cdecl two args), and introduces references to the canonical `window_shutdown_config_005de620` array, the canonical THRASH array/provided boundaries, the four newly declared `005de770`/`005de784`/`005de78c`/`006bda08` cells, and the `006a6450`/`006b4b20` cells with the owner conflicts recorded above. No startup or gameplay acceptance.
