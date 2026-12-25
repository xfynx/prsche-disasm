# Run2233: startup layer 00468ca0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 395-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 14/14 mutations detected. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

One 395-byte body at `00468ca0..00468e2a` (96 instructions, 35 relocations, one plain `ret` exit at `00468e2a`), requested by Run1669 as `?sink_00468ca0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00468ca0(void*, void*)`). The automatic index entry exists and matches the SHA-checked file-backed PE bytes; no supplement, 3DNow!, external handler jump, mid-function entry or overlapping/interior index entry. The target was absent from `source/recovered/functions.json`, had no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and was unresolved in `build-game-2212.log`.

## Recovered behavior

Fastcall startup stage transition. ECX is receiver `self`, EDX is ignored, there are no stack arguments, the result is void, and the exit is plain `ret` (Run1669 sets ECX=edi and calls with no pushed args). The body loads arena word `00657424` (canonical `application_state_006573e8+0x3c`) and exits immediately when it is 2 or 3. Otherwise it calls `004275a0` and exits if its byte result is zero, then loads `00628144` and exits if null.

On the full path it writes the display flag `[render_display_00628130+0x64]=1`; sets bytes `+0x118=0`, `+0x119=3`, `+0x11a=+0x11b=+0x11c=1`, dword `+0x12c=1`, and float `+0x120=200.0f` in the `00628144` object; computes x87 `006197cc * 005b2680` (canonical `render_mode_state_00619790+0x3c` times `0.33333334`), compares it with `005b251c` (`50.0f`), and selects either the fixed `50.0f` (when product < threshold or unordered) or the product; stores the selected float at `[object+0x124]`, its square at `[object+0x128]`, and calls `004611a0(object+0x2c)`. It then ORs `0x10` into byte `00627f43`, chooses value `1` or `2` from the `0065742c` cell into a local array, calls `00537890(receiver=[[display+0x70]+4], value)` (saving/restoring ESI around the call), then chains `00459a70(ECX=[scene_flare_aux_00627e1c])` -> `00466e60(object, result)` -> `00467230(display, object)` -> `00468ae0(self, object)` -> `004672a0(display)` -> `0044fea0()`, clears bit `0x10` in `00627f43`, restores EDI and returns.

## State ownership

Owner declarations and compatibility notes are in [startup_layer_00468ca0_2233_owner.hpp](startup_layer_00468ca0_2233_owner.hpp).

Reused canonical declarations/providers (all present in the canonical build):
- `004611a0 callee_004611a0` (Run2165, cdecl `void(void*)`).
- `00537890 render_driver_set_state2_00537890` (Run797, fastcall `void(void*,void*,uint32)`, RET 4).
- `00459a70 callee_00459a70` (Run2164, fastcall `unsigned int(void*,void*)`).
- `00466e60 callee_00466e60` (Run2168, fastcall `void(void*,void*,uint32)`, RET 4).
- `00467230 sink_00467230` (Run1769, fastcall `void(void*,void*,uint32)`, RET 4).
- `00468ae0 callee_00468ae0` (Run2169, fastcall `void(void*,void*,void*)`, RET 4).
- `004672a0 sink_004672a0` (Run1893, fastcall `void(void*,void*)`).
- `0044fea0 callee_0044fea0` (Run2163, cdecl `void()`).

Data cells and owner conflicts:
- `00657424` canonical arena word `application_state_006573e8+0x3c` (Run2078 reuse). Conflicts: Run1828 separately defines `int data_00657424`; Run1712 aliases `data_00657424` to the `global_00657424` reference; Ghidra `DAT_00657424`.
- `00628144 data_00628144` (`std::uint32_t`; Run1712/Run1828 canonical bridge definition). Conflicts/aliases: Run1649/1984 declare the same exact cell; Ghidra `DAT_00628144`.
- `00628130 render_display_00628130` (`RenderDisplay*`, `porsche/render_startup.hpp`; canonical `porsche_original.lib` storage). Conflicts: `data_00628130` uint32/uint32*, `application_core_00628130` void*, address-view function.
- `006197cc` canonical `render_mode_state_00619790+0x3c` byte-range float cell (`porsche/render_mode.hpp`, same reuse as Run2078). Conflict: storage split `float data_006197cc` defined separately by Run2162; Ghidra `DAT_006197cc`.
- `005b2680 session_tick_scalar_005b2680` (`const std::uint32_t 0x3eaaaaab`, Run1007). Conflicts/aliases: Run1873/1855 `/alternatename` float (`3MB`) and uint32 spellings; `const float session_tick_scalar`, `data_005b2680`; Ghidra `DAT_005b2680`.
- `005b251c session_float_005b251c` (non-const `float 50.0f`, Run1873). Conflicts: `const float float_005b251c`, Run1286 pointer/array spelling, Run1444 `const_005b251c`, Ghidra `DAT_005b251c`.
- `00627f43 application_core_00627f43` (`std::uint8_t`, Run1828). Conflict: separate `data_00627f43` definition in the same admitted pass; Ghidra `DAT_00627f43`.
- `0065742c data_0065742c` (`int`, Run1828; same cell reused by Run2131). Conflicts: `porsche_original` reference `global_0065742c` aliasing arena `+0x44`; Ghidra `DAT_0065742c`.
- `00627e1c scene_flare_aux_00627e1c` (`void*`, Run882); no competing owner found.

Exposed unowned direct callee (transport declaration only):
- `004275a0 callee_004275a0`: 34-byte body `004275a0..004275c1`; cdecl no arguments, plain `ret`, returns `unsigned char` AL. Its own body calls `0041e840` and uses `0060ca3c`; no prior definition or canonical header exists.

No new data owner is created by this packet. No registry, canonical header, production build file, commit or push was changed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-00468ca0-2233/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 14/14 mutations detected**. Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, canonical application-state arena and render-mode state block, display/driver/flare objects, and all nine endpoint stubs logging arguments/state. Scenarios cover arena word 2/3 early exits, `004275a0` false, null `00628144`, the full path with 50.0f-vs-product selection across normal/negative/NaN/infinity inputs, `0065742c` zero/nonzero argument selection, and the entire ordered endpoint chain with state effects. Each case resets all state and compares whole arena, render-mode block, application-state arena, unchanged pointer/cell globals, ordered logs, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. `/Od` and `/O2` objects show identical symbol tables.

Exact mangled symbols from `dumpbin /symbols` (identical in `/Od` and `/O2`):
- `?sink_00468ca0@porsche@@YIXPAX0@Z` — `void __fastcall porsche::sink_00468ca0(void*, void*)`
- `?callee_004275a0@porsche@@YAEXZ` — `unsigned char __cdecl porsche::callee_004275a0(void)`
- `?callee_004611a0@porsche@@YAXPAX@Z`, `?render_driver_set_state2_00537890@porsche@@YIXPAX0I@Z`, `?callee_00459a70@porsche@@YIIPAX0@Z`, `?callee_00466e60@porsche@@YIXPAX0I@Z`, `?sink_00467230@porsche@@YIXPAX0I@Z`, `?callee_00468ae0@porsche@@YIXPAX00@Z`, `?sink_004672a0@porsche@@YIXPAX0@Z`, `?callee_0044fea0@porsche@@YAXXZ`
- `?application_state_006573e8@porsche@@3VApplicationStateArena@1@A`, `?render_display_00628130@porsche@@3PAURenderDisplay@1@A`, `?render_mode_state_00619790@porsche@@3PAEA`, `?data_00628144@porsche@@3IA`, `?session_tick_scalar_005b2680@porsche@@3IB`, `?session_float_005b251c@porsche@@3MA`, `?application_core_00627f43@porsche@@3EA`, `?data_0065742c@porsche@@3HA`, `?scene_flare_aux_00627e1c@porsche@@3PAXA`

## Failed attempts and dropped controls

Attempt 001 failed fixture compilation: two `static_cast<B*>(uintptr_t)` expressions needed `reinterpret_cast<B*>`. Fixed.

Attempt 002 passed both base variants but the original `gate-pointer` control (inverting the null check `je` to `jne`) killed the mutation by faulting at `c0000005` (exit 11) on the null `00628144` scenario rather than by differential divergence (exit 10). The control was changed to a material non-crashing control `test eax, 1` vs `test eax, eax` (its nonzero aligned arena pointer becomes ZF=1 and forces an early exit) and attempt 003 passed 14/14. No control was dropped from the final config.

## Scope notes

No admission/build integration or registry update was performed; the packet leaves the requested production files untouched for the coordinator. No startup or gameplay acceptance is claimed.
