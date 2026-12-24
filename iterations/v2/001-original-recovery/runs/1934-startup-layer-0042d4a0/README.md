# Run1934: startup layer 0042d4a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 15-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 15-byte body at `0042d4a0..0042d4ae` (automatic-index extent `body_bytes=15`, checked against the SHA-checked file-backed PE bytes `33 c0 89 81 24 01 00 00 88 81 78 01 00 00 c3`, body hash `10e3401441c613ebfdd5099f9f7836d7aa4c9bc682d86181d75097d7a7c7ce5b`), the requested `?sink_0042d4a0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0042d4a0(void*, void*)`). The body begins immediately after the 8-byte `0042d490` packet and precedes the indexed `0042d4b0` entry; no index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all four instructions, the body hash and the plain `ret` exit at `0042d4ae`; there are no relocations, data cells or direct calls. `dumpbin /symbols` confirms the exact symbol `?sink_0042d4a0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0042d4a0(void*, void*)`) in the `/Od` body object. [Relocation table](relocation_table.inc) contains no patch sites.

## Recovered behavior

A fastcall receiver leaf with the receiver in ECX, EDX ignored, no stack arguments and a plain `ret 0` (no stack cleanup). It zeroes EAX, stores that dword zero to `[self+0x124]` and its low byte to `[self+0x178]`, then returns void leaving EAX=0 and EDX unmodified; x87 state is untouched. It makes no calls. Run1801 (`00425950`) calls it with ECX=`[sim_obj_0060ca58]` and no stack arguments on the compact-vector branch.

## State ownership

Owner declarations are in [startup_layer_0042d4a0_1934_owner.hpp](startup_layer_0042d4a0_1934_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body writes only the receiver-relative dword `[self+0x124]` and byte `[self+0x178]`; there are no absolute data cells, no data-cell owner conflicts and no new data owner. No callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042d4a0-1934/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`dword-offset`, `byte-offset`, `nonzero-value`, `dword-width-byte`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, distinct initial dword bytes around `+0x124` and distinct bytes around `+0x178` and the alternate offset `+0x17c`. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all five material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. This packet closes `?sink_0042d4a0@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
