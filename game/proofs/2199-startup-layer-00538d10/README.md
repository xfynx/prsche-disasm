# Run2199: startup layer 00538d10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 102-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 17/17 material mutations detected.

One 102-byte body at `00538d10..00538d75` (automatic-index `body_bytes=102`, checked against the SHA-checked file-backed PE bytes; body hash `3d348f7c123d550201ee51678fd279d78a899450233e4786399b3764be9482f7`, 22 instructions, exact raw bytes `568bf16a28e8361100006a288d4e5ce82c1100008d8e08010000c786b80000003f000000e8570f00008d8e48010000e84c0f00008d8e88010000e8410f00008b442408c786d001000000000000c786d4010000ffffffff8986c80100008970148bc65ec20400`, one `ret 4` at `00538d73`), the corrected fastcall symbol `?render_display_surface_ctor_00538d10@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::render_display_surface_ctor_00538d10(void*, void*, unsigned int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact target symbol plus the fastcall callee symbols it references (`?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z`, `?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`); the fixture stubs define those exact callee symbols. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 22 instructions, the body hash and 5 direct-call relocations (`00539e50` twice at opcode offsets `0x05`/`0x0f`, `00539c90` three times at `0x24`/`0x2f`/`0x3a`).

## Recovered behavior

`void* __fastcall render_display_surface_ctor_00538d10(self, unused_edx, driver_field)`: ECX is the surface receiver `self`, EDX is ignored, the single stack dword `driver_field` is read after `push esi` at `[esp+8]` and consumed by `ret 4`; EAX returns `self`.

- Saves ESI=`self`; calls fastcall `render_transform_stack_ctor_00539e50` on `self` with capacity `0x28`, then on `self+0x5c` with capacity `0x28` (both rely on callee `ret 4`).
- Writes dword `0x3f` at `[self+0xb8]`.
- Calls fastcall `render_matrix_identity_00539c90` three times with ECX=`self+0x108`, `self+0x148`, `self+0x188`.
- Loads `driver_field=[esp+8]`, writes `[self+0x1d0]=0`, `[self+0x1d4]=0xffffffff`, `[self+0x1c8]=driver_field`, and backlinks `[driver_field+0x14]=self`; returns EAX=`self`, restores ESI and `ret 4`.

All writes are receiver object fields or the driver backlink; there are no global reads or writes.

## State ownership

Boundary/transport declarations and conflict notes are in [startup_layer_00538d10_2199_owner.hpp](startup_layer_00538d10_2199_owner.hpp). No canonical `porsche/` declaration exists for `00538d10` under this fastcall ABI; the exact requested spelling is used.

Callee declarations exposed (proof-only fixtures in this packet; corrected fastcall symbols are not yet provided in a2167):

- `00539e50 render_transform_stack_ctor_00539e50`: original 89-byte body `00539e50..00539ea7` uses ECX=stack object, EDX ignored, one stack dword capacity, `ret 4`, EAX=object. Corrected ABI `void* __fastcall(void*, void*, std::uint32_t)` (`?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z`). **Conflict:** Run503 `render_surface_503.hpp/.cpp` declares/defines the disproved cdecl facade `void* __cdecl render_transform_stack_ctor_00539e50(void*, std::uint32_t)` (`?...@@YAPAXPAXI@Z`); its callers must align if `00538d10` is admitted.
- `00539c90 render_matrix_identity_00539c90`: original 55-byte body uses ECX=matrix, EDX ignored, plain RET. Corrected ABI `void __fastcall(void*, void*)` (`?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`), proved by Run2200. **Conflict:** Run503 `render_surface_503.hpp/.cpp` declares/defines `void __cdecl render_matrix_identity_00539c90(void*)` (`?...@@YAXPAX@Z`); Run503 constructors and Run506 `render_matrix_506.cpp` call that cdecl facade; Run2178/Run2180 already declare the corrected fastcall ABI.

**Existing wrong-ABI cdecl owner/caller conflicts for the target (immutable proof archive; not modified or deleted):**

- `source/recovered/functions.json` maps `00538d10` to Run503 `runs/503-render-surface-construction/render_surface_503.cpp`, which defines `void* __cdecl render_display_surface_ctor_00538d10(void*, std::uint32_t)` (`?render_display_surface_ctor_00538d10@porsche@@YAPAXPAXI@Z`) with the receiver on the stack and plain RET; disproved by this 102-byte original body.
- `runs/503-render-surface-construction/render_surface_503.hpp`, `source/include/porsche/render_display.hpp`, `runs/484-render-constructor-repair/render_display_484.hpp/.cpp`, `runs/496-render-present-caller-repair/render_display_496.hpp/.cpp` declare/call the cdecl spelling; `source/recovered/Porsche.exe/render_display.cpp` and `source/recovered/render_display_probe.cpp` use the cdecl model. The admitted cdecl symbol also remains in `porsche_original.lib`.
- Run2183 `startup_layer_004672f0_2183_owner.hpp` already records this corrected fastcall ABI and calls it with ECX=surface and one stack dword.

No data-cell owners or conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00538d10-2199/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`first-ctor-capacity`, `first-ctor-receiver`, `second-ctor-capacity`, `second-ctor-receiver`, `b8-constant`, `identity1-receiver`, `identity2-receiver`, `identity3-receiver`, `skip-identity1`, `field1d0-constant`, `field1d4-constant`, `field1c8-offset`, `driver-backlink-offset`, `driver-backlink-value`, `return-register`, `nonvolatile-pop`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x8000-byte arena fills, rotating unaligned surface and driver placements, sentinel object/driver fields, and deterministic endpoint stubs that log every call receiver/capacity and write bounded markers into the arena. The fixture asserts and patches all 5 raw call displacements, resets arena/log between original and C++ invocations, and compares the whole arena, ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 17 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?render_display_surface_ctor_00538d10@porsche@@YIPAXPAX0I@Z` and declares the corrected fastcall callees `render_transform_stack_ctor_00539e50` and `render_matrix_identity_00539c90` as transport fixtures. It records the Run503 cdecl provider/callers as wrong-ABI conflicts for all three VAs. No registry update, commit or push; no startup or gameplay acceptance.
