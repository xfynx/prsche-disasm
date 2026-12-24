# Run1929: startup layer 00539180

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 36-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 001: PASS, 10 mutations detected.

One 36-byte body at `00539180..005391a3` (index extent `body_bytes=36`, checked against the SHA-checked file-backed PE bytes; body hash `1f04c9099a224570541af2c2879374b3a33f708a243d3d75630f0275006208f2`), the requested `?sink_00539180@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00539180(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1893 occurrences are transport/call declarations only), and unresolved in `build-1878.log`. No 3DNow!, no external-handler jump, no internal branch and no x87 use. `dumpbin /symbols` confirms `?sink_00539180@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`). [Scope evidence](scope-evidence.json) pins all 9 instructions, the body hash and the two absolute data relocations (`+0x005` slot 006bd970, `+0x019` cell 0069e0d4); [relocation table](relocation_table.inc) binds both operands.

## Recovered behavior

`void __fastcall sink_00539180(void* self, void* unused_edx)`: ECX is the receiver, EDX is ignored, there are no stack arguments and the body ends in a plain `ret`. It saves ESI on the stack, loads `ESI = ECX`, and calls the no-argument stdcall function pointer in THRASH export slot 24 (`006bd970`, equivalent to `render_display_flush_006bd970()`). It then loads `EAX = dword [self+0x1c8]`, pops ESI, writes `dword [EAX+0x14] = 0`, loads `ECX = dword [render_driver_context_0069e0d4]`, writes `dword [ECX] = 0`, and returns with EAX still holding the `[self+0x1c8]` pointer. No other memory is touched and no x87 state is used.

## State ownership

Canonical `porsche/` declarations reused (`source/include/porsche`):

- `006bd910` `render_thrash_exports_006bd910[43]` (`render_loader.hpp`), admitted definition in `source/recovered/Porsche.exe/render_loader.cpp`; slot 24 is `006bd970`.
- `006bd970` `render_display_flush_006bd970` (`render_display.hpp`, `void __stdcall(void)`) is used for the fixture endpoint. Endpoint name conflict recorded: `porsche/game_setup.hpp` `game_setup_render_prepare_006bd970()` declares the same `void __stdcall(void)` ABI at the same slot; no canonical name choice is hidden.

Run-local data-cell declaration reused: `render_driver_context_0069e0d4` (`void*`, Run515 definition/header; also reused by Run518/Run525/Run797/Run979/Run1769). Ghidra `Global::DAT_0069e0d4` reports conflict=true across `int *` (005390d0), `int` (many consumers), `undefined4 *` (00539180) and `undefined4` (00538ab0/00538ce0) over the same 4-byte cell. No competing C++ storage owner was found; the Run515 `void*` cell is reused and the Ghidra identity variants are recorded rather than silently picking one.

No new data cells, no other owner conflicts and no unowned direct callees. Admission exposes one already-declared canonical THRASH endpoint conflict (`006bd970`) but no new unowned function boundary; it reuses `render_driver_context_0069e0d4` storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539180-1929/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating receiver (`self+0x1c8`/`+0x1cc` point at valid distinct child objects), rotating child and context placements, and distinct initial nonzero values in all cleared fields. Slot 24 holds the canonical flush stub and slot 23 an alternate logging stub (APIs identical) so call-cell mutations diverge in the call log rather than faulting. Every data relocation asserts the original absolute operand and patches it to the canonical THRASH slot / context cell. Each case resets the arena, the `render_driver_context_0069e0d4` pointer, all 43 THRASH slots and the ordered log between original and C++ invocations, and compares the whole arena, THRASH array, context pointer, ordered callback log, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 10 material controls (`field-offset`, `clear-field-offset`, `clear-field-value`, `context-load`, `context-clear-offset`, `context-clear-value`, `flush-call-cell`, `flush-call-skip`, `esi-save`, `stack-unwind`). No failed attempts and no dropped controls.

## Admission

Admission exposes no new unowned direct callee (the sole callee is memory-indirect through canonical THRASH slot 24). It binds the canonical array slot 24 and the reused `render_driver_context_0069e0d4` data cell; the `006bd970` endpoint name conflict and the Ghidra `0069e0d4` identity conflict are recorded above. No startup or gameplay acceptance.
