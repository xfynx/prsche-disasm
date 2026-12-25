# Run2117: startup layer 004832b0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 46-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 8/8 material mutations detected.

One 46-byte body at `004832b0..004832de` (automatic-index `body_bytes=46`, checked against the SHA-checked file-backed PE bytes; body hash `dfd5917d28269b7b97b97786a9f58755f7eb08bc2a8a428a6abf54a62108257c`), the build-2099 unresolved symbol `?sink_004832b0@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::sink_004832b0(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in the compiled `/O2` body object. The target was unprovided: absent from `functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2087 only declares/calls it), unresolved in `build-2099.log`. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run2087's declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_004832b0(self, unused, flag)`: saves ESI, sets `ESI=self`, loads the object pointer `[self]` into ECX, then its vtable pointer `[ECX]` into EAX and calls virtual slot `[EAX+0x28]` with the object as ECX. It reloads `ECX=[self]` and calls `sink_00482dd0(object)` (plain RET). It loads only the low byte of the stack flag (`mov al,[esp+8]`), tests it, and when nonzero skips directly to the epilogue. When zero it loads `ECX=[frame_service_root_00628960]`, reads `EDX=[ECX+0x24]`, reloads `ECX=[self]`, pushes EDX and calls `sink_00483070(object, value)` (RET 4). The epilogue pops ESI and returns with RET 4. The body reads `[self]` and the root cell, calls two direct endpoints and one virtual slot; it writes no globals.

## State ownership

Owner declarations are in [startup_layer_004832b0_2117_owner.hpp](startup_layer_004832b0_2117_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callee:
- `00482dd0` `sink_00482dd0` (Run1860; `void __fastcall(void*, void*)`, plain RET; admitted a2099 `porsche_game_entry_bridges.lib` SECT3 definition).

Unowned direct callee admission would expose (transport declaration only):
- `00483070` `sink_00483070`: 181-byte body `00483070..00483125`, fastcall ECX=receiver + one stack dword, RET 4, void. Its body calls `0059ef90`, `00475e80`, `00474b90`, uses x87 and cells `005b47d8`/`005b2764`; no definition in `functions.json`, non-probe `source/recovered` or `runs/*/*.cpp`, and no canonical `porsche/` declaration. New boundary symbol.

Data-cell owner/conflicts:
- `00628960` `frame_service_root_00628960` (`std::uint32_t`; admitted a2099 bridge definition). Conflict: Run1431/Run1432 spell the same cell `void*` as `startup_table_root_00628960`; Run1570/Run1574 alias the two mangles. This packet reuses the admitted uint32 spelling, matching Run2087; no competing storage is defined here.
- The virtual slot `[object_vtable+0x28]` is not a direct symbol; the fixture transports it through a logging stub at that slot (with a distinct stub at 0x2c for a mutation control). Receiver fields `[self]`, `[object+0x18/+0x1c/+0x24]` are caller-owned object memory, not data cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004832b0-2117/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`flag-slot`, `flag-branch`, `slot-offset`, `sink-receiver`, `root-cell`, `root-offset`, `pushed-arg`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, rotating self/object/root offsets, flags covering zero/nonzero low bytes with nonzero high bytes, vtable slot 0x28 bound to a logging stub, and logging stubs for both direct endpoints. Each case resets the arena, root cell and ordered log between original and C++ invocations, asserts both raw call opcodes/identities and the absolute data operand, and compares the whole arena, root cell, ordered log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all eight material controls. No dropped controls.

## Admission

This packet provides `?sink_004832b0@porsche@@YIXPAX0I@Z` and reuses admitted `sink_00482dd0` and `frame_service_root_00628960`. It introduces one unowned boundary declaration (`00483070`) that admission would expose; no provider definition was created for it. No registry update, commit or push; no startup or gameplay acceptance.
