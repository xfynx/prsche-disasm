# Run1868: startup layer 0053c2f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 21-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 21-byte body at `0053c2f0..0053c304` (automatic-index extent 21 bytes, checked against the SHA-checked file-backed PE bytes `56 8b 35 e4 e5 69 00 e8 e4 ff ff ff a3 e4 e5 69 00 2b c6 5e c3`, body hash `3a28794c96083d1c0a0cc75671eb61271215f543d1719a9c79c96b89c9d92c64`), the requested `?sink_0053c2f0@porsche@@YAHXZ` (`int __cdecl porsche::sink_0053c2f0(void)`). Seven instructions: `push esi; mov esi,[0069e5e4]; call 0053c2e0; mov [0069e5e4],eax; sub eax,esi; pop esi; ret`. The plain `ret` at `0053c304` ends the body; eleven `0x90` pad bytes follow to `0053c310` (non-indexed reset code), and the previous indexed body `0053c2e0` (6 bytes) ends at `0053c2e5` with ten `0x90` pad bytes before this entry. No index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations/call sites only), and unresolved in `build-1855.log`. No 3DNow!, no external handler jumps, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact symbol `?sink_0053c2f0@porsche@@YAHXZ` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all seven instructions, the body hash, the plain `ret` exit at `0053c304`, and the three relocations: absolute data `0069e5e4` at offset `0x003`, `E8` call to `0053c2e0` at offset `0x008` (opcode offset `0x007`), and absolute data `0069e5e4` at offset `0x00d`. [Relocation table](relocation_table.inc) patches both data operands and the call.

## Recovered behavior

No-argument cdecl routine returning a signed 32-bit tick delta. It pushes ESI, saves the previous 32-bit value of cell `data_0069e5e4` (`0069e5e4`) into ESI, calls the owned function `audio_probe_clock_0053c2e0` (`0053c2e0`), stores the returned EAX back into `0069e5e4`, subtracts the saved previous value (EAX - ESI), pops ESI and returns through plain `ret`. It reads no stack argument, uses no x87 and preserves ESI. `build-1855.log` requests only the `sink_0053c2f0` spelling for this VA.

## State ownership

Owner declarations are in [startup_layer_0053c2f0_1868_owner.hpp](startup_layer_0053c2f0_1868_owner.hpp). No canonical `porsche/` declaration exists for this VA; the requested run-local spelling is retained.

- New data owner: `0069e5e4` `data_0069e5e4` (`std::uint32_t`, read at body offset `0x003` and written at `0x00d`). No accepted source/run header declares this cell under any name; Ghidra Run179 and early declaration-only native-union runs 195/198 spell it `DAT_0069e5e4` (`int`, 4 bytes), which are not accepted providers. No accepted data-cell owner conflict exists; the new owner uses the standard `data_<va>` spelling.
- Callee `0053c2e0`: already owned by Run464 as `audio_probe_clock_0053c2e0` (native-differential-verified registry provider; defined in the admitted build's entry-bridge library). It is not unowned and is stubbed deterministically in the fixture. `build-1855.log` also exposes a separate `startup_vtable_callee_0053c2e0` spelling for this same VA from Run1471, not used here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), [relocation table](relocation_table.inc), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053c2f0-1868/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`cell-load-constant`, `call-skipped`, `cell-store-old`, `delta-add`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, a varied initial `data_0069e5e4` value, a deterministic clock endpoint stub returning a scenario-dependent tick (producing varied signed/wrapping deltas), varied incoming EAX/EDX/ECX and two live 80-bit x87 registers. Each case resets the arena, cell and ordered log between original and C++ invocations, verifies both raw absolute operands are `0069e5e4` and the raw call displacement targets `0053c2e0` before patching, and compares the whole arena, final cell value, ordered call log (`0053c2e0` marker plus scenario), EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees (the sole callee `0053c2e0` is already provided by Run464). One new data cell owner (`0069e5e4` `data_0069e5e4`) is declared; no accepted owner conflict. `build-1855.log` baseline: 372 unresolved names / 505 references (366 function-named symbols including four without VAs, 6 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs (277 NO-PROVIDER lines including 10 not in the automatic index) before these four packets, 263 automatic-index VAs if only these four are applied. No startup or gameplay acceptance.
