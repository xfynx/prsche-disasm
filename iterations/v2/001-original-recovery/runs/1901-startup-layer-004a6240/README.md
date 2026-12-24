# Run1901: startup layer 004a6240

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 35-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 35-byte body at `004a6240..004a6262` (automatic-index extent `body_bytes=35`, checked against the SHA-checked file-backed PE bytes `83 ec 20 8d 44 24 00 50 e8 83 96 00 00 8b 4c 24 28 8d 54 24 04 52 89 4c 24 20 e8 41 a3 00 00 83 c4 28 c3`, body hash `ad8442d8060bbf5790dcfff680ac230659a255adf86182de9095591fba274b6d`), the requested `?sink_004a6240@porsche@@YAII@Z` (`unsigned int __cdecl porsche::sink_004a6240(unsigned int)`). Eleven instructions ending at the plain `ret` at `004a6262`; NOP padding follows to the next indexed body. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all eleven instructions, the body hash, the `ret` exit at `004a6262` and two direct-call relocations with no data relocations: `004af8d0` at offset `0x009` (call opcode `0x008`) and `004b05a0` at offset `0x01b` (call opcode `0x01a`). `dumpbin /symbols` confirms the exact symbol `?sink_004a6240@porsche@@YAII@Z` in both `/Od` and `/O2` body objects, plus the exact undefined callee symbols. [Relocation table](relocation_table.inc) patches both calls.

## Recovered behavior

A cdecl routine taking one stack argument (`[esp+4]`), no stack cleanup by callee (`ret`). It allocates a 0x20-byte stack request, passes its address to `audio_queue_request_init_004af8d0`, copies the original argument from `[esp+0x28]` (after the first pushed pointer) into the request dword at offset `0x18` (`[esp+0x20]` after the second push), passes the request address to `audio_queue_enqueue_004b05a0`, then cleans `0x28` bytes and returns. EAX is not set explicitly after the second call, so the returned unsigned int is the value left in EAX by `audio_queue_enqueue_004b05a0`; Run1668's caller ignores it. No x87 state is touched.

## State ownership

Owner declarations are in [startup_layer_004a6240_1901_owner.hpp](startup_layer_004a6240_1901_owner.hpp). No canonical `porsche/` declaration exists for this VA; no data cells are referenced and there is no data-cell owner conflict.

- `004af8d0`: already provided by committed Run790 (`sim_audio_queue_790.cpp`/admitted object symbol `?audio_queue_request_init_004af8d0@porsche@@YAXPAUAudioQueueRequest00656b00@1@@Z`, `void __cdecl(AudioQueueRequest00656b00*)`). The packet reuses the canonical Run790 declaration and forward-declares `AudioQueueRequest00656b00` only to produce the same pointer mangling.
- `004b05a0`: already provided by committed Run790 (admitted object symbol `?audio_queue_enqueue_004b05a0@porsche@@YAHPAUAudioQueueRequest00656b00@1@@Z`, `int32 __cdecl(AudioQueueRequest00656b00*)`). The requested `unsigned int` return mangling matches the body because EAX is whatever the callee leaves.

Unowned callees admission would expose: none. No new data-cell owner or competing C++ provider/definition exists in the registry or any run/source.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004a6240-1901/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`arg-source-offset`, `request-pointer-offset`, `store-destination-offset`, `store-pointer-not-arg`, `init-call-swap`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, a scenario-varying stack argument, varied incoming EAX/EDX/ECX and two live 80-bit x87 registers. Both endpoint stubs log their arguments and the eight request dwords through the ordered `word()` log; the init stub fills the request deterministically, and the enqueue stub returns a scenario-derived int32. Each case resets the arena, globals, stub state and ordered log between original and C++ invocations, verifies the raw call opcodes and displacements to `004af8d0` and `004b05a0` before patching both, and compares the whole arena, saved result cell, ordered log with arguments, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees; both callees already have committed Run790 providers with matching object symbols. No data cells and no data-cell owner conflicts. `build-1855.log` baseline: 372 unresolved names / 505 references (366 function-named symbols including four without VAs, 6 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs (277 NO-PROVIDER lines including 10 not in the automatic index) before these four packets, 263 automatic-index VAs if only these four are applied. One baseline line (`00537f60`) is a stale NO-PROVIDER entry because committed Run810 already defines `scene_shape_table_tag_00537f60` at that VA (37 bytes, native-verified), so the effective automatic-index count is 262; an observed live-tree scan after this batch recorded 186 remaining unprovided function VAs while concurrent workers are still adding providers. No startup or gameplay acceptance.
