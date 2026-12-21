# Run1284: startup-branch view route `00463c30`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 023: PASS, 7 mutations detected.

One 1060-byte body at `00463c30..00464053` (328 instructions), an unowned callee of the `00414db0` startup branch and a typed frontier of Run693/Run850 (`application_view_lifecycle`). [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00463c30`, and the recovered source tree has no definition: only the four external declarations (Runs 693, 850, 976, 1186) exist.

## Recovered behavior

`void __cdecl view_route_finish_00463c30(void)`.

- Walks up to `[00627f40] >> 7` entries of the static route block based at `00627f42` with a 0x10c stride.
- Per entry it calls `00474440` unless the type word at `[esi-6]` is 0xb, then `00426a60`. When the network object `00628c70` has a non-null word at +8 and a non-zero byte at +0xbf it updates the entry flag byte, and when `[esi-2]` bit 6 is set it compares the object's float +0x3a0 against `005b23f0`; on a below result it consumes the timer byte at `[esi]` and calls `00461590`.
- The entry type word selects one of 20 handlers through the absolute table at `00464054`: the handlers call the route helpers `00461d50`, `00461a30`, `00461e80`, `004623d0`, `00462980`, `00463410`, `00462e30`, `00462f30`, `004618b0`, `00463a50` and `00463b60`, and type 13 additionally blends preset words from `005cf610` through `00461370`, `00532330` and `00532300`.
- Registry pointers from `005e8c00[0065741c]` are stored into the entry, and `00413b80` receives the `00606850 == 0x14` flag.
- The loop counter is finally stored to `00606870` (the sign-bit early path stores the zero counter).

## State ownership

The route object lives in the shared proof arena at `00627f42 - 0x10c2`; the registry objects, network object, preset view and argument blocks are all arena offsets. `startup_network_00628c70`, `global_005e99f4`, `render_surface_half_005b23f0`, `rectangle_zero_005b23f8`, `view_mode_camera_presets_005cf610`, `data_0065741c`, `route_object_registry_table_005e8c00`, `fe_loop_word_00606850`, `session_scale_005b2604` and `fe_loop_word_00606870` reuse the canonical names from earlier runs with run-local storage. Every endpoint is a logging stub. No production layout is claimed.

## Owner conflicts

The Run693/Run850/Run976/Run1186 declaration `void __cdecl view_route_finish_00463c30();` is kept exactly. `prototypes.h` (Ghidra inference) names the entry `FUN_00463c30` with an inferred signature; the body disproves nothing in the requested declaration. No registry owner exists.

The two route helpers now use the proved Run849 provider names: `unsigned char __cdecl view_slot_height_query_00461370(int, const float*, float*)` and `void __cdecl view_slot_camera_transform_004618b0(std::int32_t)` (the latter also declared by Run1011).

## Translation note

The body dispatches through the absolute table at `00464054` (`jmp dword ptr [eax*4 + 0x464054]`). The original copy keeps the instruction with its displacement relocated to a fixture table; the C++ translation expands it into an ordered compare chain over the same 20 original targets. Every other instruction is preserved one-for-one.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 023 receipt](../../../../../local/experiments/v2-startup-batch-463c30-1284/023/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`pointer-offset`, `fcomp-cell`, `switch-bound`, `dest-offset`, `counter-init`, `early-flag`, `flag-store`). Four x87 control words cross 20 scenarios that vary the route entry type (covering the dispatched cases), the entry flag bytes, the network object fields, the registry index, the preset words and the float cells, including the sign-bit early exit and the below-compare branch. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the global cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns void and leaves no used return register.

No startup or gameplay acceptance.
