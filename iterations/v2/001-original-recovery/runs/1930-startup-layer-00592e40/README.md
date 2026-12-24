# Run1930: startup layer 00592e40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 22-byte body and its hash; [fixture](native-fixture.cpp.in) contains the native oracle. Attempt 002: PASS, 8 mutations detected.

One 22-byte body at `00592e40..00592e55` (index extent `body_bytes=22`, checked against the SHA-checked file-backed PE bytes; body hash `52bd59b384cdffe69f9f0cb77447608ee9689ffcefc853be7124b40125da8d92`), the requested `?sink_00592e40@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00592e40(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1866 has only a tail-jump to it and transport declaration), and unresolved in `build-1878.log`. No 3DNow!, no internal branch and no external-handler jump; the four stack effect instructions are balanced (`push esi`/`pop esi`) and the single exit is a plain `ret`. `dumpbin /symbols` confirms `?sink_00592e40@porsche@@YAIXZ` in both `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`). [Scope evidence](scope-evidence.json) pins all 8 instructions, the body hash and the three direct-call relocations; [relocation table](relocation_table.inc) patches all three calls.

## Recovered behavior

`unsigned int __cdecl sink_00592e40(void)`. The body pushes ESI, calls `audio_backend_lock_005896d0()`, calls `0058f5d0()` and captures its 32-bit EAX return in ESI, calls `audio_backend_unlock_005896f0()`, moves ESI back to EAX, pops ESI and returns. The lock is always paired with the unlock across the value-producing call; the return value is exactly the EAX value from `0058f5d0`. No stack arguments, no memory cells, no x87 state and no nonvolatile-register leak beyond the saved/restored ESI.

## State ownership

No data cells are referenced and no data-cell owner conflicts exist.

Reused accepted provider declarations (no canonical `porsche/` header exists; registry owners are real definitions in `runs/434-audio-canonical-bindings/audio_backend_434.cpp`, reused by Run400/Run421/Run703/Run751):

- `005896d0` `audio_backend_lock_005896d0()` (`void __cdecl(void)`), provided.
- `005896f0` `audio_backend_unlock_005896f0()` (`void __cdecl(void)`), provided.

Unowned direct callee admission would expose:

- `0058f5d0` `sink_0058f5d0()` (`unsigned int __cdecl(void)`, run-local transport declaration; automatic-index `FUN_0058f5d0`, 114-byte body `0058f5d0..0058f641` with internal branches and an indirect vtable call at `+0x1d` (`call dword ptr [ecx+0x10]`), absent from `functions.json` and with no real definition in `source/recovered` or `runs/*/*.cpp`; Ghidra `prototypes.h` infers `int __cdecl(void)`). It is stubbed in the fixture and not recovered here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00592e40-1930/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, distinct scenario inputs for EAX/ECX/EDX and for incoming ESI/EDI, scenario-varying `0058f5d0` returns, and logging stubs for all three direct calls. The fixture saves and restores the caller's ESI/EDI around the asm invocation, sets distinct body entry ESI/EDI values, asserts the raw `e8` opcode and original target at each of the three call relocations, and patches each to its logging stub. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered call log, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 failed at the fixture's own nonvolatile-register check (`divergence nonvolatile registers case=1 scenario=0`): the fixture captured ESI before loading the scenario input into ESI. The fixture was corrected to save/restore the caller's ESI/EDI around the asm block and compare the body's ESI/EDI input against its post-call value. No control was dropped. Attempt 002 passed all 8 material controls (`lock-call-skip`, `value-call-skip`, `value-call-target`, `unlock-call-skip`, `saved-value-register`, `result-register`, `esi-save`, `stack-unwind`).

## Admission

Admission closes the previously unowned `00592e40` boundary exposed by Run1866 and exposes one new unowned direct callee, `0058f5d0` (`sink_0058f5d0`, no arguments, returns EAX). The other two callees (`005896d0`, `005896f0`) already have real providers in Run434. No data cells, no new data owners and no data-cell owner conflicts. No startup or gameplay acceptance.
