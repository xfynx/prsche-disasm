# Run1400: startup branch call `0040a850`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 9 mutations detected.

One 164-byte body at `0040a850..0040a8f3` (49 instructions, one exit at `0040a8f3`), an unowned callee of the `00403e40` startup branch. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040a850`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_403e40_call_0040a850(void* object, std::uint32_t value)`; two stack arguments, no stack cleanup (`ret`). The assigned frontier name requested `__fastcall`; the body reads both receivers from `[esp+4]`/`[esp+8]` and never uses `ecx`/`edx`, so the declaration was corrected to `__cdecl`.

- Reads the sequence word at `00606ac4` and the slot state `object[+0x104c]`.
- In the `-1` state, compares the elapsed time (`sequence - object[+0x1050]`) against half of `object[+0x1048]` (truncating signed divide); when elapsed is larger it moves the slot to state `1` and records the current sequence word and the second argument.
- In the `1` state, repeats the elapsed comparison against `object[+0x1048]`; when elapsed is larger and `|object[+0xec0]|` is below `session_tick_scalar_005b2470`, it moves the slot to state `-1` and records the same two values.

## State ownership

`startup_sequence_word_00606ac4`, `rectangle_zero_005b23f8` and `session_tick_scalar_005b2470` are run-local proof cells. The host object and its four field cells are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `0040a850`. `005b2470` reuses the canonical `session_tick_scalar_005b2470` name; `00606ac4` reuses `startup_sequence_word_00606ac4`; `005b23f8` reuses `rectangle_zero_005b23f8`. No unowned callee is introduced: the body makes no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-40a850-1400/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`slot-sentinel`, `slot-state`, `elapsed`, `half-window`, `marker`, `sign`, `magnitude`, `store-time`, `negative-marker`). Four x87 control words cross 20 scenarios that vary the slot states, the elapsed and window fields, the object float and the three data cells. Every data site (both `00606ac4` sites included) is patched and identity-checked. Each case compares all data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempts 001-003 were discarded for scenario coverage (a const declaration, then `elapsed` and `half-window` controls that the value tables could not distinguish); no false control was kept.

No startup or gameplay acceptance.
