# Run 1338: audio voice sub-object cleanup (`00596850`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 8 mutations detected. Attempt 001 is preserved: the `first-subobject` mutant called an uninitialized vtable slot and crashed, so the fixture now initializes every slot a mutant can reach.

One 58-byte body at `00596850..00596889`, 29 instructions, ending at the only `ret`. The automatic index has a complete CFG for the entry, and the body has no relocations. The incoming reference is the handler immediate stored at `[esi+0xc8]` by the startup batch at `00589fe0` (Run1283). [Scope evidence](scope-evidence.json) pins every instruction and body hash `ab45898a08a23c0ede1d37e9c77b6d4a5a7b71e6ffaafa291765fc9c281849c4`.

## Recovered behavior

`void __cdecl audio_voice_handler_00596850(void* object)`.

- Releases the sub-object at `object+0x2c`: when non-null, first calls `(*sub)->[0x48/4](sub)`, later calls `(*sub)->[2](sub)`.
- Releases the sub-objects at `object+0x34` and `object+0x30` in that order, each through `(*sub)->[2](sub)` when non-null.
- Every endpoint is an indirect vtable call with one stack argument; the callee cleans the argument.

## State ownership

The body writes no state of its own. It reads the three pointers at `object+0x2c`, `object+0x30` and `object+0x34` and hands each sub-object to its own vtable endpoint. No globals are touched. The fixture supplies three distinct sub-objects with logging `__stdcall` endpoints.

## Unowned callees exposed by admission

None direct; every call is indirect through a sub-object vtable, and no endpoint target is a named boundary.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00596850-1338/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`first-subobject`, `early-call-slot`, `third-call-slot`, `second-call-slot`, `late-call-slot`, `first-null-gate`, `third-null-gate`, `second-null-gate`). Four x87 control words cross 20 scenarios cycling all eight null/non-null combinations of the three sub-objects, with non-periodic arena fills. Each case compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None; all eight planned mutations were material and detected.
