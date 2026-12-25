# Run2131: startup layer 00468ba0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 251-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 16/16 material mutations detected.

One 251-byte body at `00468ba0..00468c9a` (automatic-index `body_bytes=251`, checked against the SHA-checked file-backed PE bytes; body hash `7e0fa0037e7e8ede64b9ebe2cce10b8868d33493618ca183df2d497ad869e317`), the build-2112 unresolved symbol `?sink_00468ba0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00468ba0(void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1669 only declares and calls it), unresolved in `build-2112.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run1669's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_00468ba0(self, unused_edx)`: ECX is the receiver (`self`), EDX is ignored, no stack arguments, plain `ret`, void return. The body saves EBX/ESI/EDI and loads `display = render_display_00628130`, clears `[display+0x64] = 0`, then works on `child = [self+4]`: writes byte `1` to `child+0x118`, `4` to `child+0x119`, `1` to `child+0x11a`, `1` to `child+0x11b`, `1` to `child+0x11c`, dword `2` to `child+0x12c`, dword `0x43c80000` (`400.0f`) to `child+0x120`. It loads float `x = data_006197cc` into ST0, stores `x` to `child+0x124`, then duplicates ST0 and multiplies to compute `x*x`, stores it to `child+0x128`, and pops the remaining `x`.

It then calls `callee_004611a0(child+0x2c)` (cdecl one stack pointer, cleaned by `add esp,4`) and selects a mode value: local `[esp+0xc] = 2`, local `[esp+0x10] = 1`; if `data_0065742c != 0` it picks index 1 (value `1`), otherwise index 0 (value `2`). It loads `display` and calls `render_driver_set_state2_00537890([[display+0x70]+4], unused, mode_value)` (fastcall `ECX` receiver + one stack arg, `RET 4`). It loads `child = [self+4]` again, calls `callee_00459a70(scene_flare_aux_00627e1c, unused)` (fastcall, no stack args, returns a dword), passes that dword to `callee_00466e60(child, unused, value)` (`RET 4`), then calls `sink_00467230(display, unused, child)` (`RET 4`), `callee_00468ae0(self, unused, child)` (`RET 4`), `sink_004672a0(display, unused)` (plain `RET`), and finally `callee_0044fea0()` (cdecl no args, plain `RET`). It restores EDI/ESI/EBX and returns with plain `ret`.

## State ownership

Owner declarations are in [startup_layer_00468ba0_2131_owner.hpp](startup_layer_00468ba0_2131_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees:
- `00537890` `render_driver_set_state2_00537890` (Run797; fastcall `void*(void*, void*, std::uint32_t)`, `RET 4`; admitted a2112 bridge definition).
- `00467230` `sink_00467230` (Run1769; fastcall `void(void*, void*, std::uint32_t)`, `RET 4`; admitted a2112 bridge definition).
- `004672a0` `sink_004672a0` (Run1893; fastcall `void(void*, void*)`, plain `RET`; admitted a2112 bridge definition).

Unowned direct callees admission would expose (transport declarations only; no provider definitions were created):
- `004611a0` `callee_004611a0`: 24-byte body `004611a0..004611b7`, cdecl one stack pointer, plain `RET`, void.
- `00459a70` `callee_00459a70`: 219-byte body, fastcall ECX receiver, plain `RET`, returns a 32-bit value in EAX.
- `00466e60` `callee_00466e60`: 29-byte body `00466e60..00466e7c`, fastcall ECX receiver + one stack dword, `RET 4`, void.
- `00468ae0` `callee_00468ae0`: 188-byte body, fastcall ECX receiver + one stack pointer, `RET 4`, void.
- `0044fea0` `callee_0044fea0`: 53-byte body, cdecl no args, plain `RET`, void.
All five lack a definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and the admitted a2112 libraries.

Data-cell owners/conflicts:
- `00628130` canonical `porsche/render_startup.hpp` `render_display_00628130` (`RenderDisplay*`; admitted `porsche_original.lib` definition). Conflicts recorded: Run1140/Run1198 `data_00628130` uint32, Run1459 `application_core_00628130` void*, Run1466 `data_00628130` uint32*, Run1556 `render_display_00628130` void*, Run1567 `application_core_address_00628130` array, Run1573 void* definition, Ghidra `int`/`undefined4*` identity variants. Canonical `RenderDisplay*` reused.
- `006197cc` new `float data_006197cc`; no canonical/run C++ owner exists (only raw-byte zero writes in `render_mode.cpp`/`render_state_init.cpp`, comments in Run2078, and Ghidra `DAT_006197cc`). Run-local declaration only; no provider definition introduced.
- `0065742c` reused admitted bridge `std::int32_t data_0065742c` (`?data_0065742c@porsche@@3HA`; Run1828). **Owner conflict recorded:** admitted `porsche_original.lib` also defines `std::uint32_t& global_0065742c` (`?global_0065742c@porsche@@3AAIA`) aliasing `application_state_006573e8.words_` in `application_globals.cpp`; Runs1470/1471/2069 declare the int32 scalar. No competing storage is defined here.
- `00627e1c` reused admitted bridge `void* scene_flare_aux_00627e1c` (Run882; no conflicting owner found).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00468ba0-2131/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`display-clear-offset`, `mode-byte-value`, `flag-byte-offset`, `count-slot-offset`, `constant-400`, `float-store-offset`, `square-mul`, `pointer-offset`, `flag-load`, `flag-branch`, `driver-receiver-offset`, `aux-receiver`, `child-reload`, `push-67230-arg`, `push-68ae0-arg`, `load-zero-x87`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating self/child/alternate-child/display/config offsets, varied finite float bits at `data_006197cc`, zero/nonzero `data_0065742c` selecting mode 2/1, deterministic stubs for all eight direct calls that log receivers/arguments, and all seven absolute data operands plus eight direct calls raw-identity patched. The fixture resets the arena, globals and log between original and C++ invocations and compares the whole arena, four global data cells, ordered call log with arguments, return EAX, ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None failed: attempt 001 passed both variants and all sixteen material controls. Attempt 002 repeated the identical proof after a comment-only correction in the owner header so the receipt pins the final file hashes. No source/config changes and no dropped controls.

## Admission

This packet provides `?sink_00468ba0@porsche@@YIXPAX0@Z` and reuses `render_driver_set_state2_00537890`, `sink_00467230`, `sink_004672a0`, `render_display_00628130`, `data_0065742c` and `scene_flare_aux_00627e1c`. It introduces the new data-cell declaration `data_006197cc` and exposes five unowned boundary declarations (`004611a0`, `00459a70`, `00466e60`, `00468ae0`, `0044fea0`); no provider definitions were created for them. No registry update, commit or push; no startup or gameplay acceptance.
