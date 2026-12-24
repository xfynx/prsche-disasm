# Run1839: startup layer 00420ba0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 12-byte body at `00420ba0..00420bac` (body hash `126098a5adb9aae639ddc61051f52ea29ce11956bfedf303c49b2d9ea529c621`), the requested `?sink_00420ba0@porsche@@YGIXZ` (`unsigned int __stdcall porsche::sink_00420ba0(void)`). The automatic-index extent (12 bytes) matches the SHA-checked file-backed PE bytes: `a1 88 c8 60 00 8b 15 8c c8 60 00 c3`, three instructions (`mov eax, dword ptr [0x60c888]`; `mov edx, dword ptr [0x60c88c]`; `ret`), followed by `0x90` padding and the next body at `00420bb0`; no entry overlap in the index and no interior entry. The target is unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1622 are caller declarations/calls only), and unresolved as `?sink_00420ba0@porsche@@YGIXZ` in `build-1827b.log`. No 3DNow!, no external handler jump and no indirect calls. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the two absolute data relocations at `+0x001` (`0060c888`) and `+0x007` (`0060c88c`); the single plain `ret` exit is at `00420bab`. [Relocation table](relocation_table.inc) patches both data operands.

## Recovered behavior

A no-argument stdcall getter with plain `ret`. It loads the dword at `0060c888` into EAX and the dword at `0060c88c` into EDX, then returns. The requested mangled name declares the 32-bit return in EAX; the body also sets the EAX:EDX pair that caller `0042f700` forwards to `sink_0041c740`, and the proof compares both registers. No memory or x87 state is written and there are no callees; ECX and the incoming EAX/EDX values are ignored/overwritten.

## State ownership

Owner declarations are in [startup_layer_00420ba0_1839_owner.hpp](startup_layer_00420ba0_1839_owner.hpp). No canonical `porsche/` declaration or C++ owner definition was found for either cell, so the generated header declares run-local `extern std::uint32_t data_0060c888` and `extern std::uint32_t data_0060c88c` as 4-byte transport.

- Data-cell owner/identity conflicts recorded: Run179 (`globals.jsonl`) marks `Global::DAT_0060c888` and `Global::DAT_0060c88c` with `conflict=True`; Run184 excluded both as `conflicting_global_identity` because Ghidra reports `int` for consumer `0041fed0` and `undefined4` for consumers `0041fb40` and `00420ba0`. Both variants describe the same 4-byte cell at the same address; this packet does not silently pick either Ghidra type as canonical. No competing C++ provider/definition exists in the registry or any run/source, and admission would expose both cells as unowned with this recorded identity conflict.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00420ba0-1839/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`low-cell-swap`, `low-constant-zero`, `high-cell-swap`, `high-constant-zero`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with distinct scenario-varying values in both cells, varied incoming EAX/EDX/ECX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena, both globals and the ordered log between original and C++ invocations, patches both absolute operands, and compares the whole arena, both globals, ordered log (empty), both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 stopped before compilation with `ValueError: unpinned quoted include startup_layer_00420ba0_1826.hpp` because the fixture's header include still carried the template run number (only `native_fixture.cpp` is preserved in that attempt directory). After fixing the include, attempt 002 passed all 5 material controls. No dropped controls.

## Admission

No unowned callees admission would expose. Two data cells (`0060c888`, `0060c88c`) would be exposed as unowned with recorded Run179/Run184 `int` vs `undefined4` identity conflicts; no competing C++ owner. No startup or gameplay acceptance. Remaining unprovided function VAs in the `build-1827b.log` baseline: 364 before this packet, 360 after this batch of four (before concurrent workers' later packets).
