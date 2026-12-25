# Run2182: startup layer 00478930

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 354-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 36/36 material mutations detected.

One 354-byte body at `00478930..00478a91` (automatic-index `body_bytes=354`, checked against the SHA-checked file-backed PE bytes; body hash `2abbc0b1a85e97b5e1e36ce7f54bfe86b86fe7e606b3c33c0ae467966f618014`, 94 instructions, plain `ret` at `00478a91`), the build-2167 unresolved symbol `?sink_00478930@porsche@@YAXI@Z` (`void __cdecl porsche::sink_00478930(unsigned int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1800 only declares and calls it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 94 instructions, the body hash, 6 direct-call relocations and 16 absolute data operands. No ABI correction: the requested cdecl ABI (one stack dword, caller cleanup, void return) matches the body.

## Recovered behavior

`void __cdecl sink_00478930(std::uint32_t count)`:

- Stores `count` into `data_00628b60`, computes `count << 3`, and calls `application_allocate_array_0059eff0(count * 8)`, saving the result in `data_00628b64`.
- Initialises an 8-dword local matrix `{0, 0, 0x3f800000, 0, 0, 0x3f800000, 0x3f800000, 0x3f800000}`. If `count` is positive (signed test), it loops with `ecx` starting at 0, adding 4 each iteration and comparing `ecx < count`: each iteration writes the eight local dwords into one 0x20-byte record at `data_00628b64 + recordIndex*0x20` (so `ceil(count/4)` records for positive `count`). Zero or negative counts skip the loop.
- Allocates `0x18` bytes via `startup_network_allocate_0059ef90`; on success calls `scene_mode_ctor_005379f0(self)` and stores its EAX result into `data_00628b6c`, otherwise stores 0.
- Allocates `0x28` bytes via `startup_network_allocate_0059ef90`; on success passes `self` and stack arguments `(9, 1, 1, 0, 0)` to `scene_blur_program_ctor_00468240` (pushed right-to-left), otherwise leaves EAX=0. Stores the result in `data_00628b68` as the saved program pointer.
- Calls `scene_blur_program_setup_004685e0` with ECX=program pointer and six stack arguments `(0, 0, 0, data_00628b6c, 0, 0)`; releases its 0x20 local frame and returns void. No x87 instruction executes in this body.

## State ownership

Owner declarations are in [startup_layer_00478930_2182_owner.hpp](startup_layer_00478930_2182_owner.hpp).

Canonical `porsche/` declarations reused: `startup_network_allocate_0059ef90` and `application_allocate_array_0059eff0` (`porsche/application_alloc.hpp`, both `void* __cdecl(std::uint32_t)`, admitted in `porsche_original.lib`). Duplicate owners recorded for `0059ef90`: `render_allocate_0059ef90` (`porsche/render_startup.hpp`) and `render_display_allocate_0059ef90` (`porsche/render_display.hpp`) in `porsche_recovered_links.lib`.

Provided callees reused (admitted `porsche_game_entry_bridges.lib`): `scene_mode_ctor_005379f0` (`void* __fastcall(void*, void*)`; Run726 spelling) and `scene_blur_program_ctor_00468240` (`void* __fastcall(void*, void*, uint32 x5)`, RET 0x14; Run726/Run736) and `scene_blur_program_setup_004685e0` (`void __fastcall(void*, void*, uint32 x6)`, RET 0x18; Run726/Run736). Duplicate owner recorded for `005379f0`: `scene_blur_stage_acquire_005379f0` with the same signature is also defined in the admitted bridge library at the same VA.

New data cells (no prior owner found in `source/recovered` or runs): `00628b60` `data_00628b60` (uint32 count), `00628b64` `data_00628b64` (uint32* record-array pointer), `00628b68` `data_00628b68` (void* program pointer) and `00628b6c` `data_00628b6c` (void* stage pointer). No data-cell owner conflicts found for these four cells.

**Unowned callees admission would expose:** none. All six direct calls target admitted providers or canonical original-library operators (`0059ef90`, `0059eff0`, `005379f0`, `00468240`, `004685e0`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00478930-2182/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 36/36 mutations detected** (`count-store-target`, `alloc-size-shift`, `alloc-size-push`, `array-store-target`, `local8`, `local14`, `local1c`, `record0-load`, `record1-load`, `record2-load`, `record3-load`, `record5-load`, `record7-load`, `dest0-offset`, `dest1-offset`, `dest2-offset`, `dest3-offset`, `dest4-offset`, `dest5-offset`, `dest6-offset`, `dest7-offset`, `loop-step`, `record-stride`, `loop-compare`, `stage-alloc-size`, `skip-stage-alloc`, `program-alloc-size`, `skip-program-alloc`, `skip-stage-ctor`, `skip-program-ctor`, `ctor-arg1`, `ctor-arg3`, `stage-pointer-arg`, `store-program-target`, `skip-hook-call`, `ret-cleanup`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 32 KiB arena fills, counts including zero, negative, 1..16, small count variations per control word, allocation-success/failure scenarios for both 0x18 and 0x28 allocations, and sentinel-valid data pointers so pointer-store mutations stay memory-safe. Endpoint stubs log allocation sizes/results, constructor receivers and all stack arguments, and write deterministic markers into bounded arena object regions; the fixture compares the four data globals, whole arena, ordered endpoint log, return registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Each case resets all globals, arena and log between original and C++ invocations; all 16 raw absolute data operands and 6 raw call displacements are asserted and patched.

## Failed attempts and dropped controls

Attempt 001 failed because the `record7-load` control changed a read of local word 6 (`0x3f800000`) to local word 7 (`0x3f800000`), which was non-material; the control was retuned to read local word 4 (zero) and all later attempts kept the material version.

Attempt 002 was a launch error, not a build or behavioral mismatch: `CreateProcess` returned WinError 740 (`ERROR_ELEVATION_REQUIRED`) for `mutation-setup-stage-arg.exe`. Copying the same built executable to a neutral name (`mtest1.exe`/`mutation-stage.exe`) executed normally and reported the expected divergence, while the filename containing `setup` consistently failed to launch; the two mutation labels containing `setup` were renamed to neutral `stage-pointer-arg` and `skip-hook-call`, and attempt 003 passed all 36 controls. No material controls were dropped.

## Admission

This packet provides `?sink_00478930@porsche@@YAXI@Z`, reuses `startup_network_allocate_0059ef90`, `application_allocate_array_0059eff0`, `scene_mode_ctor_005379f0`, `scene_blur_program_ctor_00468240` and `scene_blur_program_setup_004685e0`, introduces four new globals (`data_00628b60/64/68/6c`), exposes no unowned callees and records the `0059ef90` and `005379f0` duplicate-owner conflicts above. No registry update, commit or push; no startup or gameplay acceptance.
