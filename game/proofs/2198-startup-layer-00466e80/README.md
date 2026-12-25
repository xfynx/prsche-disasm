# Run2198: startup layer 00466e80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 9-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 6/6 material mutations detected.

One 9-byte body at `00466e80..00466e88` (automatic-index `body_bytes=9`, checked against the SHA-checked file-backed PE bytes; body hash `aa1d0523d277f6a14d7950c488982e29fa08fe5d88274b15a712c4427302720a`, 3 instructions, exact bytes `8b4424048901c20400` = `mov eax,[esp+4]; mov [ecx],eax; ret 4`, one `ret 4` at `00466e86`), the corrected fastcall symbol `?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::render_display_local_transform_00466e80(void*, void*, unsigned int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol `?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z`. No direct calls, no absolute data operands, no x87 instructions, no global state, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 3 instructions, the body hash and empty relocation list.

## Recovered behavior

`void __fastcall render_display_local_transform_00466e80(self, unused_edx, value)`: ECX is the receiver `self`, EDX is ignored, the single stack dword `value` is consumed by `ret 4`; `mov eax,[esp+4]` also leaves `value` in EAX, `mov [ecx],eax` stores it at `[self]`, void result.

## State ownership

Owner declarations and conflict notes are in [startup_layer_00466e80_2198_owner.hpp](startup_layer_00466e80_2198_owner.hpp). No data cells or data-cell owner conflicts.

**Existing wrong-ABI cdecl owners/callers recorded as conflicts (immutable proof archive; not modified or deleted):**

- `source/recovered/functions.json` maps `00466e80` to Run484 `runs/484-render-constructor-repair/render_transform_484.cpp`, which defines `void __cdecl render_display_local_transform_00466e80(void*, std::uint32_t)` (`?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z`) through a stack receiver and plain RET; disproved by the 9-byte original body.
- `source/include/porsche/render_display.hpp` declares the cdecl facade.
- `runs/484-render-constructor-repair/render_display_484.hpp/.cpp` and `runs/496-render-present-caller-repair/render_display_496.hpp/.cpp` declare/call the cdecl spelling; `source/recovered/Porsche.exe/render_display.cpp` and `source/recovered/render_display_probe.cpp` use the cdecl model.
- The admitted `porsche_original.lib` cdecl symbol `?...@@YAXPAXI@Z` remains; the corrected fastcall symbol above is unprovided in the canonical build frontier.
- Run2168 `startup_layer_00466e60_2168_owner.hpp` already records the same corrected fastcall ABI, and Run2183 `startup_layer_004672f0_2183_owner.hpp` calls the corrected spelling.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00466e80-2198/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`value-source-offset`, `store-offset`, `store-source-edx`, `skip-store`, `return-register`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating unaligned receiver placements, varied raw argument patterns (zero, signed extremes, float bit patterns, code-like values), reset arena between original and C++ invocations, and compare the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original bytes are patched verbatim into executable memory (no relocations); the fixture checks the pinned byte token.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 6 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z`; it records the Run484 cdecl provider and cdecl callers as wrong-ABI conflicts that must align before the corrected spelling can be admitted. No data cells. No registry update, commit or push; no startup or gameplay acceptance.
