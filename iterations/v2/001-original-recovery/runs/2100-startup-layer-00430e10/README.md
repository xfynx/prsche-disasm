# Run2100: startup layer 00430e10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 7-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4/4 mutations detected.

One 7-byte body at `00430e10..00430e16` (automatic-index `body_bytes=7`, checked against the file-backed PE bytes; 2 instructions, body hash `b6f684f63424567f9f015c365eba2ffd6a1c60a3407ee886ee26e547bcaf9591`, plain `ret` exit at `00430e16`), the requested `?sink_00430e10@porsche@@YIPAXPAX0@Z` (`void* __fastcall porsche::sink_00430e10(void*, void*)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2062 declares and calls it), and unresolved in `build-2090.log`. The current automatic index already carries `00430e10` with the same 7-byte extent (contrary to the handoff note that it was absent), and the raw PE extent/hash match, so `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, zero relocations and the `ret` exit. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?sink_00430e10@porsche@@YIPAXPAX0@Z` and signature `(void * __fastcall porsche::sink_00430e10(void *,void *))`. ABI correction: none; Run2062's declaration matches exactly (`void* __fastcall sink_00430e10(void* self, void* unused_edx);`), ECX is the receiver, EDX is ignored, there are no stack arguments, the result is returned in EAX and the exit is a plain `ret`. Caller declarations need no alignment. Binary-index incoming callers: `0041c5a9`, `0041c5cc`, `0042e3e4`, `0042e416`, `0042e490`, `0042e4dc`.

## Recovered behavior

`void* __fastcall sink_00430e10(void* self, void* unused_edx)` computes `EAX = ECX + 0x108` (`lea eax, [ecx + 0x108]`) and returns with a plain `ret`. It ignores EDX, reads and writes no memory, consumes no stack argument and does not touch x87 state; ECX and EDX remain unchanged while EAX holds the pointer result (wrapping naturally at 32 bits).

## State ownership

Owner declarations are in [startup_layer_00430e10_2100_owner.hpp](startup_layer_00430e10_2100_owner.hpp). No data cells, no direct callees and no owner conflicts.

**Unowned callees admission would expose:** none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00430e10-2100/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 4/4 mutations detected** (`offset-immediate`, `receiver-register`, `result-constant`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios using in-arena receivers, zero/negative/high-bit/wrapping receiver values and distinct EDX values against a non-periodic arena fill. Each case resets the arena and log between original and C++ invocations and compares the whole arena, ordered (empty) log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No controls were dropped; all four kept controls were detected.

## Admission

No unowned callees and no owner conflicts. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **95 automatic-index function VAs remain unprovided** (91 eligible plus four documented ineligible); this packet closes `00430e10`.
