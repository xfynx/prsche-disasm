# Run1774: startup layer 00436860

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 233-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 22 mutations detected.

One 233-byte body at `00436860..00436949` (body hash `ceede6e78e4725e469d6ac2368f42f705927f27ac477064e0cabd1a03ff0659c`), the requested `?sink_00436860@porsche@@YIPAXPAX0@Z` (`void* __fastcall porsche::sink_00436860(void*,void*)`). The automatic-index extent (233 bytes) matches the SHA-checked file-backed PE bytes: 93 instructions, two exits: plain `ret` at `00436939` and `00436948`, followed by `0x90` padding and the next function; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 3 data relocations and 11 direct calls (two each to `0059ef90`, `00420490`, `00420600`, `00430ed0`; one each to `0042a360`, `00431400`, `005a0f98`).

## Recovered behavior

A fastcall constructor-like layer setup. ECX is the receiver and is returned in EAX on both exits; EDX is ignored and no stack argument is consumed. It first calls `callee_0042a360(self, 0)` (fastcall receiver + one stack arg, `ret 4`), stores the vtable literal `0x5b34d8` at `[self]`, zeroes EBX/EBP, and allocates `0x34` bytes through `startup_network_allocate_0059ef90`.

On first-allocation success it stages six pending stack words (`0,0,0,0,0,0`), calls `sink_00420490()` (cdecl, no args, leaves those words), pushes its return (seventh word), pushes `-1` (eighth), calls `sink_00420600()` (cdecl, no args, leaves all words), pushes its return (ninth), and calls `sink_00430ed0` with ECX=the allocated block and nine stack words (`ret 0x24`, callee cleans all nine). The result is stored at `[self+0x10]`; on allocation failure zero is stored there.

It then stores `0xc8` at `[self+0x1c]`, loads `data_006577d4`, computes `EDX = ((count*3)*5)*2 + 0x46 = 30*count + 0x46` and stores it at `[self+0x20]`. It sets up four local pointer slots (`esp+0x10`, `+0x14`, `+0x18`, `+0x1c`), pushes those four pointers in order, pushes the address `data_005cd238` (`"X"`), sets ECX to the first `00430ed0` result (or zero on allocation failure) and calls `sink_00431400` (fastcall receiver + five stack words, `ret 0x14`). It then evaluates `[esp+0x10] * audio_voice_selector_scale_005b23f0 + [esp+0x10]` on x87 and calls `audio_stream_ftol_005a0f98` (consumes ST0, returns EDX:EAX), storing EAX at `[self+0x64]`.

It allocates another `0x34` bytes through `startup_network_allocate_0059ef90`. On second-allocation success it repeats the six-pending-word / `sink_00420490` / `push eax` / `push -1` / `sink_00420600` / `push eax` / `sink_00430ed0(block, nine words)` sequence (first pending word `0`, third word `1`, others zero), storing the result at `[self+0x14]`; on allocation failure it stores zero there. Both paths restore EDI/ESI/EBP/EBX, release `0x10` bytes and return `self` in EAX with plain `ret`. The x87 stack is net-zero apart from the conversion.

## State ownership

Owner declarations are in [startup_layer_00436860_1774_owner.hpp](startup_layer_00436860_1774_owner.hpp).

- Canonical `porsche/` declaration reused: `startup_network_allocate_0059ef90` from `porsche/application_alloc.hpp` (`void* __cdecl(std::uint32_t)`; conflict noted in Run1680/Run1684: same VA also declared as `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, and `startup_network_allocate` in `startup_services.hpp`; admitted build defines the `application_alloc.hpp` spelling).
- `005b23f0`: reused existing owner spelling `audio_voice_selector_scale_005b23f0` (`float`, no canonical `porsche/` header). **Owner conflicts recorded:** `render_surface_half_005b23f0`, `data_005b23f0`, `const_005b23f0`, `session_cell_005b23f0`, `startup_const_005b23f0`, `float_005b23f0`, `constant_005b23f0`.
- `006577d4`: new cell with no prior owner found: `data_006577d4` (`std::int32_t`; Ghidra `DAT_006577d4` int; Ghidra consumers `00427660`, `00436860`, `00436dd0`).
- `005cd238`: new cell with no prior owner found: `data_005cd238` (2-byte read-only NUL-terminated string `"X"`; Ghidra `DAT_005cd238` undefined 1 byte). Passed as the first stack argument of `sink_00431400`.
- Literal-only operand without a data owner (left as original literal): `005b34d8` vtable address stored at `[self]` (Ghidra `PTR_FUN_005b34d8` points to function `00436950`; no data owner found).
- Owned callees reused: `0042a360` `callee_0042a360` (`void __fastcall(void*,void*,uint32_t)`, ECX receiver + one stack arg, `ret 4`; Run1647 spelling; build-1754 also lists alternate requested spelling `sink_0042a360` at the same VA, recorded as a spelling conflict); `00420490` `sink_00420490` (`unsigned int __cdecl()`, Run1741 provider); `00420600` `sink_00420600` (`unsigned int __cdecl()`, Run1742 provider); `005a0f98` `audio_stream_ftol_005a0f98` (`std::int64_t __cdecl()`, consumes live ST0, Run522).
- Unowned direct callees with transport-only declarations: `00430ed0` `sink_00430ed0` (`unsigned int __fastcall(void*,void*,uint32_t x9)`, `ret 0x24`; existing boundary name used by Runs1647/1683/1684/1687/1693/1697/1704/1705) and `00431400` `sink_00431400` (`void __fastcall(void*,void*,uint32_t x5)`, `ret 0x14`; existing boundary name and assigned to concurrent Run1767). Both are unprovided in the build-1754 baseline. The fixture stubs implement the logged return/pointer-write effects used by the body (`00431400` fills its four pointer args with deterministic floats).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00436860-1774/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 22/22 mutations detected** (`base-arg`, `vtable-literal`, `alloc1-size`, `block1-pending`, `alloc1-test`, `store-10`, `store-1c`, `count-load`, `count-mul1`, `count-mul2`, `count-const`, `store-20`, `pointer-lea`, `string-arg`, `sink-ecx`, `scale-op`, `fadd-op`, `store-64`, `alloc2-size`, `block2-arg`, `alloc2-test`, `second-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering all four first/second allocation success/failure combinations, positive/negative/zero `006577d4`, varying scale, receiver placement, stub results and stub-written frame floats. Each case resets the arena, data cells and ordered logs, then compares the whole arena (receiver fields, allocation blocks, vtable literal), all data cells, ordered log with arguments (including the ftol result), EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 22 material controls. Config generation dropped the non-unique anchor `block1-arg` (2 occurrences: the identical `push eax; push -1; call sink_00420600` sequence appears in both allocation blocks; the second block is covered by `block2-arg` and the first block by `block1-pending`). No failed attempts.

## Admission

Unowned direct callees admission would expose `0042a360`, `00430ed0` and `00431400` (3 distinct; `00431400` is assigned to concurrent Run1767). Owned providers `00420490`, `00420600`, `0059ef90` and `005a0f98` are not unowned. Owner conflicts at `005b23f0` and the `0042a360` spelling conflict remain recorded; new cells `006577d4` and `005cd238` have no prior owner. No startup or gameplay acceptance.
