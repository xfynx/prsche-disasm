# Run1950: startup layer 00420c00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 12-byte body at `00420c00..00420c0b` (automatic-index extent `body_bytes=12`; range `00420c00..00420c0b` inclusive, checked against the SHA-checked file-backed PE bytes `a1 70 c8 60 00 8b 15 74 c8 60 00 c3`, body hash `9a34c20590458e79c09728c69f838e64d1285fed8f51c846d24614549ead91fd`), the requested `?sink_00420c00@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420c00(void)`). The originally assigned VA `00532a40` was already provided by Run848 (`transform_vectors_00532a40` in `runs/848-camera-transform/camera_transform_848.cpp`, also in `functions.json`), so per packet rules this packet recovers the next smallest unprovided function VA from the `build-1877.log` / `build-1878.log` / `build-1879.log` unresolved set, `00420c00`. The target was unprovided: absent from `source/recovered/functions.json` and with no real definition in `source/recovered` or `runs/*/*.cpp` before this packet (Run1687 occurrences are call sites/declarations only). It follows the 12-byte `00420bf0` body with 4 `0x90` padding bytes and precedes the indexed `00420c10` entry with 4 `0x90` padding bytes; no index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect call, no internal branch and no x87 use. `dumpbin /symbols` confirms the exact symbol `?sink_00420c00@porsche@@YA_KXZ` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 3 instructions, the body hash, the two absolute data relocations (`+0x001` to `0060c870`, `+0x007` to `0060c874`) and the plain `ret` exit at `00420c0b`. [Relocation table](relocation_table.inc) binds both data sites and has no call sites.

## Recovered behavior

A cdecl leaf with no stack arguments and a plain `ret 0`, returning a 64-bit unsigned value in `EDX:EAX`. It loads EAX from the absolute uint32 cell `data_0060c870` and EDX from the absolute uint32 cell `data_0060c874`, then returns without touching memory, nonvolatile registers or x87 state. Run1687 (`004284d0`) calls it with no stack arguments and uses the EDX:EAX pair.

## State ownership

Owner declarations are in [startup_layer_00420c00_1950_owner.hpp](startup_layer_00420c00_1950_owner.hpp). No canonical `porsche/` declaration exists for this VA or its two cells. Both cells reuse canonical admitted owners (Run1744 / Run1780 `startup_data_corrected.cpp`); conflicts are recorded rather than silently resolved.

- `0060c870`: Run1744 owner `data_0060c870` (`std::uint32_t`, defined by Run1780 `startup_data_corrected.cpp`). **Ghidra identity conflict recorded**: `int` for consumer `0041fed0` versus `undefined4` for consumers `0041fb40`, `00420780` and `00420c00`; same 4-byte cell, no competing C++ owner.
- `0060c874`: Run1744 owner `data_0060c874` (`std::uint32_t`, defined by Run1780 `startup_data_corrected.cpp`). **Ghidra identity conflict recorded**: `int` for consumer `0041fed0` versus `undefined4` for consumers `0041fb40`, `00420780` and `00420c00`; same 4-byte cell, no competing C++ owner.

No new data cells. Unowned callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420c00-1950/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`eax-cell-swap`, `edx-cell-swap`, `eax-zero`, `edx-to-ecx`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic `0x4000`-byte arena and distinct scenario-dependent `data_0060c870` / `data_0060c874` values (always mutually different) plus varied incoming EAX/ECX/EDX. Each case resets the arena and both globals between original and C++ invocations, patches both absolute data operands (validating each raw `0060c870`/`0060c874` operand), and compares the whole arena, both globals, EAX/ECX/EDX (both return registers of the 64-bit result), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 5 material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees and no new data owner; two recorded Ghidra view conflicts at `0060c870` and `0060c874`. This packet closes `?sink_00420c00@porsche@@YA_KXZ`. No startup or gameplay acceptance.
