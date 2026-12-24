# Run1980: startup layer 00459200

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 88-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 88-byte body at `00459200..00459257` (automatic-index extent `body_bytes=88`, checked against the SHA-checked file-backed PE bytes `578bf98b470c8b480485c97447a1308162008b481083b92c0100000275368b5070566a008b4a048b710ce841e60d008b4424108b4c240c50518b4f0ce81fecffff8b1530816200568b42708b4804e81de60d005e5fc20800`, body hash `1a4592118967d90f00eff1b30508eb65fed69eb99a6fe39585504723ec0d3072`), the requested `?startup_vtable_callee_00459200@porsche@@YIXPAX00H@Z` (`void __fastcall porsche::startup_vtable_callee_00459200(void *,void *,void *,int)`). Thirty instructions end at the single `ret 8` at `00459255`; eight `0x90` padding bytes follow (`00459258..0045925f`) to the next indexed entry at `00459260`. No index entry overlaps or lies inside the body. `gen-body` was run without `--supplement` because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no mid-function entry; internal jumps stay in the body. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects of attempt 002. [Scope evidence](scope-evidence.json) pins all 30 instructions, the body hash, the two absolute data operands and three call relocations, and the sole exit; [relocation table](relocation_table.inc) maps data immediate offsets `0x00e` and `0x043` and call opcode offsets `0x02a`, `0x03c` and `0x04e`.

The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`, and unresolved in `build-1966.log` from Run1457's caller declaration.

## Recovered behavior

`void __fastcall startup_vtable_callee_00459200(void* self, void* unused_edx, void* buf, int zero)`: ECX is the receiver, EDX is ignored, the two stack arguments are `buf` and `zero`, and the body ends with `ret 8`. It reads `object = [self+0xc]` and returns early if `[object+4] == 0`. Otherwise it reads the canonical `render_display_00628130` pointer, loads `[display+0x10]` and returns early unless the dword at `[+0x12c]` equals `2`. On the active path it loads `receiver = [[display+0x70]+4]`, captures `esi = [receiver+0xc]`, calls `00537870(receiver, unused_edx, 0)`, calls `00457e60(self=[self+0xc], unused_edx, buf, zero)`, then calls `00537870(receiver=[[display+0x70]+4], unused_edx, esi)`. It writes no absolute data cells, returns no value, preserves EBX/ESI/EDI/EBP and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_00459200_1980_owner.hpp](startup_layer_00459200_1980_owner.hpp). No canonical `porsche/` declaration exists for this VA itself. Data cell `00628130` reuses canonical `render_display_00628130` (`RenderDisplay*`, `porsche/render_startup.hpp`); admitted `porsche_original.lib` defines `?render_display_00628130@porsche@@3PAURenderDisplay@1@A` (SECT3). **Data-cell owner conflicts recorded**: Run1140/Run1198 `data_00628130` (uint32), Run1459 `application_core_00628130` (void*), Run1466 `data_00628130` (uint32*), Run1469 `data_00628130` (uint32), Run1567 `application_core_address_00628130[0x400]`; this packet uses the admitted canonical `render_display_00628130`.

Unowned direct callees admission would expose (each declared in the owner header; no registry owner and no canonical `porsche/` declaration):

- `00537870` (`callee_00537870`, `void __fastcall(void*, void*, int)`): 21-byte fastcall with one stack argument and `ret 4`; stores the argument at `[self+0xc]` and calls `540480(0x39, argument)` cdecl. Ghidra `prototypes.h` infers `void __thiscall FUN_00537870(int, undefined4)`.
- `00457e60` (`callee_00457e60`, `void __fastcall(void*, void*, int, char)`): 355-byte fastcall with two stack arguments and `ret 8`; Ghidra `prototypes.h` infers `void __thiscall FUN_00457e60(int, int, char)`.

Both rebuilt signatures use the repository's thiscall-shaped `__fastcall` form matching the observed ECX/EDX/stack ABI (declaration-style conflict with Ghidra `__thiscall` recorded). No other data-cell conflicts and no x87 use.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00459200-1980/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`early-branch`, `state-branch`, `state-value`, `state-offset`, `first-call-arg`, `second-call-order`, `esi-offset`, `middle-self-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena and valid display/sub/tail/receiver structures for every scenario: five have `[object+4] == 0` (early skip), five have nonzero `[object+4]` but state != 2 (five state-skip), and ten take the active path with state == 2; the stack `zero` word cycles through `{0,1,2,0xff,0x100,0x12345678,-1,0x7f,0x80,0x10000}`. Both `render_display_00628130` data operands and all three direct calls are patched to logging stubs; each case resets the arena, globals and log between original and C++ invocations and compares the whole arena, ordered call log with all arguments (including `char` low byte), EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: base 160 comparisons passed, but mutation `second-receiver-offset` (changing the second `00537870` receiver from `[[display+0x70]+4]` to `[[display+0x70]+8]`) was non-material because the fixture initialized `tail+4` and `tail+8` to the same pointer; the mutation executable exited 0 with PASS. The control was dropped rather than kept as a false control. Attempt 001 is preserved.
- Attempt 002: PASS with all eight remaining material controls; no other dropped controls.

## Admission

No unowned direct callees are admitted by this packet itself; admission would expose the newly declared unowned `00537870` (`callee_00537870`) and `00457e60` (`callee_00457e60`) listed above. The `00628130` data cell is reused from the canonical admitted owner; competing spellings are recorded above. Live-tree snapshot at handoff: 142 of the 168 baseline free-1953 function VAs remain unprovided under the live-tree scan (138 excluding the four ineligible 3DNow!/mid-function VAs); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
