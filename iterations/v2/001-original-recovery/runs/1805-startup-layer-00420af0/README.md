# Run1805: startup layer 00420af0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 8-byte body at `00420af0..00420af7` (body hash `529594e9277440be27e89bcab96aecdfb3ac26b62ce595bc1d636246ad949c89`), the requested `?sink_00420af0@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420af0(void)`). The automatic-index extent (8 bytes) matches the SHA-checked file-backed PE bytes: three instructions `mov eax, 2`, `mov edx, eax`, `ret` at `00420af7`, followed by `0x90` padding and the next body at `00420b00`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions and body hash; there are no data relocations and no direct calls.

## Recovered behavior

Loads `EAX = 2`, copies `EDX = EAX` and returns with plain `ret`, yielding the 64-bit return value `2` in `EDX:EAX` (`0x0000000200000002`). No arguments, no callees, no x87, no data cells and no nonvolatile registers touched.

## State ownership

Owner declarations are in [startup_layer_00420af0_1805_owner.hpp](startup_layer_00420af0_1805_owner.hpp).

- No external data cells or callees; no new cells.
- No canonical `porsche/` declaration or prior shared owner name was found for this boundary; the declaration stays in the generated run header. Prior run-local transport declaration Run1704 used `std::uint64_t __cdecl sink_00420af0();`, the same signature and mangling.
- No owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420af0-1805/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`return-low-zero`, `return-low-three`, `return-low-highbit`, `return-high-zero`, `return-high-one`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills. Each case resets the arena and ordered log (empty), then compares the whole arena, ordered log, both return registers `EDX:EAX`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callee would be exposed by admission. No data-cell owner conflicts. No startup or gameplay acceptance.
