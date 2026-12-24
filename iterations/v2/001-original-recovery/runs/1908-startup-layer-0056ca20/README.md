# Run1908: startup layer 0056ca20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 41-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 41-byte body at `0056ca20..0056ca48` (index extent `body_bytes=41`, checked against the SHA-checked file-backed PE bytes: `8b 44 24 04 8b 4c 24 18 8b 54 24 14 6a 01 50 8b 44 24 18 51 8b 4c 24 18 52 8b 54 24 18 50 51 52 e8 8b a9 ff ff 83 c4 1c c3`, 16 instructions, ending at the plain `ret` at `0056ca48`, followed by `0x90` padding up to the next body at `0056ca50`; body hash `b2b2706c49c1fba4b365e1a17ced947ecd749c9219e1f3426ff5e576b83d0538`), the requested `?sink_0056ca20@porsche@@YAIIPBXIIPAXI@Z` (`unsigned int __cdecl porsche::sink_0056ca20(unsigned int,void const *,unsigned int,unsigned int,void *,unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1733 and the Ghidra export are call sites/declarations only), and unresolved in `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no internal label and no mid-function entry. `dumpbin /symbols` confirms the exact requested symbol `?sink_0056ca20@porsche@@YAIIPBXIIPAXI@Z` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 16 instructions, the body hash, the single direct-call relocation at `+0x021` (`005673d0`) and the plain `ret` exit at `0056ca48`. [Relocation table](relocation_table.inc) patches the direct call opcode at `+0x020`. `gen-body` was run without `--supplement` because the automatic index entry exists and matches the raw PE extent.

## Recovered behavior

A cdecl forwarder taking six stack arguments at entry (`[esp+4]`..`[esp+0x18]`): arg0 unsigned, arg1 `void const*`, arg2 unsigned, arg3 unsigned, arg4 `void*`, arg5 unsigned. It pushes the seven-word cdecl call frame `(1, arg0, arg5, arg4, arg3, arg2, arg1)` in that push order, calls `application_audio_stream_create_005673d0`, cleans the seven words with `add esp,0x1c`, and returns the callee's EAX with a plain `ret`. It writes no memory, has no branches, touches no x87 state and leaves the caller's stack exactly balanced.

## State ownership

Owner declarations are in [startup_layer_0056ca20_1908_owner.hpp](startup_layer_0056ca20_1908_owner.hpp). No data cells, no indirect/virtual endpoints and no data owner conflicts.

- `005673d0`: direct callee `application_audio_stream_create_005673d0`, reused from the existing Run559 `audio_stream_service_559.hpp` / Run561 `audio_stream_creation_561.cpp` declaration and defined in the admitted `porsche_game_entry_bridges.lib` (SECT5). Exact admitted symbol confirmed with `dumpbin /symbols`: `?application_audio_stream_create_005673d0@porsche@@YAHPAEIIIIII@Z` (`int __cdecl porsche::application_audio_stream_create_005673d0(unsigned char *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)`). No canonical `porsche/` header declares it; no competing owner was found. The body's push order maps arg1 to the callee's `unsigned char*` first parameter and arg0 to the callee's sixth parameter.

Unowned callees/boundaries admission would expose: none. The sole direct callee is already provided by the admitted Run561 bridge object; no new data cell is introduced.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0056ca20-1908/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`arg0-source`, `arg4-source`, `arg3-reload`, `arg1-reload`, `mode-constant`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, distinct six-word argument sets, varied incoming EAX/ECX/EDX, and two live 80-bit x87 registers. Each case resets the arena and ordered log between original and C++ invocations, patches the direct call to a logging endpoint stub, asserts the original logged all seven forwarded arguments in order `(arg1,arg2,arg3,arg4,arg5,arg0,1)` and returned the stub's deterministic result, and compares the whole arena, the ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no new data owners. `005673d0` reuses the admitted Run561 bridge provider and existing declaration; no owner conflict. Remaining unprovided function VAs in the `build-1855.log` baseline (341 unresolved function VAs): the live tree observed at handoff has real definitions for 163 including these four, leaving **178 unprovided** (174 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). Against the `build-1875.log` baseline (338 function VAs): 202 unprovided (198 excluding ineligible). No registry update, commit or push was performed. No startup or gameplay acceptance.
