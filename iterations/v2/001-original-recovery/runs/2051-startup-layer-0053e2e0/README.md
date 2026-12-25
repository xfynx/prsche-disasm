# Run2051: startup layer 0053e2e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 45-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 45-byte body at `0053e2e0..0053e30c` (automatic-index `body_bytes=45`, checked against the SHA-checked raw PE bytes; 22 instructions, body hash `5d07a5ba1ed9d8aa88abaeb598521575130401e8e21f84c41b5fb6a8c601296e`, plain `ret` exit at `0053e30c`), the requested `?callee_0053e2e0@porsche@@YAIPAX0@Z` (`unsigned int __cdecl porsche::callee_0053e2e0(void*, void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or pre-existing `runs/*/*.cpp` (Run2014 declares and calls it), and unresolved in `build-2035b.log` (`startup_layer_0053e360_2014.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 22 instructions, the body hash, zero direct-call relocations, zero absolute data operands, and the single `ret` exit. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_0053e2e0@porsche@@YAIPAX0@Z`. ABI correction: none; Run2014's declaration `std::uint32_t __cdecl callee_0053e2e0(void* context, void* source);` already matches.

## Recovered behavior

`uint32 __cdecl callee_0053e2e0(void* context, void* source)` loads `context` from `[esp+4]`, saves ESI and EDI, and takes the callback from `[context+0x30]`. It forms the address of its second stack-argument slot (`[esp+0xc]` after pushing ESI, i.e. the caller's `source` slot) and calls the callback as a cdecl endpoint with that pointer as its one pushed argument. If the first callback returns EAX=0, it returns ESI=0 immediately. Otherwise it enters a loop that recomputes the same slot address, increments ESI, calls the callback again, and repeats while the returned EAX is non-zero. It restores EDI/ESI and returns the count of non-zero callback calls in EAX with a plain `ret` (caller cleans 8 bytes). The callback is allowed to mutate the second argument word through the passed pointer; the body never dereferences `context` beyond `+0x30` and never reads the source word itself.

## State ownership

Owner declarations are in [startup_layer_0053e2e0_2051_owner.hpp](startup_layer_0053e2e0_2051_owner.hpp). No canonical `porsche/` declaration exists for this VA. No data cells are referenced directly; no data owner conflict is involved.

Indirect callee: `context+0x30` is called as a cdecl endpoint with one pointer argument (the address of the caller's second argument slot), caller-cleaned, returning the uint32 loop flag. The fixture supplies a logging endpoint plus a second callback variant at the adjacent context word for transport only. No direct callees and no new unowned direct callee are exposed on admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053e2e0-2051/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`callback-slot`, `first-arg-slot`, `loop-arg-slot`, `count-init`, `count-step`, `first-test-lowbit`, `loop-test-lowbit`, `return-register`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with callback stop counts 0..9, varied context/source words, callback values that include even non-zero returns (to make low-bit mutations material), and deterministic writes through the passed argument-slot pointer into the arena. Each case resets the arena, callback counters and logs between original and C++ invocations and compares the whole arena, ordered callback log (call index, values, stop count, return), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts; attempt 001 passed both variants and all 8 material controls; no controls were dropped.

## Admission

Admission exposes no unowned direct callee; the body's only callee is the indirect context callback at `+0x30` (fixture endpoint). No data cells are owned or conflicted. No registry update, commit or push; no startup or gameplay acceptance. Live-tree snapshot at handoff against `build-2035b.log`: 207 unresolved names, 151 automatic-index function VAs, 40 provided, **111 unprovided function VAs remaining** while concurrent workers remain active; this packet closes `0053e2e0`.
