# Run2200: startup layer 00539c90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 55-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 15/15 material mutations detected.

One 55-byte body at `00539c90..00539cc6` (automatic-index `body_bytes=55`, checked against the SHA-checked file-backed PE bytes; body hash `dace8dc64cbef3f96fb85e8dea58e68f1cbb31d4abbd1e47f8ef9f65f76d0d45`, 19 instructions, exact raw bytes `ba0000803f33c0891189410489410889410c89411089511489411889411c89412089412489512889412c89413089413489413889513cc3`, plain `ret` at `00539cc6`), the corrected fastcall symbol `?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z` (`void __fastcall porsche::render_matrix_identity_00539c90(void*, void*)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol. No direct calls, no absolute data operands, no x87 instructions, no global state, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 19 instructions, the body hash and empty relocation list.

## Recovered behavior

`void __fastcall render_matrix_identity_00539c90(matrix, unused_edx)`: ECX is the 64-byte matrix pointer, EDX is ignored and overwritten with `0x3f800000`, no stack arguments (plain RET). The body sets EDX=`0x3f800000`, XORs EAX with itself, writes `0x3f800000` at matrix dwords 0/5/10/15 (`+0x00/+0x14/+0x28/+0x3c`) and `0` at the other 12 dwords; returns with EAX=0 and EDX=`0x3f800000`.

All writes are the 16 matrix dwords through ECX; no global reads or writes.

## State ownership

Owner declarations and conflict notes are in [startup_layer_00539c90_2200_owner.hpp](startup_layer_00539c90_2200_owner.hpp). No data-cell owners or conflicts.

**Existing wrong-ABI cdecl owners/callers recorded as conflicts (immutable proof archive; not modified or deleted):**

- `source/recovered/functions.json` maps `00539c90` to Run503 `runs/503-render-surface-construction/render_surface_503.cpp`, which defines the cdecl facade `void __cdecl render_matrix_identity_00539c90(void*)` (`?render_matrix_identity_00539c90@porsche@@YAXPAX@Z`); it takes the matrix on the stack and uses plain RET, disproved by the 55-byte original body.
- `runs/503-render-surface-construction/render_surface_503.hpp` declares the cdecl facade; Run503's constructors `00539e50` and `00538d10` call it, and Run506 `render_matrix_506.cpp` calls it from its `005392d0` recovery.
- Run2178 `startup_layer_005392d0_2178_owner.hpp` and Run2180 `startup_layer_005391b0_2180_owner.hpp` already declare the corrected fastcall ABI (and record Run179's earlier inference) and stub the corrected symbol; the admitted cdecl symbol `?...@@YAXPAX@Z` remains, while the corrected fastcall symbol above is unprovided in the canonical build frontier.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00539c90-2200/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`diagonal-constant`, `zero-register`, `diag0-source`, `diag5-source`, `diag10-source`, `diag15-source`, `diag5-offset`, `diag10-offset`, `diag15-offset`, `zero4-offset`, `zero20-offset`, `zero38-skip`, `diag10-skip`, `return-register`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating unaligned matrix placements, sentinel matrix-word prefill, reset arena between original and C++ invocations, and compare the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The original bytes are patched verbatim into executable memory (no relocations); the fixture checks the pinned byte token.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 15 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`; it records the Run503 cdecl provider/constructors and Run506 caller as wrong-ABI conflicts that must align before the corrected spelling can be admitted. No data cells. No registry update, commit or push; no startup or gameplay acceptance.
