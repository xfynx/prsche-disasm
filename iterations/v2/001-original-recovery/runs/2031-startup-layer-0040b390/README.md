# Run2031: startup layer 0040b390

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 163-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 15 mutations detected.

One 163-byte body at `0040b390..0040b433` (automatic-index extent `body_bytes=163`, checked against the SHA-checked file-backed PE bytes; body hash `a1695ff0a0f78607fe3fddd973635a39eaa169a43ae3fc0bbad39a8f1d5e31a0`), requested in `build-1969.log` as `?sink_0040b390@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_0040b390(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1791 only calls it), and not in the earlier provider list. The automatic-index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry. [Scope evidence](scope-evidence.json) pins 49 instructions, the body hash, 13 data relocations to six cells (`005e8b58`, `005e6df0..005e6dfc`, `005e8bac`) and zero direct calls. `dumpbin /symbols` confirms `?sink_0040b390@porsche@@YAIXZ` in both `/Od` and `/O2` body objects.

## Requested ABI

The requested `unsigned int __cdecl porsche::sink_0040b390(void)` matches the body: no stack arguments, no ECX/EDX receiver, plain `ret`, return in EAX (the last loaded object pointer, or signed `count-1` on the empty path). No caller declaration needs alignment.

## Recovered behavior

Let `count = [application_active_player_count_005e8b58]`, `T = frame_reset_pair_table_005e8bac`, and `S = session_history_snapshots_005e6df0[0..3]`. The body zeroes `S[0..3]`, sets `eax = count - 1`, and when `eax < 0` returns with EAX = count-1. Otherwise it sets `index = eax` and `loop = eax + 1 = count`, `ptr = &T[index]`, and walks backwards through the table: for each `object = *ptr`, if bit 0 of byte `[object+0x52c]` is set and `S[0] == 0` and `[object+0x10c0] == 0`, it stores `object` in `S[0]`. If bit 3 (8) is set, it stores the carried `ecx` in `[object+0x10c4]`, stores the current `edx` counter in `[object+0x10d0]`, saves the old `S[2]` into `ebx`, increments `edx`, sets `ecx = object`, sets `S[2] = object` when `ebx == 0`, and always sets `S[3] = object`. If bit 2 (4) is set and `S[1] == 0`, it sets `S[1] = object`. It then decrements `ptr` and `loop` and repeats. It pops ESI/EBP/EBX/EDI and returns with EAX holding the last loaded object pointer (or count-1 when the loop is skipped).

## State ownership

Owner declarations are in [startup_layer_0040b390_2031_owner.hpp](startup_layer_0040b390_2031_owner.hpp). All three data cells are already defined in the admitted a1969 build; no new data owner is introduced.

- `005e8b58` `application_active_player_count_005e8b58` (`std::int32_t`). **Conflicts:** `startup_scene_count_005e8b58` in `startup_data_1188`, Ghidra int/undefined variants.
- `005e6df0` `session_history_snapshots_005e6df0` (`std::uint32_t[4]`, cells `005e6df0/005e6df4/005e6df8/005e6dfc`; Run867 owner). No conflicting owner found.
- `005e8bac` `frame_reset_pair_table_005e8bac` (`std::uint32_t[9]`; Run861 owner; admitted a1969 build defines this spelling and aliases the others). **Conflicts:** `startup_scene_list_005e8bac[8]` in Run1427/Run1574/Run1873, `data_005e8bac[]` in Run1144/Run1714.

No direct callees and no unowned callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0040b390-2031/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 15/15 mutations detected** (`count-to-zero`, `count-step`, `table-stride`, `flag1-bit`, `first-guard-field`, `first-cell-store`, `flag8-bit`, `field-c4`, `carried-ecx`, `field-d0`, `counter-dir`, `last-cell`, `flag4-bit`, `cell4-compare`, `cell4-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with signed/zero/negative counts, non-periodic arena fills, nine distinct objects with varying flag-bit combinations and guard fields, and per-scenario object rotation. Each case resets the arena, all three globals and the log between original and C++ invocations and compares the whole arena, all four globals, ordered call log (empty), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 crashed (`0xC0000005`) at `mutation-loop-count`: changing `lea ebp, [eax + 1]` to `lea ebp, [eax]` made count-1=0 loop forever. The control was replaced with the terminating `table-stride` mutation (`sub esi, 4` -> `sub esi, 0`).
- Attempt 002 failed at `mutation-first8-guard`: `mov ebx, [session_history_snapshots_005e6df0+8]` -> `[+12]` was non-material because both cells are always updated together whenever bit 8 is set; the control was dropped. Attempt 003 passed the remaining 15/15 material controls. No other anchors were dropped.

## Admission

No new data owner, no direct callees, no unowned function boundaries exposed. This packet provides `?sink_0040b390@porsche@@YAIXZ` and references proved existing `application_active_player_count_005e8b58`, `session_history_snapshots_005e6df0` and `frame_reset_pair_table_005e8bac`. No startup or gameplay acceptance.
