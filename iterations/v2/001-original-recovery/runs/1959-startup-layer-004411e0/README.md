# Run1959: startup vtable callee 004411e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 18-byte body hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 18-byte body at `004411e0..004411f2`, the requested `?startup_vtable_callee_004411e0@porsche@@YIMPAX0@Z` (`float __fastcall porsche::startup_vtable_callee_004411e0(void*, void*)`). [Scope evidence](scope-evidence.json) pins every instruction, body hash and data consumer.

## Recovered behavior

With the receiver in ECX, loads the dword at `[ecx+0x58]`. If it is nonzero, returns `fld dword ptr [eax+0x44]` on ST0; if zero, returns the global `fld dword ptr [005b24a8]` on ST0. Plain `ret`; no stack arguments, no callees, and no branches other than the zero guard.

## State ownership

Reused canonical data owner `005b24a8 _DAT_005b24a8` (float, Run1128; PE value 1.0f). Recorded data-cell owner conflicts: `005b24a8` canonical `_DAT_005b24a8` (float) versus `data_005b24a8` (float, Run1282/1462/1464/1466/1468/1469/1471), `startup_const_005b24a8` (uint32/float, Run1220/1223/1229), `audio_voice_ratio_limit_005b24a8` (Run1311), `audio_voice_one_005b24a8` (Run1316/1323), `float_one_005b24a8` (Run1331), `mix_unit_005b24a8` (Run1332), `const_005b24a8` (Run1425/1430/1433), `session_scale_005b24a8` (Run1439-1442), `float_005b24a8` (Run1443/1444), `startup_vtable_float_005b24a8` (Run1458) and `session_cell_005b24a8` (Run1286, 4-byte array). Run1873 aliases `_DAT_005b24a8` (const suffix), `audio_voice_one`, `audio_voice_ratio_limit`, `const_`, `float_`, `session_cell_` and `session_scale` onto the canonical float; the probe/alternate `data_`/`startup_const`/`float_one`/`mix_unit`/`startup_vtable_float` spellings remain recorded alternatives rather than silent picks. No canonical `porsche/` declaration exists for this function; Run1469's probe boundary header uses the same spelling and signature, and this run keeps that exact spelling locally. No new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004411e0-1959/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the receiver's `+0x58` slot alternating between a null pointer and an arena object (whose `+0x40` and `+0x44` words differ), the `+0x54`/`+0x5c` neighbours holding the opposite pointer, and the data cell reset to a per-scenario finite float distinct from the object values. Each case compares the empty ordered call log, the whole arena, the data cell bits, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Kept mutations: `receiver-offset`, `guard-skip`, `field-offset`, `cell-multiply`, `stack-unwind`; no controls dropped. Dumpbin on the proof object confirms `?startup_vtable_callee_004411e0@porsche@@YIMPAX0@Z`.

Not admitted: admission would expose no new unowned callees (none). No startup or gameplay acceptance.
