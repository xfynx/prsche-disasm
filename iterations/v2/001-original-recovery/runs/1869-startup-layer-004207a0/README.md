# Run1869: startup layer 004207a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 20-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 20-byte body at `004207a0..004207b3` (index extent 20 bytes, body hash `584cd5279fe753fa6224d9c7951b533ba1d6032ecdd8a1d80bea3339c523da68`, SHA-checked against the file-backed PE bytes `8b 44 24 04 8b 4c 24 08 a3 78 c8 60 00 89 0d 7c c8 60 00 c3`), the requested `?sink_004207a0@porsche@@YAXII@Z` (`void __cdecl porsche::sink_004207a0(unsigned int,unsigned int)`). Five instructions, one plain `ret` at `004207b3`, followed by `0x90` padding up to the next indexed body; no index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in R1670 and others are call sites and declarations only), and unresolved in `build-1855.log`. No 3DNow!, no external handler jump, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact requested symbol `?sink_004207a0@porsche@@YAXII@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all five instructions, body hash and the two absolute data relocations at `+0x009` (`0060c878`) and `+0x00f` (`0060c87c`). [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the index entry exists and matches the SHA-checked raw PE extent.

## Recovered behavior

A no-return, cdecl two-argument setter with plain `ret`. It loads the first stack dword (`lo`) into EAX and the second (`hi`) into ECX, writes EAX to `0060c878` and ECX to `0060c87c`, and returns with EAX/ECX equal to the arguments and EDX unchanged. It reads no other memory, writes no other memory, makes no calls, has no branches and does not touch x87 state. The requested `void __cdecl(unsigned int,unsigned int)` ABI matches the two stack arguments, plain `ret` and unconstrained return registers.

## State ownership

Owner declarations are in [startup_layer_004207a0_1869_owner.hpp](startup_layer_004207a0_1869_owner.hpp). No canonical `porsche/` declaration or production owner was found for either cell, so the header declares run-local `extern std::uint32_t data_0060c878` and `extern std::uint32_t data_0060c87c` as 4-byte transport.

- `0060c878`: unowned. **Owner/identity conflict recorded:** Run179 (`globals.jsonl`) marks `Global::DAT_0060c878` as `conflict=True`, and Run184 excluded it as `conflicting_global_identity` because Ghidra reports `int` for consumers `0041fed0` and `00420c50` and `undefined4` for consumers `0041fb40`, `004207a0` and `00420c10`. Both variants are 4-byte RAM storage at the same address; this packet does not silently pick either Ghidra type as canonical. No competing C++ provider/definition exists in the registry or any run/source.
- `0060c87c`: unowned. **Owner/identity conflict recorded:** the same Run179/Run184 `int` (`0041fed0`, `00420c50`) versus `undefined4` (`0041fb40`, `004207a0`, `00420c10`) split on `Global::DAT_0060c87c`. Both are 4-byte RAM storage at the same address; no competing C++ owner.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004207a0-1869/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`cell-low-swap`, `arg-low-zero`, `cell-high-swap`, `arg-high-swap`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with distinct scenario-varying values in both globals and both arguments, varied incoming EAX/ECX/EDX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena, both globals and the ordered log between original and C++ invocations, asserts both raw absolute operands are `0060c878` and `0060c87c`, patches both data operands, and compares the whole arena, both globals, the ordered log (empty), EAX/ECX/EDX result registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees. Two data cells (`0060c878`, `0060c87c`) would be exposed as unowned with the recorded Run179/Run184 `int` versus `undefined4` identity conflicts; no competing C++ owner. Remaining unprovided function VAs in the `build-1855.log` baseline: 341 before this batch, 337 if only these four packets are applied; the live tree observed at handoff had real definitions for 116 of the 341 (leaving 225), with concurrent workers still active. No startup or gameplay acceptance.
