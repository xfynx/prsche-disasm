# Run1912: startup layer 00465d80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 47-byte body at `00465d80..00465daf` (automatic-index extent 47 bytes, body hash `a2e8105dcbd59618a146deda6f86f9af7eabc975c74452f5d93f5fe194470231`, SHA-checked against the file-backed PE bytes `a1 70 8c 62 00 85 c0 74 20 8b 48 08 85 c9 74 19 8a 88 bf 00 00 00 84 c9 75 0f 8a 88 bd 00 00 00 a1 58 68 60 00 84 c9 75 05 a1 1c 74 65 00 c3`), the requested `?startup_vtable_callee_00465d80@porsche@@YAHH@Z` (`int __cdecl porsche::startup_vtable_callee_00465d80(int)`). Fifteen instructions, one plain `ret` at `00465dae`; body hash and extent match the raw PE. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1452/1454/1457/1466 only declare it as an unowned vtable callee), and unresolved in `build-1855.log` and `build-1876.log`. No 3DNow!, no external handler jump, no calls and no x87 use. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_00465d80@porsche@@YAHH@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 15 instructions, body hash, internal branch labels and the three absolute data relocations at `+0x001` (`00628c70`), `+0x021` (`00606858`) and `+0x02a` (`0065741c`). [Relocation table](relocation_table.inc) patches all three data operands. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

A cdecl predicate/selector with one unused stack argument and plain `ret`. It loads `obj = *(void**)0x628c70`; if `obj == 0`, if `*(uint32*)(obj+8) == 0`, if `*(uint8*)(obj+0xbf) != 0`, or if `*(uint8*)(obj+0xbd) == 0`, it returns the dword `*(uint32*)0x65741c` in EAX. Otherwise (`obj` non-null, `obj+8` non-zero, byte `+0xbf` zero, byte `+0xbd` non-zero) it returns the dword `*(uint32*)0x606858` in EAX. It writes no memory, calls nothing and leaves x87 state unchanged; ECX is scratch.

## State ownership

Owner declarations are in [startup_layer_00465d80_1912_owner.hpp](startup_layer_00465d80_1912_owner.hpp). No canonical `porsche/` declaration exists for this body.

- Canonical `porsche/` declaration reused: `00628c70` `porsche/startup_services.hpp` `startup_network_00628c70` (`void*`; admitted `porsche_original.lib` defines `?startup_network_00628c70@porsche@@3PAXA`).
- `00606858`: admitted `porsche_game_entry_bridges.lib` defines `?replay_mode_flag_00606858@porsche@@3IA` (`std::uint32_t`), while `?startup_view_index_00606858@porsche@@3IA` is UNDEF and bound to it by `/alternatename` in Run1855/Run1873. This packet prefers the defined spelling `replay_mode_flag_00606858`.
- `0065741c`: admitted `porsche_game_entry_bridges.lib` defines `?data_0065741c@porsche@@3PAIA` (`std::uint32_t*`, Run1580 pointer storage) and binds the scalar/`startup_0065741c` aliases to it through `/alternatename` (Run1712). This packet prefers the defined pointer spelling `data_0065741c`.

Every data-cell owner conflict is recorded in the owner header:

- `00628c70`: canonical `startup_network_00628c70` (`void*`) vs `application_core_address_00628c70` (Run1566/Run1567 `uint32[0x400]`; `porsche/application_context_core_candidate.hpp` also declares an address-view function) vs `data_00628c70` (Run1153 unsigned int scalar, Run1626 `uint32` scalar). Bound as the canonical `void*` cell.
- `00606858`: `replay_mode_flag_00606858` (defined in admitted build) vs `startup_view_index_00606858` (Run1410/Run1695 `uint32`).
- `0065741c`: defined pointer `data_0065741c` (`std::uint32_t*`) vs `data_0065741c` `uint32` scalars (Run1678/Run1703/Run1789/Run1801), `startup_0065741c` (Run1645), `data_0065741c[0x400]` arrays (Run1567/Run1568), and the `source/recovered` `application_globals` `application_state_006573e8` word index `0x0065741c`.

Unowned callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00465d80-1912/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`receiver-cell`, `field8-load`, `flag-bf-read-bd`, `flag-bd-read-bf`, `replay-cell`, `data-cell`, `flag-branch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios cycling all five receiver states (null pointer, zero `+8`, non-zero `+0xbf`, `+0xbd` set, flags clear) over a non-periodic LCG arena, with distinct scenario-dependent `replay_mode_flag_00606858` and `data_0065741c` bit patterns. Each case resets the arena and all three globals, asserts all three raw absolute operands (`00628c70`, `00606858`, `0065741c`), patches all three data operands, clears stack below, pushes an unused cdecl argument, and compares the whole arena, all globals, the empty log, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all seven material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct or indirect callees. The three data cells reuse existing admitted owners; the recorded identity conflicts need no new C++ owner. Live-tree snapshot at handoff (`scan-unprovided-1920.py` on `build-1877.log`): 325 unresolved function VAs, 316 in the automatic index, 127 provided by live-tree scan, 189 remaining unprovided (185 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
