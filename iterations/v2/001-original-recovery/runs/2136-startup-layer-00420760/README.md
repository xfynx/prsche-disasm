# Run2136: startup layer 00420760

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 6/6 material mutations detected.

One 20-byte body at `00420760..00420774` (automatic-index extent `body_bytes=20`, checked against the SHA-checked file-backed PE bytes; 5 instructions, body hash `08a4138d85c31d1622a7c6aa60dad67533e09dfa49f7ba838a42fd0c808305b2`), the requested `?sink_00420760@porsche@@YAIII@Z` (`unsigned int __cdecl porsche::sink_00420760(unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1678 only used its address as an instruction literal; Run1842 and Run2096 declare/call it only), and unresolved in `build-2125.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no callees and no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, two absolute data relocations (`+0x009` -> `0060c858`, `+0x00f` -> `0060c85c`) and the single plain `ret` exit at `00420773`. `dumpbin /symbols` confirms the exact requested symbol `?sink_00420760@porsche@@YAIII@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`unsigned int __cdecl sink_00420760(unsigned int a1, unsigned int a2)`: ignores ECX/EDX; loads `a1` from `[esp+4]` into EAX and `a2` from `[esp+8]` into ECX; stores EAX into `data_0060c858` and ECX into `data_0060c85c`; returns with `a1` in EAX and the caller cleaning 8 bytes (`ret`). It leaves all other memory and x87 state untouched.

## State ownership

Owner declarations are in [startup_layer_00420760_2136_owner.hpp](startup_layer_00420760_2136_owner.hpp). Both data cells are reused admitted definitions in `porsche_game_entry_bridges.lib` (Run1875): `data_0060c858` / `data_0060c85c` (`?data_0060c858@porsche@@3IA` / `?data_0060c85c@porsche@@3IA`), also declared by Run1842.

Recorded data-cell owner/identity conflict (from Run179/Run184): Ghidra reports `DAT_0060c858` and `DAT_0060c85c` as `int` for consumer `0041fed0` and as `undefined4` for consumers `0041fb40`, `00420760` and `00420bd0`. Both variants are the same 4-byte storage at the same original addresses; Run1875 provides the admitted `std::uint32_t` definitions and no competing C++ owner exists. This packet reuses the admitted `uint32` owner names and does not silently pick a Ghidra type. No unowned direct callees admission would expose. No new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420760-2136/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`arg1-load-offset`, `arg2-load-offset`, `first-store-target`, `second-store-target`, `first-store-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x1000-byte arena, distinct scenario-varying `a1`/`a2` and initial globals, and varied incoming EAX/EDX/ECX. Each case resets arena, globals and ordered log between original and C++ invocations, asserts both raw absolute data operands are `0060c858`/`0060c85c`, patches them to the fixture cells, checks both globals equal the stored arguments, and compares whole arena, globals, ordered log (empty), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 6 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_00420760@porsche@@YAIII@Z` and introduces no unowned callee or new data owner. `build-2125.log` baseline: 149 unique unresolved names / 200 references (139 function-named symbols across 133 VAs plus 4 no-VA names, 10 data names). Live-tree non-probe scan at handoff finds real definitions for 41 of 133 VAs including these four packets, leaving **92 unprovided VAs (88 eligible, excluding the four ineligible 3DNow!/mid-function VAs)**; 94 unresolved names map to those VAs, plus 4 no-VA names and 10 data names. No registry update, commit or push; no startup or gameplay acceptance.
