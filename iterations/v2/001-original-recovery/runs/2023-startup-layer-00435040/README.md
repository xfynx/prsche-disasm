# Run2023: startup layer 00435040

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 2 mutations detected.

One 8-byte body at `00435040..00435047` (automatic-index `body_bytes=8`, checked against the SHA-checked file-backed PE bytes `c605e4d15c0000c3`; 2 instructions, body hash `35792cef85e35e8ba261dc5ec97e590db7167ac08226b631a0d2b64604025ee6`, one plain `ret` exit at `00435047`), the requested `?callee_00435040@porsche@@YAXXZ` (`void __cdecl porsche::callee_00435040(void)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1585 only declares and tail-calls it; Run1584 mentions `00435040` in a comment), and unresolved in `build-1969.log` (`startup_layer_00427c60_1585.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, the single absolute data relocation at `+0x002` to `005cd1e4`, zero direct calls and the single `ret` exit. `dumpbin /symbols` confirms the exact requested symbol `?callee_00435040@porsche@@YAXXZ` in both the `/Od` and `/O2` body objects; ABI correction: none. The caller declaration in Run1585's `startup_layer_00427c60_1585.hpp` (`extern void __cdecl callee_00435040(void);`) already matches this exact symbol and needs no alignment.

## Recovered behavior

`void __cdecl callee_00435040(void)`: stores immediate byte `0` into the byte cell at `005cd1e4` (`mov byte ptr [data_005cd1e4], 0`) and returns with plain `ret`. It reads no stack arguments or registers, leaves EAX/ECX/EDX and all nonvolatile registers unchanged, touches no other memory and uses no x87 state. No callees.

## State ownership

Owner declarations are in [startup_layer_00435040_2023_owner.hpp](startup_layer_00435040_2023_owner.hpp). No canonical `porsche/` declaration exists for this VA.

New writable byte cell (no canonical `porsche/` declaration and no admitted C++ definition found): `005cd1e4` `data_005cd1e4` (`std::uint8_t`; Ghidra `DAT_005cd1e4`, `undefined1`). This loader-zero cell is shared with `00435050` (Run2024), which uses the same single extern spelling and `std::uint8_t` type. The fixture definition is proof-only transport; one production owner definition must be supplied by an admission data pass. No existing data-cell owner conflict. No unowned direct callees, so admission of this body alone exposes no callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00435040-2023/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 2/2 mutations detected** (`store-value`, `store-elided`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill (untouched), the byte cell initialized to a non-zero value `0x80..0xff` before each invocation, varied input EAX/ECX/EDX, and raw-byte identity checks of the `005cd1e4` immediate before patching it to the fixture cell. Each case resets the arena, cell and input registers between original and C++ invocations and compares the byte cell, the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture also asserts the production loader-zero value before any scenario.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 2 material controls; no failed attempts and no controls dropped.

## Admission

No unowned direct callees. New loader-zero cell declaration `data_005cd1e4` requires a single production owner definition at admission (shared with Run2024); no owner conflict. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-1969.log` (concurrent workers active): **187 unresolved automatic-index function VAs remaining excluding the four host-ineligible 3DNow!/mid-function VAs (191 including them)**; this packet closes `00435040`.
