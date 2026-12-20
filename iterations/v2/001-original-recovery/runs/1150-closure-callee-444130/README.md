# Run1150: closure callee 00444130

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 5 mutations detected.

One 1868-byte body at `00444130..0044487b`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00444130`.

## Recovered behavior

`void __cdecl child_00444130(void* dst, void* src, std::uint32_t flag, std::uint32_t format, void* palette_table, std::int32_t offset1, std::int32_t offset2)`. Seven stack arguments, `RET`.

A bounded bitmap decoder/blitter with three output paths selected by `format` (`0x20` dword, `0x613` and `0x115c` word) and by `render_descriptor_bits_00537f90(src)` (`8` or `0x20`), gated by the flag byte:

- The 8-bit path reserves a 0x41c scratch frame through the alloca probe `005a1e90`, expands 255 palette entries returned by `render_resource_node_palette_00537fb0(src)` (blending against `[src+0x10]` palette bytes), and writes decoded rows into `[dst+0x28]` with stride `[dst+4]`, using the source rect at `src+4/src+6`, the packed scale words in `[src+0xc]`, the table `palette_table[index]` and the offsets `offset1/offset2`.
- The 0x20 path copies dword texels; the 0x613 and 0x115c paths write 16-bit texels with per-channel packing.
- The tail path binds the destination texture (`00534480`), runs `0053d780`, draws with `0053d570` and ends with `00534550`.

Every exit restores `ESP` from EBP and pops EBX/ESI/EDI; the body returns void.

## State ownership

Registry-owned callees reused by name: `render_descriptor_bits_00537f90` (owner `521-render-initialize`), `render_resource_node_palette_00537fb0` (owner `537-render-resource-descriptor-cleanup`), `render_display_texture_bind_00534480` (owner `521-render-initialize`, also declared in `splash_progress.hpp`), `splash_progress_driver_draw_0053d570` (owner `890-splash-progress-driver-draw`) and `window_shutdown_prepare_00534550` (owner `window_shutdown.cpp`; `splash_progress.hpp` declares the same VA too).

New boundary declarations (no registry owner yet): `callee_005a1e90` (alloca probe, size in EAX, modeled in the fixture as pop-return/move-ESP/push-return) and `callee_0053d780` (cdecl, no arguments).

No owner conflict for `00444130`. The fixture's arena blocks are proof-only transport and claim no production object layout.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-closure-callee-444130-1150/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the descriptor-bits result (`8`, `0x20`, `0x10`), the flag byte, all four format values, the source rectangle, the packed scale words, the palette indices and both offsets. Each case compares the ordered endpoint log with arguments, the whole arena (including the destination buffer and scratch-adjacent state), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the path selector, the palette blend constant, the `0x613` format test, the scratch record slot and the blue-channel source.

Dropped controls (non-material, attempts 002 and 003): `palette-loop-count` (the palette scratch is not read back, so one fewer expansion iteration is unobservable) and `alloca-alignment` (the alignment add is masked to 32 bytes, so `0x1f` and `0x1e` are equivalent). Attempt 001 is preserved as a compile failure (`__declspec(naked)` on a declaration, removed from the header).

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the two still-unowned direct callees above. No startup or gameplay acceptance.
