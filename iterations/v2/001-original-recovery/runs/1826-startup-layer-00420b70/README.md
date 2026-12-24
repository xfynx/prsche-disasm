# Run1826: startup layer 00420b70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 12-byte body at `00420b70..00420b7c` (body hash `8c1b7c13d43f3075e6355b1b70436740ce6b56447a60697be3a840be53eb65d9`), the requested `?sink_00420b70@porsche@@YGIXZ` (`unsigned int __stdcall porsche::sink_00420b70(void)`). The automatic-index extent (12 bytes) matches the SHA-checked file-backed PE bytes: `a1 38 c8 60 00 8b 15 3c c8 60 00 c3`, three instructions (`mov eax, dword ptr [0x60c838]`; `mov edx, dword ptr [0x60c83c]`; `ret`), followed by `0x90` padding and the next body at `00420b80`; no entry overlap in the index and no interior entry. The target is unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1624/1790 are probe/caller declarations only), and unresolved as `?sink_00420b70@porsche@@YGIXZ` in `build-1794.log`. No 3DNow!, no external handler jump and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the two absolute data relocations at `+0x001` (`0060c838`) and `+0x007` (`0060c83c`); the single plain `ret` exit is at `00420b7b`. [Relocation table](relocation_table.inc) patches both data operands.

## Recovered behavior

A no-argument stdcall getter with plain `ret`. It loads the dword at `0060c838` into EAX and the dword at `0060c83c` into EDX, then returns. The requested mangled name declares the 32-bit return in EAX; the body also sets the EAX:EDX pair consumed by caller `00431670`, and the proof compares both registers. No memory or x87 state is written and there are no callees; ECX and the incoming EAX/EDX values are ignored/overwritten.

## State ownership

Owner declarations are in [startup_layer_00420b70_1826_owner.hpp](startup_layer_00420b70_1826_owner.hpp). No canonical `porsche/` declaration or C++ owner definition was found for either cell, so the generated header declares run-local `extern std::uint32_t data_0060c838` and `extern std::uint32_t data_0060c83c` as 4-byte transport.

- Data-cell owner/identity conflicts recorded: Run179 (`globals.jsonl`) marks `Global::DAT_0060c838` and `Global::DAT_0060c83c` with `conflict=True`; Run184 excluded both as `conflicting_global_identity` because Ghidra reports `int` for consumer `0041fed0` and `undefined4` for consumers `0041fb40` and `00420b70`. Both variants describe the same 4-byte cell at the same address; this packet does not silently pick either Ghidra type as canonical. No competing C++ provider/definition exists in the registry or any run/source, and admission would expose both cells as unowned with this recorded identity conflict.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420b70-1826/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`low-cell-swap`, `low-constant-zero`, `high-cell-swap`, `high-constant-zero`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with distinct scenario-varying values in both cells, varied incoming EAX/EDX/ECX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena, both globals and the ordered log between original and C++ invocations, patches both absolute operands, and compares the whole arena, both globals, ordered log (empty), both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned callees admission would expose. Two data cells (`0060c838`, `0060c83c`) would be exposed as unowned with recorded Run179/Run184 `int` vs `undefined4` identity conflicts; no competing C++ owner. No startup or gameplay acceptance. Remaining unprovided function VAs in the `build-1794.log` baseline: 226 before this packet, 222 after this batch of four (before concurrent workers' later packets).
