# Run2201: startup layer 00467290

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 6/6 material mutations detected.

One 8-byte body at `00467290..00467297` (automatic-index `body_bytes=8`, checked against the SHA-checked file-backed PE bytes; body hash `37eebcc4b2727843849a32b64b915cd946e340b36794a1cbe717e1b7304c7d28`, 2 instructions, final tail jump `00467297`), the unresolved symbol `?sink_00467290@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00467290(void*, void*)`) in `local/experiments/v2-startup-admission-1188/build-game-data.log` (referenced from `startup_layer_00468ae0_2169.obj`). `dumpbin /symbols` confirms the exact defined symbol `?sink_00467290@porsche@@YIXPAX0@Z` and the one undefined callee `?callee_00466660@porsche@@YIXPAX0@Z` in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-data.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, one tail-jump relocation (`00466660` at operand offset `+0x04`) and no `ret` inside the body (the return is through the tail-jumped callee).

## Recovered behavior

`void __fastcall sink_00467290(void* self, void* unused_edx)`: ECX is the receiver `self`, EDX is ignored, no stack arguments, void result. The body executes `mov ecx, dword ptr [ecx + 0x54]` followed by `jmp callee_00466660`; it passes the caller-owned dword at `[self+0x54]` as the receiver to 00466660 and transfers control by tail jump. No memory is written, no globals are read, and both live flags/registers other than ECX are untouched by the body. Caller 00468ae0 loads `ECX = render_display_00628130` before calling, matching the `?sink_00467290@porsche@@YIXPAX0@Z` fastcall spelling in Run2169.

## State ownership

Owner declarations are in [startup_layer_00467290_2201_owner.hpp](startup_layer_00467290_2201_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build spelling and fastcall ABI are retained. Run2169's caller declaration already matches; no caller alignment is needed.

Reused provided callees: none.

**Unowned direct callee admission would expose** (transport declaration only; no provider definition was created):
- `00466660` `callee_00466660`: exact undefined symbol `?callee_00466660@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), 617-byte body `00466660..004668c8`, fastcall ECX receiver only, plain `ret`, void. Ghidra inferred `void __fastcall FUN_00466660(int param_1)`. Its body reads the renderer/THRASH slot at `006bd97c` and related cells, makes memory-indirect calls through the receiver, and calls `0050e2c0`, `004668d0`, `00423840`, `004237d0`, `00466d10`, `00466d60`; it has no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or the admitted canonical libraries, and no canonical `porsche/` declaration.

Data-cell owners/conflicts: none (the body has no absolute data operand; `[self+0x54]` is caller-owned receiver memory).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-00467290-2201/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`receiver-offset50`, `receiver-offset58`, `receiver-self`, `receiver-zero`, `edx-clobber`, `skip-callee`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating `self` placements, distinct `+0x50/+0x54/+0x58/+0x5c` candidate fields (including null `+0x54` scenarios and null EDX scenarios), and a deterministic logging stub for `00466660` that records receiver offset and EDX while leaving a deterministic EAX result. The fixture raw-identity checks and patches the tail-jump opcode/rel32, resets the arena, stub state and log between original and C++ invocations, and compares the whole arena, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None of the 6 controls was dropped. Attempt 001 passed both variants and all 6 controls; afterward only owner-header documentation comments were corrected to the observed callee/global lists, and attempt 002 reran the final files with PASS. Attempt 001 is preserved immutable; attempt 002 is authoritative.

## Admission

This packet provides `?sink_00467290@porsche@@YIXPAX0@Z` and exposes one unowned direct callee admission would list: `?callee_00466660@porsche@@YIXPAX0@Z` (`00466660`). It introduces no new data-cell symbol and no owner conflict. No registry update, commit or push; no startup or gameplay acceptance.
