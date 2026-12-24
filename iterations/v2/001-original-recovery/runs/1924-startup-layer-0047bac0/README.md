# Run1924: startup layer 0047bac0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 7-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 7-byte body at `0047bac0..0047bac6` (automatic-index extent `body_bytes=7`, checked against the SHA-checked file-backed PE bytes `8b 81 84 00 00 00 c3`, body hash `383eb2f05c2c47ea282d677f4288504de6e0bda1e96028fea9c9ee5b539ee25f`), the requested `?sink_0047bac0@porsche@@YIIPAX0@Z` (`std::uint32_t __fastcall porsche::sink_0047bac0(void*, void*)`). Two instructions ending at the plain `ret` at `0047bac6`; nine `0x90` pad bytes follow to the next indexed body at `0047bad0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins both instructions, the body hash and the `ret` exit at `0047bac6`; there are no relocations, data cells or direct calls. `dumpbin /symbols` confirms the exact symbol `?sink_0047bac0@porsche@@YIIPAX0@Z` (unsigned int `__fastcall porsche::sink_0047bac0(void*, void*)`) in the `/Od` body object. [Relocation table](relocation_table.inc) contains no patch sites.

## Recovered behavior

A fastcall receiver leaf with the receiver in ECX, EDX ignored, no stack arguments and a plain `ret 0` (no stack cleanup). It loads dword `[self+0x84]` into EAX and returns that unsigned int in EAX. It writes no memory, makes no calls and does not touch x87 state. Run1800 (`00479900`) calls it twice with the receiver in ECX and uses EAX as a stack argument to `00479810`.

## State ownership

Owner declarations are in [startup_layer_0047bac0_1924_owner.hpp](startup_layer_0047bac0_1924_owner.hpp). No canonical `porsche/` declaration exists for this VA. There are no absolute data cells, no data-cell owner conflicts and no new data owner. No callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0047bac0-1924/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `wrong-register`, `zero-return`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets and distinct neighboring dwords at `+0x80`, `+0x84` and `+0x88`. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all four material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. `build-1877.log` baseline: 348 unresolved names / 455 references; this packet closes `?sink_0047bac0@porsche@@YIIPAX0@Z`. No startup or gameplay acceptance.
