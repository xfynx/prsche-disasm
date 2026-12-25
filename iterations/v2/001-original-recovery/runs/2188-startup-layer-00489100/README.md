# Run2188: startup layer 00489100

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 31-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 10/10 material mutations detected.

One 31-byte body at `00489100..0048911f` (automatic-index `body_bytes=31`, checked against the SHA-checked file-backed PE bytes; body hash `6897341cd9748a90dc4a43aeda8823d9fe2b2faf1bce29b70dafd61b93104b3f`, 11 instructions, one plain `ret` exit at `0048911e`), the build-2172 newly listed unresolved symbol `?sink_00489100@porsche@@YAXPAXPBX@Z` (`void __cdecl porsche::sink_00489100(void*, void const*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2161 only declares and calls it), and unresolved in `build-2172.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 11 instructions, the body hash, zero relocations and the exit.

## Recovered behavior

`void __cdecl sink_00489100(void* destination, const void* source)`: two stack pointer arguments, plain `ret`, caller cleans both arguments.

- If `destination == 0`, returns immediately without touching `source` or memory.
- Otherwise copies the 7-byte transfer pattern from `source` to `destination`: dword at `+0`, byte at `+4`, and word at `+6`; destination byte `+5` is deliberately left untouched. All other bytes, the arguments and x87 state are unchanged.

## State ownership

Owner declarations are in [startup_layer_00489100_2188_owner.hpp](startup_layer_00489100_2188_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2172 spelling and cdecl ABI are retained. Run2161's declaration/caller match the body, so no caller declaration needs alignment.

Reused provided callees: none. Unowned direct callees admission would expose: none (leaf body). Data-cell owners/conflicts: none (no absolute data operands).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00489100-2188/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`dest-arg`, `source-arg`, `dword-offset`, `byte-offset`, `word-offset`, `byte-store`, `word-store`, `dword-store`, `null-gate`, `test-gate`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating destination/source placements with all eight source bytes and destination bytes distinct (including byte `+5`), and null destination on scenarios 0, 5, 10 and 15. Each case resets arena and both pointer cells between original and C++ invocations and compares whole arena, pointer state, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers; the fixture cleans the two cdecl arguments only after recording the post-call stack balance.

No failed attempts and no dropped controls; attempt 001 passed both variants and all 10 controls.

## Admission

This packet provides `?sink_00489100@porsche@@YAXPAXPBX@Z`; it exposes no unowned callee and no data-cell conflict. No registry update, commit or push; no startup or gameplay acceptance.
