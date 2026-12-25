# Run2203: startup layer 0045d7d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 22-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 7/7 material mutations detected.

One 22-byte body at `0045d7d0..0045d7e5` (automatic-index `body_bytes=22`, checked against the SHA-checked file-backed PE bytes; body hash `96cf57e8b30473cc869331fd111a550d608c4e0ab92e3ab0409892d0ddccda3e`, 4 instructions, final tail jump `0045d7e1`), the unresolved symbol `?sink_0045d7d0@porsche@@YAXXZ` (`void __cdecl porsche::sink_0045d7d0(void)`) in `local/experiments/v2-startup-admission-1188/build-game-data.log` (referenced from `startup_layer_00468ae0_2169.obj`). `dumpbin /symbols` confirms the exact defined symbol `?sink_0045d7d0@porsche@@YAXXZ`, the two undefined callees `?callee_0045d030@porsche@@YIXPAX0@Z` and `?callee_0045d4f0@porsche@@YIXPAX0@Z`, and the canonical data reference `?scene_flare_table_00627e48@porsche@@3PAXA` in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-data.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 4 instructions, the body hash, both data relocations (`00627e48` at operand offsets `+0x02` and `+0x0d`), the call relocation (`0045d030` at `+0x07`), the tail-jump relocation (`0045d4f0` at `+0x12`) and no `ret` inside the body.

## Recovered behavior

`void __cdecl sink_0045d7d0(void)`: no stack arguments, void result. The body executes:
1. `mov ecx, dword ptr [scene_flare_table_00627e48]` (load canonical scene flare table head into ECX);
2. `call callee_0045d030` (fastcall receiver-only helper, plain `ret`, no stack cleanup);
3. `mov ecx, dword ptr [scene_flare_table_00627e48]` (reload the same global cell after the call);
4. `jmp callee_0045d4f0` (fastcall receiver-only tail target, plain `ret`, no stack arguments).

Both callees consume no stack arguments, so the caller-visible ABI stays cdecl no-arg/void. The second load is observable when 0045d030 changes the global cell (the fixture's 0045d030 stub rewrites it on odd scenarios). No memory is written by the body itself. Caller 00468ae0 calls it with no pushed arguments.

## State ownership

Owner declarations are in [startup_layer_0045d7d0_2203_owner.hpp](startup_layer_0045d7d0_2203_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build spelling and cdecl ABI are retained. Run2169's caller declaration already matches; no caller alignment is needed.

Reused canonical data owner:
- `00627e48` `scene_flare_table_00627e48` (`void*`; canonical declaration in `iterations/v2/001-original-recovery/runs/786-scene-flare-entries-resolve/scene_flare_resolve_786.hpp`, definition in `scene_flare_resolve_786.cpp`; in the canonical build/manifest). Exact symbol `?scene_flare_table_00627e48@porsche@@3PAXA`. Read twice (before and after `0045d030`); fixture defines it as proof-only transport. Conflicts recorded: Ghidra `Global::DAT_00627e48` has `int` (consumers `0045dbd0`, `0045dd10`) and `undefined4` (consumer `0045dd80`) variants; the accepted C++ owner is one 4-byte `void*` cell returned by `0045dd80`. No competing C++ storage owner found.

Reused provided callees: none.

**Unowned direct callees admission would expose** (transport declarations only; no provider definitions were created):
- `0045d030` `callee_0045d030`: exact undefined symbol `?callee_0045d030@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), 357-byte body `0045d030..0045d194`, fastcall ECX receiver only, EDX ignored, plain `ret`, void. Ghidra inferred `void __fastcall FUN_0045d030(undefined4* param_1)`. Its body reads `00606ac4` and `00627e38`, makes memory-indirect calls, and calls `0045a350`, `0045a560`, `0045a910`, `0045ccf0`, `005327e0`, `005327f0`; no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or canonical libraries, and no canonical `porsche/` declaration.
- `0045d4f0` `callee_0045d4f0`: exact undefined symbol `?callee_0045d4f0@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), 722-byte body `0045d4f0..0045d7c1`, fastcall ECX receiver only, EDX ignored, plain `ret`, void. Ghidra inferred `void __fastcall FUN_0045d4f0(int param_1)`. Its body reads `00627e38`, `00627e5c`, `00628130`, `00628bc0`, calls through the `006bd97c` THRASH slot, and calls `0045d2e0`, `0045d3b0`, `0045d470`, `00460290`, `00466220`, `00466f30`, `00467120`, `00481400`, `00516950`, `00532ae0`, `00537830`, `00537870`, `00539f30`; no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or canonical libraries, and no canonical `porsche/` declaration.

Data-cell owners/conflicts beyond the above: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-0045d7d0-2203/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`first-receiver-zero`, `first-receiver-edx`, `call-skip`, `call-swap`, `second-receiver-zero`, `final-skip`, `edx-clobber`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating global cell values including null, distinct post-call rewrite targets on odd scenarios, varying caller ECX/EDX including null EDX, and deterministic logging stubs for `0045d030` (which rewrites the cell on odd scenarios) and `0045d4f0` recording receiver offset and EDX with deterministic EAX results. The fixture raw-identity checks and patches both absolute data operands, the call opcode/rel32 and the tail-jump opcode/rel32, resets the arena, global cell, stub state and log between original and C++ invocations, and compares the whole arena, final global cell, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None of the 7 controls was dropped. Attempt 001 passed both variants and all 7 controls; afterward only owner-header documentation comments were corrected to the observed callee/global lists, and attempt 002 reran the final files with PASS. Attempt 001 is preserved immutable; attempt 002 is authoritative.

## Admission

This packet provides `?sink_0045d7d0@porsche@@YAXXZ`, reuses canonical data owner `?scene_flare_table_00627e48@porsche@@3PAXA` (Run786), and exposes two unowned direct callees admission would list: `?callee_0045d030@porsche@@YIXPAX0@Z` (`0045d030`) and `?callee_0045d4f0@porsche@@YIXPAX0@Z` (`0045d4f0`). No registry update, commit or push; no startup or gameplay acceptance.
