# Run2119: startup layer 004382e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 161-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 14/14 material mutations detected.

One 161-byte body at `004382e0..00438381` (automatic-index `body_bytes=161`, checked against the SHA-checked file-backed PE bytes; body hash `29de207a9cb1fdf67db7ac00725738874ed9a2b7d57bd592130076bb1fa94a38`), the build-2099 unresolved symbol `?callee_004382e0@porsche@@YIMPAX0H@Z` (`float __fastcall porsche::callee_004382e0(void*, void*, int)`). `dumpbin /symbols` confirms the exact symbol in the compiled `/O2` body object. The target was unprovided: absent from `functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2079 only declares/calls it), unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run2079's declaration; no caller declaration needs alignment.

## Recovered behavior

`float __fastcall callee_004382e0(self, unused, index)`: saves ESI=self and EDI, calls `00465d80(0)` (cdecl) and compares its return with `[EDI+0x520]` where `EDI=[self+0xf4]` (object pointer). If unequal it selects the `005b35ac` table. If equal it calls `00465770(0)`; a nonzero result, or (`application_core_00627f43` bit 3) set, selects the `005b35d4` table, otherwise `005b35ac`.

Both paths then load `index` from `[esp+0xc]`, reload the object pointer from `[self+0xf4]`, compute `table[index] * startup_limit_005b242c` with x87, cache the address `[object+0x4e4+index*4]`, store the computed float in the stack slot, compare it with the cached float via FCOMP, test C0 (`test ah,1`), and return the computed float in ST0 if C0 is set (`computed < cached`) or the cached float otherwise. The exit pops EDI/ESI and returns with RET 4. It writes no globals and no receiver fields; only the stack scratch slot changes.

## State ownership

Owner declarations are in [startup_layer_004382e0_2119_owner.hpp](startup_layer_004382e0_2119_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (admitted a2099 `porsche_game_entry_bridges.lib` SECT3 definitions):
- `00465d80` `startup_vtable_callee_00465d80` (Run1912; `int __cdecl(int)`, plain RET, 47-byte body).
- `00465770` `startup_vtable_callee_00465770` (Run1871; `int __cdecl(int)`, plain RET, 23-byte body).

Unowned direct callees admission would expose: none. Both direct callees are provided and the body has no indirect call.

Data-cell owners/conflicts:
- `00627f43` `application_core_00627f43` (`std::uint8_t`; admitted SECT3 definition). Conflict: `data_00627f43` is also defined separately as `std::uint8_t` (storage-split cluster recorded by Run2036); Run2036 aliases the pointer spelling `data_00627f43*` (`3PAEA`) to the byte spelling; Run1452/Run1457 use `application_core_00627f43`, Run1466/Run1694 use `data_00627f43`. This packet reuses `application_core_00627f43`; no competing storage is defined here.
- `005b242c` `startup_limit_005b242c` (`float`, PE `100.0f`; admitted SECT3 definition). Conflicts: `_DAT_005b242c` (float), `session_cell_005b242c` (unsigned char*), `const_005b242c` / `float_005b242c`, `startup_const_005b242c` (uint), as recorded by Run1800.
- `005b35ac` `data_005b35ac` (new `const float[10]`; PE bytes are ten `1.0f` values; no prior declaration or owner found). This data declaration would be exposed at admission unless a data owner is added.
- `005b35d4` `data_005b35d4` (new `const float[10]`; PE bytes are `1,1,1,0,1,1,1,0,0,1`; no prior declaration or owner found). This data declaration would be exposed at admission unless a data owner is added.
- Receiver fields `[self+0xf4]`, `[object+0x520]` and the ten cached floats at `object+0x4e4` are caller-owned object memory, not data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004382e0-2119/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 14/14 mutations detected** (`first-callee-arg`, `second-callee-arg`, `object-field-slot`, `first-compare-branch`, `second-test-branch`, `flag-mask`, `flag-branch`, `table-base-first`, `table-base-second`, `scale-cell-first`, `scale-cell-second`, `cache-offset`, `compare-flag-mask`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self/object offsets, index 0..9, rotating scale values, all four call/flag decision combinations, cached floats above/equal/below the computed value, and logging stubs for both callees plus fixture definitions of all four referenced data cells matching the PE table bytes. Each case resets the arena, cells and ordered log between original and C++ invocations, asserts every raw data operand and both call opcodes/identities, and compares the whole arena, cells, ordered log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers (ST0 return float and pi), stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all fourteen material controls. No dropped controls.

## Admission

This packet provides `?callee_004382e0@porsche@@YIMPAX0H@Z` and reuses admitted `startup_vtable_callee_00465d80`, `startup_vtable_callee_00465770`, `startup_limit_005b242c` and `application_core_00627f43`. It introduces new unowned data declarations `data_005b35ac` and `data_005b35d4` that admission would expose unless data owners are provided; no provider definition was created for them. No registry update, commit or push; no startup or gameplay acceptance.
