# Run2202: startup layer 0045d7f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5/5 material mutations detected.

One 11-byte body at `0045d7f0..0045d7fa` (automatic-index `body_bytes=11`, checked against the SHA-checked file-backed PE bytes; body hash `469393ed36ced545b26d95a6368a3e4fe1d72e3b81b1d5e8919851ec1fd64755`, 2 instructions, final tail jump `0045d7f6`), the unresolved symbol `?sink_0045d7f0@porsche@@YAXXZ` (`void __cdecl porsche::sink_0045d7f0(void)`) in `local/experiments/v2-startup-admission-1188/build-game-data.log` (referenced from `startup_layer_00468ae0_2169.obj`). `dumpbin /symbols` confirms the exact defined symbol `?sink_0045d7f0@porsche@@YAXXZ`, the undefined callee `?callee_0045d1a0@porsche@@YIXPAX0@Z`, and the canonical data reference `?scene_flare_table_00627e48@porsche@@3PAXA` in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-data.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, the absolute data relocation (`00627e48` at operand offset `+0x02`) and the tail-jump relocation (`0045d1a0` at operand offset `+0x07`); there is no `ret` inside the body.

## Recovered behavior

`void __cdecl sink_0045d7f0(void)`: no stack arguments, void result. The body executes `mov ecx, dword ptr [scene_flare_table_00627e48]` followed by `jmp callee_0045d1a0`. It loads the canonical global pointer cell (loader-zero `.bss` head of the scene flare table) into ECX and tail-jumps to 0045d1a0, which ends in plain `ret` with ECX receiver only and no stack arguments, so the caller-visible ABI remains cdecl no-arg/void. No memory is written; EDX and caller registers are otherwise untouched by the body. Caller 00468ae0 calls it with no pushed arguments.

## State ownership

Owner declarations are in [startup_layer_0045d7f0_2202_owner.hpp](startup_layer_0045d7f0_2202_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build spelling and cdecl ABI are retained. Run2169's caller declaration already matches; no caller alignment is needed.

Reused canonical data owner:
- `00627e48` `scene_flare_table_00627e48` (`void*`; canonical declaration in `iterations/v2/001-original-recovery/runs/786-scene-flare-entries-resolve/scene_flare_resolve_786.hpp`, definition in `scene_flare_resolve_786.cpp`; in the canonical build/manifest). Exact symbol `?scene_flare_table_00627e48@porsche@@3PAXA`. Read-only in this body (the fixture defines it as proof-only transport). Conflicts recorded: Ghidra `Global::DAT_00627e48` has `int` (consumers `0045dbd0`, `0045dd10`) and `undefined4` (consumer `0045dd80`) variants; the accepted C++ owner is one 4-byte `void*` cell returned by `0045dd80`. No competing C++ storage owner found.

Reused provided callees: none.

**Unowned direct callee admission would expose** (transport declaration only; no provider definition was created):
- `0045d1a0` `callee_0045d1a0`: exact undefined symbol `?callee_0045d1a0@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), 263-byte body `0045d1a0..0045d2a6`, fastcall ECX receiver only, EDX ignored, plain `ret`, void. Ghidra inferred `void __fastcall FUN_0045d1a0(int param_1)`. Its body reads `00627e5c`, `render_display_00628130`, the `render_thrash_exports` slot at `006bd97c`, and calls `00537870`, `00537830`, `00466f30`, `00460460`, `00466220`; it has no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted canonical libraries, and no canonical `porsche/` declaration.

Data-cell owners/conflicts beyond the above: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-0045d7f0-2202/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 5/5 mutations detected** (`receiver-zero`, `receiver-edx`, `receiver-passthrough`, `edx-clobber`, `skip-callee`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating goal-pointer cell values including null, varying caller ECX/EDX including null EDX, and a deterministic logging stub for `0045d1a0` recording receiver offset and EDX while leaving a deterministic EAX result. The fixture raw-identity checks and patches the absolute data operand and tail-jump opcode/rel32, resets the arena, global cell, stub state and log between original and C++ invocations, and compares the whole arena, global cell, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None of the 5 controls was dropped. Attempt 001 passed both variants and all 5 controls; afterward only owner-header documentation comments were corrected to the observed callee/global lists, and attempt 002 reran the final files with PASS. Attempt 001 is preserved immutable; attempt 002 is authoritative.

## Admission

This packet provides `?sink_0045d7f0@porsche@@YAXXZ`, reuses canonical data owner `?scene_flare_table_00627e48@porsche@@3PAXA` (Run786), and exposes one unowned direct callee admission would list: `?callee_0045d1a0@porsche@@YIXPAX0@Z` (`0045d1a0`). No registry update, commit or push; no startup or gameplay acceptance.
