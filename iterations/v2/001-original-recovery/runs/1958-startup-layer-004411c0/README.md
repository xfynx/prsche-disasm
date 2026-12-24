# Run1958: startup vtable callee 004411c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 18-byte body hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 18-byte body at `004411c0..004411d2`, the requested `?startup_vtable_callee_004411c0@porsche@@YIMPAX0@Z` (`float __fastcall porsche::startup_vtable_callee_004411c0(void*, void*)`). [Scope evidence](scope-evidence.json) pins every instruction, body hash and data consumer.

## Recovered behavior

With the receiver in ECX, loads the dword at `[ecx+0x58]`. If it is nonzero, returns `fld dword ptr [eax+0x40]` on ST0; if zero, returns the global `fld dword ptr [005b2460]` on ST0. Plain `ret`; no stack arguments, no callees, and no branches other than the zero guard.

## State ownership

Reused canonical data owner `005b2460 session_tick_scalar_005b2460` (const float, Run1008; PE value 6.0f = `0x40c00000`; the admitted Run1873 alias target). Recorded data-cell owner conflicts: `005b2460` canonical `session_tick_scalar_005b2460` (const float) versus `data_005b2460` (uint32, Run1167), `const_005b2460` (Run1426/Run1430) and `session_float_005b2460` (Run1393/Run1395); Run1873 aliases those spellings onto the canonical float owner, leaving no separate C++ owner conflict. No canonical `porsche/` declaration exists for this function; Run1469's probe boundary header uses the same spelling and signature, and this run keeps that exact spelling locally. No new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004411c0-1958/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the receiver's `+0x58` slot alternating between a null pointer and an arena object (whose `+0x40` and `+0x44` words differ), the `+0x54`/`+0x5c` neighbours holding the opposite pointer, and the data cell bound to the original constant. Each case compares the empty ordered call log, the whole arena, the data cell, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Kept mutations: `receiver-offset`, `guard-skip`, `field-offset`, `fallback-multiply`, `stack-unwind`; no controls dropped. Dumpbin on the proof object confirms `?startup_vtable_callee_004411c0@porsche@@YIMPAX0@Z`.

Not admitted: admission would expose no new unowned callees (none). No startup or gameplay acceptance.
