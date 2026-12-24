# Run1925: startup layer 0042d490

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 8-byte body at `0042d490..0042d497` (automatic-index extent `body_bytes=8`, checked against the SHA-checked file-backed PE bytes `c6 81 78 01 00 00 01 c3`, body hash `84f49ae2ae7137064de259cf26b6612bb16c6251fccc4a65c6d24b698a31e176`), the requested `?sink_0042d490@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_0042d490(void*, void*)`). Two instructions ending at the plain `ret` at `0042d497`; eight `0x90` pad bytes follow to the next indexed body at `0042d4a0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins both instructions, the body hash and the `ret` exit at `0042d497`; there are no relocations, data cells or direct calls. `dumpbin /symbols` confirms the exact symbol `?sink_0042d490@porsche@@YIXPAX0@Z` (void `__fastcall porsche::sink_0042d490(void*, void*)`) in the `/Od` body object. [Relocation table](relocation_table.inc) contains no patch sites.

## Recovered behavior

A fastcall receiver leaf with the receiver in ECX, EDX ignored, no stack arguments and a plain `ret 0` (no stack cleanup). It writes the single byte value `1` to `[self+0x178]` and returns void, leaving EAX/EDX and x87 state untouched. It makes no calls. Run1801 (`00425950`) calls it with ECX=`[sim_obj_0060ca58]` and no stack arguments when the compact vector is non-empty.

## State ownership

Owner declarations are in [startup_layer_0042d490_1925_owner.hpp](startup_layer_0042d490_1925_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body writes only the receiver-relative byte `[self+0x178]`; there are no absolute data cells, no data-cell owner conflicts and no new data owner. No callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042d490-1925/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `value-zero`, `width-dword`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, a distinct initial byte and neighbor bytes around `+0x178`, and a distinct byte at the alternate offset `+0x17c`. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all four material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. `build-1877.log` baseline: 348 unresolved names / 455 references; this packet closes `?sink_0042d490@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
