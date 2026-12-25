# Run2211: startup layer 004520a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 87-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 22/22 material mutations detected.

One 87-byte body at `004520a0..004520f6` (automatic-index `body_bytes=87`, checked against the SHA-checked file-backed PE bytes; body hash `7f361b23b4832300b48cc64e10f378f1260202a46ccad07d3495c670ac328f24`, 22 instructions, two plain `ret` exits at `004520eb` and `004520f6`), the build-2193 unresolved target `?sink_004520a0@porsche@@YAXXZ` (`void __cdecl porsche::sink_004520a0(void)`). [Symbol audit](symbol-audit.txt) (from `dumpbin /symbols` on both body objects and the fixture object of attempt 001) confirms the exact target definition, all four callee references and all three data-cell symbols below. The target was unprovided: absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries. No 3DNow!, no external handler jump, no mid-function entry, no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 22 instructions, the body hash, 13 relocations (9 data operands at offsets `0x03`, `0x08`, `0x12`, `0x1b`, `0x22`, `0x2d`, `0x3e`, `0x47`, `0x4e`; 4 direct calls with opcode offsets `0x0c`, `0x26`, `0x31`, `0x37`) and both exits.

## Recovered behavior

`void __cdecl sink_004520a0(void)`: ECX/EDX are ignored, no stack arguments, void result. Caller `00468ae0` (Run2169) calls with no setup and no stack cleanup, matching plain-RET cdecl.

- Calls fastcall `sector_track_step_00474060(ECX=view_slot+0xdc, EDX ignored, stack arg1=view_slot+0x24, stack arg2=1)`; the callee's `ret 8` cleans both pushed dwords. There is no local frame in this body.
- Reads byte `[view_slot+0xe6]`; if nonzero, stores dword 0 to `data_0061bcbc` and RETs via `004520f6`.
- Otherwise:
  - Pushes `view_slot+0x24` then `0`, sets `ECX=view_slot+0xdc`, calls fastcall `sector_sample_vector_004745f0(ECX=self, EDX ignored, stack index=0)`; its `ret 4` consumes the top `0` and deliberately leaves `view_slot+0x24` on the stack, returning `p1` in EAX.
  - Pushes `p1`, sets `ECX=view_slot+0xdc`, calls fastcall `sector_axis_a_00474420(ECX=self, EDX ignored)` (plain RET, ignores the pushed dword), returning `p2` in EAX; stack now holds `view_slot+0x24`, `p1`, `p2`.
  - Pushes `p2`, calls cdecl `ray_plane_param_0048a060(normal=p2, plane_pt=p1, ray_origin=view_slot+0x24)`, returning the float result in ST0.
  - `fadd dword ptr [session_scale_005b2604]` (raw float `0.1f`, bits `0x3dcccccd`); `add esp,0xc` cleans the three arguments; `fstp dword ptr [data_0061bcbc]`; plain RET.

All memory traffic is the `view_slot_table_00627e80` offsets, the `session_scale_005b2604` read, the `data_0061bcbc` write (0 or float bits), and stack arguments.

## State ownership

Owner declarations are in [startup_layer_004520a0_2211_owner.hpp](startup_layer_004520a0_2211_owner.hpp). No canonical `porsche/` declaration exists for `004520a0`; the exact build symbol and cdecl no-argument ABI are used.

Existing canonical data owner reused:
- `00627e80` `view_slot_table_00627e80[0x218]` (`std::uint8_t`; Run693 admitted definition in `application_view_lifecycle_693.cpp`, symbol `?view_slot_table_00627e80@porsche@@3PAEA`; referenced by Run701/702/832/835/849/1011/1442). This packet binds `00627ea4 = view_slot_table+0x24`, `00627f5c = view_slot_table+0xdc`, `00627f66 = view_slot_table+0xe6`. The same `sector_track_step_00474060(slot+0xdc, ?, (const float*)(slot+0x24), 1)` call appears in Run849 inside `view_slot_camera_transform_004618b0_proof_849`, confirming the offsets. **Owner/alias conflicts recorded:** Run1434 `table_00627ea4[256]` uint32, Run1436 `record_00627ea4[256]` uint32, Run1574/1855/1873 `record_00627e80` pointer / `table_00627e80` aliases to `view_slot_table_00627e80`, Run1669 `data_00627f5c` int16 at `+0xdc`, Run2038 `record_00627ea4`/`record_00627ea8`/`record_00627eac` pointer spelling at `+0x24`, and Ghidra `DAT_00627ea4`/`DAT_00627f5c`/`DAT_00627f66` scalar guesses. This packet reuses the canonical byte-array owner and records every alias.
- `005b2604` `session_scale_005b2604` (`const float`, raw PE bytes `cd cc cc 3d` = `0x3dcccccd` = `0.1f`; reused Runs1284/1440/1441/1514/1518/1521/1524/1530; header symbol in this packet `?session_scale_005b2604@porsche@@3MB`). **Conflict recorded:** Run1873 `startup_data_corrected.cpp` defines the same storage as non-const `float session_scale_005b2604` (`?session_scale_005b2604@porsche@@3MA`) and aliases 3MB -> 3MA; other archive spellings `float_005b2604` const 3MB (Run1444), `data_005b2604` float mutable 3MA (Run1471), `session_cell_005b2604` uint8[4] 3PAEA (Run1286), Ghidra `DAT_005b2604` undefined1. The fixture defines the proof-only const float symbol with the original `0.1f` value.

**New run-local data cell** (no prior C++ owner in `functions.json`, non-probe recovered source, runs headers/sources or admitted libraries; fixture definition is proof-only transport):
- `0061bcbc` `data_0061bcbc` (`float`; raw PE BSS cell, symbol `?data_0061bcbc@porsche@@3MA`). Written in both paths (dword 0 or fast-store float) and read as float by consumer `00451d60` (`fsub dword ptr [0x61bcbc]`); Ghidra `Global::DAT_0061bcbc` reports 1-byte undefined. No prior C++ owner found; consumer is not changed here.

Owned direct callees reused (all non-proof names from Run1011/1015/1438/1518; no unowned direct callee remains):
- `00474060` `sector_track_step_00474060`: `void __fastcall(void*, void*, const float*, std::uint8_t)`, two stack args, `ret 8`; exact symbol `?sector_track_step_00474060@porsche@@YIXPAX0PBME@Z` (Run1011/1438/1518). **Duplicate owner conflict:** Run849 defines `sector_track_step_00474060_proof_849` at the same VA; `functions.json` maps `00474060` to Run849.
- `004745f0` `sector_sample_vector_004745f0`: `const float* __fastcall(void*, void*, std::int32_t)`, one stack arg, `ret 4`; exact symbol `?sector_sample_vector_004745f0@porsche@@YIPBMPAX0H@Z` (Run1015/1438/1518; no `functions.json` entry).
- `00474420` `sector_axis_a_00474420`: `const float* __fastcall(void*, void*)`, no stack args, plain RET; exact symbol `?sector_axis_a_00474420@porsche@@YIPBMPAX0@Z` (Run1015/1438/1518).
- `0048a060` `ray_plane_param_0048a060`: `float __cdecl(const float*, const float*, const float*)`, three stack args, plain RET, float in ST0; exact symbol `?ray_plane_param_0048a060@porsche@@YAMPBM00@Z` (Run1011/849). **Duplicate owner conflict:** Run849 defines `ray_plane_param_0048a060_proof_849` at the same VA; `functions.json` maps `0048a060` to Run849.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-004520a0-2211/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 22/22 mutations detected** (`branch-invert`, `branch-test-mask`, `branch-load-prev-offset`, `branch-load-next-offset`, `track-flag`, `track-pos-offset`, `track-self-offset`, `sample-leftover-offset`, `sample-index`, `sample-self-offset`, `axis-self-offset`, `axis-call-skip`, `axis-leftover-zero`, `ray-normal-zero`, `ray-call-skip`, `scale-sub`, `scale-skip`, `fstp-to-fst`, `store-skip`, `early-store-constant`, `main-ret-cleanup`, `early-ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, a non-periodic 0x218-byte `view_slot_table` fill (branch byte `[+0xe6]` alternates 0/nonzero including even values; `[+0xe5]=0`, `[+0xe7]=1` make offset mutations material), 20 `ray_plane_param` float bit patterns (normal, ±0, denormals, ±infinity, quiet NaN, FLT_MAX, 0.1f, pi and others), rotating sample/axis vector placements and sentinel `data_0061bcbc` bits. The fixture asserts and raw-identity patches all 9 data operands (`0x03`/`0x1b` -> `view_slot+0x24`, `0x08`/`0x22`/`0x2d` -> `+0xdc`, `0x12` -> `+0xe6`, `0x3e` -> `session_scale_005b2604`, `0x47`/`0x4e` -> `data_0061bcbc`) and all 4 calls at opcode offsets `0x0c`, `0x26`, `0x31`, `0x37` (`00474060`, `004745f0`, `00474420`, `0048a060`). Endpoint stubs log marker/self/arguments (normalizing view-slot, arena and stack pointers) and return scenario sample/axis pointers or the scenario float in ST0; the track/sample/axis stubs compile with their real `ret 8`/`ret 4`/`ret` cleanup so the original stack-packing trick is exercised. Each case resets arena, view table, `data_0061bcbc` and log between original and C++ invocations and compares whole arena, whole view table, `data_0061bcbc` bits, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 22 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_004520a0@porsche@@YAXXZ`, reuses `view_slot_table_00627e80` and `session_scale_005b2604` (with alias/owner conflicts recorded), adds new run-local data `data_0061bcbc` (`?data_0061bcbc@porsche@@3MA`), and reuses owned callees `00474060`/`004745f0`/`00474420`/`0048a060` (recording Run849 duplicate owner conflicts for `00474060` and `0048a060`). No unowned direct callees remain. No registry or CMake/manifest change, no commit or push; no startup or gameplay acceptance.
