# Run1910: startup layer 0055f980

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 43-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 43-byte body at `0055f980..0055f9aa` (index extent `body_bytes=43`, checked against the SHA-checked file-backed PE bytes: `56 8b 74 24 08 57 56 bf 01 00 00 00 e8 1f 00 00 00 83 c4 04 85 c0 74 0e 8b 00 8b 4e 14 3b c1 75 05 5f 33 c0 5e c3 8b c7 5f 5e c3`, 21 instructions, ending at the plain `ret` at `0055f9aa`, followed by `0x90` padding up to the next body at `0055f9b0`; body hash `21caac7281c4d8666e68c688d1d43f4fc8245455d35ed3e999e79417b473bcfd`), the requested `?sink_0055f980@porsche@@YAIPAX@Z` (`unsigned int __cdecl porsche::sink_0055f980(void *)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1731/Run1732 call it; `thread_wait.cpp` only comments on an equivalent local static helper and defines `thread_wait_0055fa10`, whose registry entry lists `0055f980` as an unrecovered dependency and `0055f9b0` as an inlined recovered dependency), and unresolved in `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no mid-function entry; the two exits are plain `ret` at `0055f9a5/0055f9aa`, with internal label `L_0055f980_026` at `0055f9a6`. `dumpbin /symbols` confirms the exact requested symbol `?sink_0055f980@porsche@@YAIPAX@Z` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 21 instructions, the body hash, the single direct-call relocation at `+0x00d` (`0055f9b0`) and both `ret` exits. [Relocation table](relocation_table.inc) patches the direct call opcode at `+0x00c`. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## Recovered behavior

A cdecl membership test taking one stack pointer `record`. It saves ESI/EDI, loads `record` from `[esp+8]`, pushes it and calls the cdecl helper `0055f9b0(record)`, then cleans the pushed word with `add esp,4`. If the helper returns null it returns 1. Otherwise it reads `entry->word0 = [EAX]` and `record->word14 = [record+0x14]`; when equal it returns 0, otherwise 1. Both exits pop EDI/ESI and return in EAX, touching no memory, no x87 state and preserving nonvolatile registers.

## State ownership

Owner declarations are in [startup_layer_0055f980_1910_owner.hpp](startup_layer_0055f980_1910_owner.hpp). No static data cells and no data-cell owner conflicts; the record offset `+0x14` is caller-owned object storage.

- `0055f9b0`: **unowned direct callee** (no registry entry, no definition in `source/recovered` or `runs/*/*.cpp`; `functions.json` only records it as an inlined recovered dependency of `0055fa10`). Its 81-byte original body at `0055f9b0..0055fa00` reads signed slot `[record+0x18]` against capacity cell `006a57e8`, locks through `005322b0` on `006a57ec`, reads table pointer `006a57e4`, compares `[record+0x14]` with the selected 12-byte entry's serial, unlocks through `005322c0`, and returns the entry pointer or null. It ends in plain `ret`; the call site's `add esp,4` proves cdecl RET0, in conflict with Ghidra `prototypes.h` which infers `__stdcall` for `FUN_0055f9b0` (recorded conflict). Transport-only declaration in the owner header: `void* __cdecl sink_0055f9b0(void* record)`.

Unowned callees/boundaries admission would expose: `0055f9b0` (`sink_0055f9b0`, one unowned direct callee). Secondary ownership note: the helper's own dependencies (`005322b0`, `005322c0`, `006a57e4/e8/ec`) are outside this body and remain under their existing thread/cell owners.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0055f980-1910/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`record-offset`, `entry-field`, `lookup-test`, `compare-branch`, `zero-constant`, `match-return`, `call-argument`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios over a non-periodic arena with a record at `+0x100` (serial at `+0x14`, sentinel at `+0x18`), two entry records at `+0x200`/`+0x220`, five result modes cycling null helper / matching serial / mismatching serial across both entry records, varied incoming EAX/ECX/EDX, and two live 80-bit x87 registers. Each case resets the arena and ordered log between original and C++ invocations, patches the direct call to a logging endpoint stub, asserts the original's record argument and return value, and compares the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 8 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callee admission would expose: `0055f9b0` (`sink_0055f9b0`). No new data owners and no data-cell owner conflicts. Remaining unprovided function VAs in the `build-1855.log` baseline (341 unresolved function VAs): the live tree observed at handoff has real definitions for 163 including these four, leaving **178 unprovided** (174 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). Against the `build-1875.log` baseline (338 function VAs): 202 unprovided (198 excluding ineligible). No registry update, commit or push was performed. No startup or gameplay acceptance.
