# Run1865: startup layer 0059f870

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 15-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 15-byte body at `0059f870..0059f87e` (automatic-index extent 15 bytes, checked against the SHA-checked file-backed PE bytes `f6 41 04 02 8b 41 0c 74 05 c1 e0 04 03 c1 c3`, body hash `93db9631f5d351e2c2f2d60a1207f8bb976336a32f46a6c97a22eb2601fc50bf`), the requested `?sink_0059f870@porsche@@YIPAXPAX0@Z` (`void * __fastcall porsche::sink_0059f870(void *, void *)`). Six instructions ending at the plain `ret` at `0059f87e`; one `0x90` pad byte follows, then the next indexed body at `0059f880` (19 bytes). No index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences are caller declarations/call sites only), and unresolved in `build-1855.log`. No 3DNow!, no external handler jumps, no indirect calls; the one `je` jumps forward inside the body to the final `ret`. `dumpbin /symbols` confirms the exact symbol `?sink_0059f870@porsche@@YIPAXPAX0@Z` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all six instructions, the body hash and the single plain `ret` exit at `0059f87e`; there are no data or call relocations.

## Recovered behavior

A fastcall receiver getter/selector with plain `ret`. ECX is the receiver, EDX is ignored. The body tests bit 1 of byte `[ECX+4]`, loads dword `[ECX+0xc]` into EAX, and returns it unchanged when bit 1 is clear. When bit 1 is set it shifts that dword left by 4 and adds ECX, returning the receiver-relative pointer. It reads no stack arguments, writes no memory, leaves x87 state untouched and has no callees. The body returns a pointer in EAX, so `build-1855.log`'s pointer-return spelling is kept; Run1729 requested the same fastcall ABI under the distinct unsigned-int mangling `?sink_0059f870@porsche@@YIIPAX0@Z`, and `build-1855.log` also lists `table_base_0059f870` (Run1657) and `startup_vtable_callee_0059f870` (Run1470) for this VA. Those separate spellings are not defined by this packet.

## State ownership

Owner declarations are in [startup_layer_0059f870_1865_owner.hpp](startup_layer_0059f870_1865_owner.hpp). No canonical `porsche/` declaration exists for this VA; the requested run-local pointer-return spelling is retained. The receiver bytes at `+4` and the dword at `+0xc` are caller-supplied arena/object memory, not standalone globals, so there is no new data cell and no data-cell owner conflict. No competing C++ provider/definition exists in the registry or any run/source.

- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059f870-1865/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`flag-offset-plus1`, `flag-mask-bit0`, `else-offset-plus4`, `branch-invert`, `shift-minus1`, `base-add-edx`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver offsets (`0x400..0x7c0`), alternating bit-1 set/clear flag bytes with random other bits, varied `[ECX+0xc]` dwords, varied incoming EAX/EDX and two live 80-bit x87 registers. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, the ordered log (empty), EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all six material controls; no failed attempts and no dropped controls. The non-pointer requested spellings above are separate mangled names, not dropped proof controls.

## Admission

No unowned direct callees and no unowned data cells admission would expose. No data-cell owner conflicts. `build-1855.log` baseline: 372 unresolved names / 505 references (366 function-named symbols including four without VAs, 6 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs (277 NO-PROVIDER lines including 10 not in the automatic index) before these four packets, 263 automatic-index VAs if only these four are applied. No startup or gameplay acceptance.
