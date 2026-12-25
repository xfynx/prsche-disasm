# Run2181: startup layer 0042e8b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 354-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 30/30 material mutations detected.

One 354-byte body at `0042e8b0..0042ea11` (automatic-index `body_bytes=354`, checked against the SHA-checked file-backed PE bytes; body hash `7d0c44082e61a39bb16ca055fe36f48deddf905544f2ae8789d44a9bf1c8f449`, plain `ret 0x20` at `0042ea0f`), the build-2167 unresolved symbol `?sink_0042e8b0@porsche@@YIIPAX0IIIIIIII@Z` (`unsigned int __fastcall porsche::sink_0042e8b0(void*, void*, unsigned int x8)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1673/Run1680/Run1700 only declare and call it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 121 instructions, the body hash, 5 direct-call relocations and 2 absolute data operands. No ABI correction: the requested fastcall ABI (ECX receiver, ignored EDX, 8 stack dwords, RET 0x20, EAX return) matches the body.

## Recovered behavior

`unsigned int __fastcall sink_0042e8b0(self, unused_edx, a1..a8)`: ECX is the receiver `self`, EDX is ignored, and eight stack words are consumed by `ret 0x20`; EAX returns `self`.

- It saves stack args 5..8 into `[self+0x79c]`, `[self+0x7a0]`, `[self+0x7a4]`, `[self+0x7a8]`, sets `[self+0x7ac] = -1`, and writes the literal vtable address `0x005b3078` into `[self]`.
- It allocates `0x34` bytes via `startup_network_allocate_0059ef90(0x34)`. On success it builds nine fastcall stack arguments (0xff000000 and results of the no-argument `sink_00420490` and `sink_00420600` helpers) and calls `sink_00430ed0` with ECX=allocation; on allocation failure EAX is zeroed. The result (or zero) is stored at `[self+0x784]` and passed as ECX receiver to `sink_00431400`.
- It calls `sink_00431400` with arg1=`data_005ccfc0` ("x"), arg2/arg3 = addresses of its own stack slots for args 8 and 6, arg4=`self+0x798`, arg5=`self+0x794`.
- If stack arg5 (`count`) is positive, it sums `count` dwords from the array pointer in arg7 into `[self+0x790]`; then computes `[self+0x788] = a1 + ((a3 - a1 - sum) >> 1)` (signed rounding via cdq/sub/sar) and `[self+0x78c] = a2 + ((a4 - 20*(a6+1) - a2) >> 1)`.
- It copies the NUL-terminated 2-byte string `data_005ccdc0` (" \0") into 48 consecutive `0x20`-byte records beginning at `self+4`, then zeroes 48 flag bytes at `self+0x604 + 8*k` (`k=0..47`), restores callee-saved registers and returns `self` in EAX.

## State ownership

Owner declarations are in [startup_layer_0042e8b0_2181_owner.hpp](startup_layer_0042e8b0_2181_owner.hpp).

Canonical `porsche/` declaration reused: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`, `void* __cdecl(uint32)`; admitted `porsche_original.lib` defines it). Duplicate owners recorded: the same VA `0059ef90` is also declared as `render_allocate_0059ef90` (`porsche/render_startup.hpp`) and `render_display_allocate_0059ef90` (`porsche/render_display.hpp`), both defined in `porsche_recovered_links.lib`; this packet uses the original-library spelling.

Provided callees reused: `sink_00420490` and `sink_00420600` (`unsigned int __cdecl()`, Run1741/Run1742 providers in `porsche_game_entry_bridges.lib`) and `sink_00431400` (`?sink_00431400@porsche@@YIXPAX0IIIII@Z`, `unsigned int __fastcall(void*, void*, uint32 x5)`, RET 0x14; provided in `porsche_game_entry_bridges.lib`). Run1687/Run1700 had spelled `sink_00431400` with `void` return, but the admitted symbol is the `unsigned int` return spelling; any caller that must bind to it should align to `YIXPAX0IIIII@Z`.

**Unowned callees admission would expose:** `sink_00430ed0` at `00430ed0` (`unsigned int __fastcall(void*, void*, uint32 x9)`, RET 0x24), still unresolved in `build-2167.log` under both `?sink_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z` and `?callee_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z`. Its body is not recovered here.

Data cells: `005ccfc0` `data_005ccfc0` is a new read-only NUL-terminated string cell `"x"` (PE bytes `78 00`); no prior owner found. `005ccdc0` `data_005ccdc0` reuses the existing Run1727/Run1780 owner (`extern const char data_005ccdc0[] = " ";`, PE bytes `20 00`). `005b3078` is a literal-only vtable address stored into `[self]`; it is not dereferenced by this body and no data owner is claimed. No data-cell owner conflicts found for these cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0042e8b0-2181/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 30/30 mutations detected** (`field79c-value`, `vtable-store`, `alloc-size`, `field7a0-offset`, `field7a8-value`, `field7ac-value`, `skip-alloc`, `skip-420490`, `skip-420600`, `arg-420600`, `skip-430ed0`, `store784-offset`, `skip-431400`, `data-string`, `out-ptr5`, `out-ptr4`, `stack-ptr-ecx`, `stack-ptr-edx`, `sum-add`, `geom-sub1`, `geom-sub2`, `geom-sar`, `geom-lea`, `geom-shr`, `copy-count`, `copy-data`, `copy-stride`, `zero-stride`, `zero-outer`, `ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating self placements, allocation success/failure paths, counts that are zero, negative, small positive and large positive with arena-backed sum arrays, and varied signed/unsigned geometry arguments and output slots. Endpoint stubs log the allocation size/result, both no-argument helper results, all nine `sink_00430ed0` arguments, the receiver passed to `sink_00431400`, all five arguments with normalized arena/stack pointers and the string bytes; the `sink_00431400` stub writes deterministic markers through arena output pointers (`self+0x794/+0x798`). The fixture asserts and patches the two raw absolute data operands and all five raw call displacements. Each case resets arena and log between original and C++ invocations and compares the whole arena, ordered log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 compiled and passed the base `/Od` and `/O2` fixture comparisons but failed the `stack-ptr-ecx` mutation with a fault (exit 11): that mutation redirects a stack-slot output pointer onto the active `count` stack argument, and the proof stub wrote through it, making the subsequent sum loop run out of bounds. The fixture was corrected to write only through arena pointers (`write_if` checks arena bounds) while still logging and comparing every normalized pointer value; attempt 002 passed all 30 retained controls. No controls were dropped.

## Admission

This packet provides `?sink_0042e8b0@porsche@@YIIPAX0IIIIIIII@Z`, reuses `startup_network_allocate_0059ef90`, `sink_00420490`, `sink_00420600` and `sink_00431400`, adds the string cell `data_005ccfc0`, reuses `data_005ccdc0`, exposes the unowned callee `sink_00430ed0` and records the duplicate `0059ef90`/`sink_00431400` spelling conflicts above. No registry update, commit or push; no startup or gameplay acceptance.
