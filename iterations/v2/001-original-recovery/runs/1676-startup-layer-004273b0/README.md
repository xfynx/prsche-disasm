# Run1676: startup layer 004273b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 403-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 20 mutations detected.

One 403-byte body at `004273b0..00427542`, the requested `?callee_004273b0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004273b0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all the instructions, the body hash, 33 relocations (22 data operands and 11 direct calls) plus 8 indirect vtable calls, and the three `ret` exits at `004274c6`, `00427542` (both shared epilogues at `004274c3` and `0042753f`).

## Recovered behavior

The body ignores ECX/EDX. It first runs two bit-gated lazy initializers on `data_0060ca01`:

1. If bit 0 is clear, it sets bit 0, calls `sink_0041e9a0`, and stores the returned AL in `data_0060c9f8`. If bit 1 is clear it sets bit 1, calls `sink_0041e7a0`, and stores the returned AL in `data_0060c9a8`. Each call consumes its own flag bit so later invocations skip it.
2. If `frame_compact_vector_0060c9c4` is non-null and `((end-begin)>>3) != 0` (the compact frame vector is non-empty), it returns immediately with EAX still equal to that vector pointer.
3. Otherwise it calls `sink_0041e840` and tests AL:
   - **Enable path (AL != 0):** calls `sink_0041e720`; calls `sink_0041e7a0` and, if AL != 0, sets `data_0060c9a8 = 1`, calls `sink_0041e6e0`, loads `sim_obj_0060ca34`, pushes 2 and calls its vtable slot `+0x14` (callee cleans the stack word); if AL == 0 sets `data_0060c9a8 = 0`. It then calls `sink_0041e9a0` and, if AL != 0, sets `data_0060c9f8 = 1`, calls `sink_0041e750`, loads `sim_obj_0060ca3c`, pushes 2 and calls its vtable slot `+0x14`; if AL == 0 sets `data_0060c9f8 = 0`. Finally it walks the 8-byte entries of `frame_callback_vector_0060c9f4`: for each entry whose byte `+4` is non-zero and byte `+6` is zero, it calls the entry object's vtable slot `+0x18` (ECX = object, no stack argument); if that returns anything other than 2, it reloads the entry object and calls its slot `+0x14` with pushed argument 2.
   - **Disable path (AL == 0):** calls `sink_0041e710`; if `data_0060c9a8` is non-zero it calls `sink_0041e690`, loads `sim_obj_0060ca34`, pushes 1 and calls slot `+0x14`; if `data_0060c9f8` is non-zero it calls `sink_0041e730`, loads `sim_obj_0060ca3c`, pushes 1 and calls slot `+0x14`. It then walks the same callback entries (byte `+4` non-zero, byte `+6` zero) and calls each entry object's vtable slot `+0x14` with pushed argument 1. All exits restore EBX/ESI/EDI and return with plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and `unsigned int` return; the body reads neither register, takes no stack arguments, restores EBX/ESI/EDI and ends in plain `ret`, so the requested name is kept. `dumpbin /symbols` of the compiled body object shows `?callee_004273b0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_004273b0(void *,void *)`).

## State ownership

- `0060c9c4`: reused tree-owner shape Run1383/Run1592 `frame_compact_vector_0060c9c4` (`FrameVector_400*`, begin at +0, end at +4). **Owner conflict recorded:** Run1568 spells the same cell `std::uint32_t data_0060c9c4[0x400]` (Run1580 aliases the two names).
- `0060c9f4`: reused tree-owner shape Run400/Run1634 `frame_callback_vector_0060c9f4` (`FrameVector_400*`). **Owner conflict recorded:** Run1568 spells it `std::uint32_t data_0060c9f4[0x400]`.
- `0060ca34`: reused Run813/Run1628 `sim_obj_0060ca34` (`VirtualDeleteSlot0_400*`). **Owner conflict recorded:** Run1568 spells it `std::uint32_t data_0060ca34[0x400]`; Run1580 aliases the two names.
- `0060ca3c`: reused Run813/Run1629 `sim_obj_0060ca3c` (`VirtualDeleteSlot0_400*`). **Owner conflict recorded:** Run1568 spells it `std::uint32_t data_0060ca3c[0x400]`; Run1580 aliases the two names.
- New cells with no canonical owner found: `data_0060ca01` (`std::uint8_t` flag bits), `data_0060c9f8` and `data_0060c9a8` (`std::uint8_t` state bytes written from the direct-callee AL results or the enable-path constants).
- Unowned direct callees with transport-only declarations in `startup_layer_004273b0_1676_owner.hpp`: `0041e9a0`, `0041e7a0`, `0041e840`, `0041e720`, `0041e6e0`, `0041e750`, `0041e710`, `0041e690`, `0041e730` (9 distinct, all cdecl no-argument returning a value in EAX).
- Unidentified virtual boundaries: vtable slot `+0x14` on `sim_obj_0060ca34`/`sim_obj_0060ca3c` and on the callback-entry objects (one pushed argument, callee RET 4), and slot `+0x18` on the callback-entry objects (no stack argument, returns a value compared with 2). Both slots are unowned; the fixture supplies bounded naked vtable stubs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004273b0-1676/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 20/20 mutations detected** (`flag1-branch`, `flag1-bit`, `flag2-branch`, `flag2-bit`, `vec-branch`, `gate-840-branch`, `enable-7a0-branch`, `enable-slot34-arg`, `enable-slot34-recv`, `enable-9a0-branch`, `enable-slot3c-arg`, `enable-state-zero`, `cb-count-shift`, `cb-skip4-branch`, `cb-slot18-cmp`, `cb-slot14-arg`, `disable-a8-branch`, `disable-slot34-arg`, `disable-cb-arg`, `flag2-store`). Four x87 control words cross 20 scenarios covering all four initial `data_0060ca01` bit combinations, null/zero/non-empty compact frame vectors (early return), enable and disable paths, nested zero/non-zero stub returns, both state-byte presets, and callback vectors of 0..4 entries exercising both skip bytes, slot `+0x18` returning 2 and non-2, and slot `+0x14` with argument 1 and 2. Each case compares the whole 0x2000-byte arena (vectors and callback entries), all seven cells, ordered call log with stub ids and arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

None: attempt 001 passed with all twenty controls.

## Admission

Unowned direct callees admission would expose: `0041e9a0`, `0041e7a0`, `0041e840`, `0041e720`, `0041e6e0`, `0041e750`, `0041e710`, `0041e690`, `0041e730` (9 distinct), plus the unowned virtual slots `+0x14` and `+0x18` behind the contested object cells and callback entries. Data/spelling conflicts at `0060c9c4`, `0060c9f4`, `0060ca34` and `0060ca3c` remain recorded; new cells `0060ca01`, `0060c9f8`, `0060c9a8` have no prior owner. No startup or gameplay acceptance.
