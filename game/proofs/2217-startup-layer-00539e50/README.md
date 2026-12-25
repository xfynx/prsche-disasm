# Run2217: startup layer 00539e50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 89-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 20/20 material mutations detected.

One 89-byte body at `00539e50..00539ea8` (automatic-index `body_bytes=89`, checked against the SHA-checked file-backed PE bytes; body hash `3f717a60a6c3107a2b466376cd648ba79877ec1ef49c8f9d3a79b537735e5ff8`, 31 instructions, exact raw bytes `8b44240456578bf133ff83f801893e897e04897e08897e0c7309c7460c01000000eb0389460c8b460cc1e00650e80e51060083c4048bc88906897e08894604e8fcfdffff897e14c7461001000000c64618018bc65f5ec20400`, one `ret 4` at `00539ea6`), the corrected fastcall symbol `?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::render_transform_stack_ctor_00539e50(void*, void*, unsigned int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact target symbol plus the referenced symbols (`?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z` cdecl, `?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z` fastcall). No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 31 instructions, the body hash and 2 direct-call relocations (`0059ef90` at opcode offset `0x2d`, `00539c90` at `0x3f`).

## Recovered behavior

`void* __fastcall render_transform_stack_ctor_00539e50(self, unused_edx, capacity)`: ECX is the stack-object receiver `self`, EDX is ignored, the single stack dword `capacity` is consumed by `ret 4`; EAX returns `self`.

- Loads `capacity` from `[esp+4]`, saves ESI/EDI with ESI=`self` and EDI=`0`, compares `capacity` with `1` unsigned (`cmp`/`jae`), zeroes dwords `[self]`, `[self+4]`, `[self+8]`, `[self+0xc]`, then normalizes the dword at `[self+0xc]` to `1` when `capacity < 1` or to `capacity` otherwise.
- Loads `[self+0xc]`, shifts left 6 with 32-bit wrap (`shl eax,6`), pushes the size and calls cdecl `startup_network_allocate_0059ef90` with `add esp,4`.
- Stores the allocation result at `[self]`, zero at `[self+8]`, the allocation result at `[self+4]`, moves the result to ECX and calls fastcall `render_matrix_identity_00539c90` (no stack args).
- Writes `[self+0x14]=0`, `[self+0x10]=1`, byte `[self+0x18]=1`; returns EAX=`self`, restores EDI/ESI and `ret 4`.

All writes are receiver object fields; the only global interaction is the canonical allocator call and identity endpoint.

## State ownership

Owner/conflict declarations are in [startup_layer_00539e50_2217_owner.hpp](startup_layer_00539e50_2217_owner.hpp). No data cells or data-cell owner conflicts.

Canonical declaration reused: `0059ef90` `porsche/application_alloc.hpp` `startup_network_allocate_0059ef90` (`void* __cdecl(uint32)`, admitted original-library provider); duplicate owners `render_allocate_0059ef90` and `render_display_allocate_0059ef90` remain recorded.

Corrected callee declaration: `00539c90 render_matrix_identity_00539c90` (`void __fastcall(void*, void*)`, `?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z`), proved by Run2200; **conflict:** Run503 `render_surface_503.hpp/.cpp` defines `void __cdecl render_matrix_identity_00539c90(void*)` (`?...@@YAXPAX@Z`), and Run503 constructors plus Run506 `render_matrix_506.cpp` call that cdecl facade; Run2178/Run2180 declare the corrected fastcall ABI. This packet's fixture stubs the corrected fastcall callee.

**Existing wrong-ABI cdecl owners/callers recorded as conflicts (immutable proof archive; not modified or deleted):**

- `source/recovered/functions.json` maps `00539e50` to Run503 `runs/503-render-surface-construction/render_surface_503.cpp`, which defines `void* __cdecl render_transform_stack_ctor_00539e50(void*, std::uint32_t)` (`?render_transform_stack_ctor_00539e50@porsche@@YAPAXPAXI@Z`) with the receiver on the stack and plain RET; disproved by this 89-byte original body.
- `runs/503-render-surface-construction/render_surface_503.hpp` declares the cdecl facade; Run503 constructor `00538d10` calls it and the Run503 native fixture uses the cdecl spelling.
- Run2199 `startup_layer_00538d10_2199_owner.hpp` already declares the corrected fastcall ABI and calls it with ECX=receiver and one stack dword.
- The corrected fastcall symbol above is unprovided in the canonical build frontier while the cdecl-owned `00539e50` remains.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-00539e50-2217/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 20/20 mutations detected** (`compare-threshold`, `normalize-branch`, `normalize-constant`, `normalize-jump`, `receiver-offset`, `alloc-size-source`, `shift-count`, `allocator-arg`, `allocator-call-skip`, `identity-skip`, `identity-receiver`, `object-alloc-store-offset`, `object-alloc2-value`, `object-alloc2-offset`, `field14-value`, `field10-value`, `byte18-value`, `return-register`, `nonvolatile-pop`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x8000-byte arena fills, rotating unaligned receiver placements, sentinel object/allocation regions, and 20 unsigned capacities including 0, 1, boundary values, high-bit values and 32-bit shift-wrap values. Allocator/identity endpoint stubs log ordered arguments and receiver/result descriptors and write bounded arena markers. Both raw call displacements are asserted and patched; the fixture resets arena/log between original and C++ invocations and compares the whole arena, ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 20 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z`, reuses canonical `startup_network_allocate_0059ef90` and the corrected fastcall `render_matrix_identity_00539c90` transport endpoint, and records the Run503 cdecl provider/callers as wrong-ABI conflicts. No data cells. No registry update, commit or push; no startup or gameplay acceptance.
