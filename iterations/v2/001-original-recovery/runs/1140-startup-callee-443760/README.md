# Run1140: startup callee 00443760

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: 6 mutations detected.

One 1007-byte body at `00443760..00443b4e`, an unowned callee of the startup path, reached from the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00443760`.

## Recovered behavior

`void __cdecl child_00443760()`. Reserves 0xa4 bytes of stack and saves EBX/ESI/EDI.

- Allocates 4 bytes through `0059ef90`; on success runs the constructor `0043fef0` and stores its result in `00611614`, otherwise stores zero.
- Allocates 0xc bytes; on success constructs a stage table with `0044d0b0(owner = [[00628130]+0x74], capacity = 3)` and stores it in `006115e8`, otherwise stores zero.
- Formats a resource name with `005a0fbf(buffer, 005cddb0, [0065b300])` and loads it through `0044d270(006115e8, buffer, 0x10000)`.
- Calls `00441070(00657444)`, then `0053c8d0(005dec18)` using the pointer read from `005dec08`.
- Formats and opens two more resources (`005cdda0`, `005cdd90`) with `0059d8e0(buffer, 0)`, creating debug-font objects through `0053c6c0` and storing handles in `00611600/00611608` and objects in `006115fc/00611604`.
- Releases the second ops table, allocates 0x28 bytes and constructs `006115ec` through `0044a5e0(owner = [[00628130]+0x74], capacity = 3)`.
- Allocates a 5-entry pointer array (`0x14`) in `0061160c` and a 0x6c object in `00611610` (after a 2-record 0x34-byte header loop). Five times it formats `"%s%s.fsh"` from `[0065b300]` and the table at `005cdafc`, opens the resource and stores the handle in the array.
- Constructs the stack object at `ESP+0x94` with `005379d0`, fills two 0x34-byte table records (flags `0x8000`, `0x8001`) with `006115ec` and that stack object.
- Resolves the first resource with `0053c640([0061160c][0] + entry+0x14, 0)`, submits/releases it (`005345a0`, `00447920`, `00533f80`); resolves the `"glat"`/`"glai"` name selected by `[0065b928]` against the second entry, creates a texture (`00535950` with `0x115c`, `0x10`), runs `00444130` and submits/releases it again.
- Formats `"%spackages.ini"`, parses it with the `005239b0`/`00523e20`/`00523ad0` string helpers, and when the `"header"` key is present and the `"count"` value is positive, allocates `count*18` bytes in `006115f4` and fills `count` records of 18 band-name bytes from `"band%d"` keys.
- Destroys the string object with `00523aa0`, restores EBX/ESI/EDI and returns.

The body returns void. `EAX` holds the last helper result; no nonvolatile register is modified, and `ESP` is balanced on every path.

## State ownership

Reuses 11 registry-owned, native-differential-verified callees: `startup_network_allocate_0059ef90`, `formatter_entry_005a0fbf`, `application_allocate_array_0059eff0`, `scene_stage_table_ctor_0044d0b0`, `scene_stage_table_load_0044d270`, `render_service_set_ops_0053c8d0`, `render_debug_font_create_0053c6c0`, `render_resource_node_state_ctor_005379d0`, `render_display_release_texture_00533f80`, `shape_find_entry_0053c640` and `render_display_texture_create_00535950`.

New boundary declarations (no registry owner yet): `child_0043fef0` (ECX self), `child_00441070`, `child_0044a5e0` (ECX self, RET 8), `child_00447920` (ECX self, RET 8), `callee_00444130` (7 cdecl args), `child_005239b0` (ECX self, RET 4, `std::uint8_t`), `child_00523e20` (cdecl 2 args, int), `child_00523ad0` (provider fastcall: ECX self, unused EDX, two callee-cleaned stack arguments, RET 8), `child_00523aa0` (ECX self), `child_005345a0` (cdecl 2 args, void) and `resource_open_0059d8e0` (cdecl 2 args). Calling conventions were derived from the call-site stack balance: `00447920` and `00523ad0` clean their arguments, `00523e20`, `00533f80`, `00535950` and `00444130` leave them to the caller. Nine declarations shared with proved packets were reconciled to their provider names and ABIs: `0043fef0` (Run1146), `00441070` (Run1147), `0044a5e0` (Run1148), `00447920` (Run1149, ECX receiver with RET 8 replacing the earlier `__stdcall` guess), `005239b0` (Run1151), `00523e20` (Run1152), `00523ad0` (Run1171), `00523aa0` (Run1189) and `005345a0` (Run1190). The `00523ad0` stub is a naked fastcall thunk to the fastcall logger so the provider keeps the original RET 8.

Eleven of the fifteen `.data` dword cells (`006115e8/ec/f4/f8/fc`, `00611600/04/08/0c/10/14`) were reconciled to the shared `sky_global_*` `std::uint32_t` declarations of Run1133, the only production definition of these cells; the fixture keeps them as proof-only transport. The remaining four dword cells (`00628130`, `0065b300`, `0065b928`, `00657444`), the pointer cell `005dec08`, the tables `005dec18` and `005cdafc` and the eleven string constants have no registry owner; the fixture declares them as proof-only transport and does not claim a production layout. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-callee-443760-1140/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios whose allocation, gate, count and sign values cover zero, low bits, byte boundaries, sign and high-bit patterns; each case compares the ordered endpoint log with arguments, all global cells and tables, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: it failed with `divergence log capacity` because the log buffer held only 256 words; the capacity was raised to 4096 with no code change.

Attempt 007 re-passed after the `00523ad0` declaration was aligned with Run1171's fastcall provider (naked fastcall thunk preserving RET 8). Mutations cover the first allocation gate, the stage-table allocation size, the node stride and flag fields, the stage-load limit and the band-name count. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the eleven still-unowned direct callees above. No startup or gameplay acceptance.
