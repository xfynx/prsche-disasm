# Run1844: startup layer 00420bf0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 12-byte body at `00420bf0..00420bfb` (index extent `body_bytes=12`, checked against the SHA-checked file-backed PE bytes: `a1 68 c8 60 00 8b 15 6c c8 60 00 c3`, three instructions `mov eax, dword ptr [0x60c868]`; `mov edx, dword ptr [0x60c86c]`; `ret`, ending at the plain `ret` at `00420bfb`, followed by `0x90` padding and the next body at `00420c00`; body hash `c64f1698359535385518e74fed5e72103af18fc961e56002dcd1d0fd0cf691b1`), the requested `?sink_00420bf0@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420bf0(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1693 and 1778 are call sites only), and unresolved in `build-1827b.log`. No 3DNow!, no external handler jump, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash, the two absolute data relocations at `+0x001` (`0060c868`) and `+0x007` (`0060c86c`) and the single plain `ret` exit at `00420bfb`. [Relocation table](relocation_table.inc) binds both operands to the fixture cells.

## Recovered behavior

A no-argument cdecl 64-bit getter with plain `ret`. It loads the dword at `0060c868` into EAX and the dword at `0060c86c` into EDX, then returns the `EDX:EAX` pair named by the requested `unsigned __int64` symbol. It writes no memory and no x87 state, reads no stack argument, leaves ECX and flags untouched, and has no callees. The requested mangled name encodes the 64-bit return in EAX/EDX and callers consume both registers.

## State ownership

Owner declarations are in [startup_layer_00420bf0_1844_owner.hpp](startup_layer_00420bf0_1844_owner.hpp). No canonical `porsche/` declaration or C++ owner definition was found for either cell, so the header declares run-local `extern std::uint32_t data_0060c868` and `extern std::uint32_t data_0060c86c` as 4-byte transport.

- `0060c868`: unowned. **Owner/identity conflict recorded:** Run179 (`globals.jsonl`) marks `Global::DAT_0060c868` as `conflict=True`; Run184 excluded it as `conflicting_global_identity` because Ghidra reports `int` for consumers `0041fed0` and `00420c20` and `undefined4` for consumers `0041fb40`, `004207e0` and `00420bf0`. Both variants are the same 4-byte storage at the same address; this packet does not silently pick either Ghidra type as canonical. No competing C++ provider/definition exists in the registry or any run/source.
- `0060c86c`: unowned. **Owner/identity conflict recorded:** the same Run179/Run184 `int` (`0041fed0`, `00420c20`) versus `undefined4` (`0041fb40`, `004207e0`, `00420bf0`) split on `Global::DAT_0060c86c`. Both are 4-byte storage at the same address; no competing C++ owner.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420bf0-1844/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`low-cell-swap`, `low-constant-zero`, `high-cell-swap`, `high-constant-zero`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with distinct scenario-varying values in both cells, varied incoming EAX/EDX/ECX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena, both globals and the ordered log between original and C++ invocations, asserts both raw absolute operands are `0060c868` and `0060c86c`, patches both data operands, and compares the whole arena, both globals, the ordered log (empty), both return registers EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees admission would expose. Two data cells (`0060c868`, `0060c86c`) would be exposed as unowned with the recorded Run179/Run184 `int` versus `undefined4` identity conflicts; no competing C++ owner. Remaining unprovided function VAs in the `build-1827b.log` baseline at batch start: 225 before these four packets, 221 if only these four are applied (excluding the four ineligible 3DNow/mid-function VAs); concurrent packets in the live tree put the observed handoff count at 220. No startup or gameplay acceptance.
