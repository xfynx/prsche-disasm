# Run1853: startup layer 00424330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 82-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 82-byte body at `00424330..00424381` (index extent `body_bytes=82`, checked against the SHA-checked file-backed PE bytes: `8b542408538b5c2414568b74240c578b7c24182bd62bdf895424103bda895c24148d4424147c048d4424108b0833c0f3a674051bc083d8ff85c075123bd37d075f5e83c8ff5bc333c03bd30f9fc05f5e5bc3`, ending at the plain `ret` at `00424381`; body hash `e89d44738da9090295946f1ee5cd4d599a3869cb670f99ea1da812d341c5ac86`). The requested `?sink_00424330@porsche@@YAHIIII@Z` (`int __cdecl porsche::sink_00424330(unsigned int, unsigned int, unsigned int, unsigned int)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects; the compiled disassembly is byte-identical to the original (37 instructions, all internal conditional jumps, two plain `ret` exits at `00424376` and `00424381`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (Run1777 only declares and calls it as an unowned callee), and unresolved in `build-1845.log`. No 3DNow!, no external handler jump, no indirect calls and no relocations. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the empty relocation set. [Relocation table](relocation_table.inc) is empty.

## Recovered behavior

A cdecl length-delimited byte-range comparator with plain `ret`. The four stack arguments are two start/end pointer pairs `(a1,a2)` and `(a3,a4)`: it computes `len1 = a2-a1` and `len2 = a4-a3`, selects the shorter length (first pair on ties), loads that count into ECX, and runs `repe cmpsb` comparing the bytes at `a1` and `a3` with DF required clear (standard cdecl direction-flag contract). On the first differing unsigned byte it returns `-1` when the first range's byte is smaller or `+1` when it is larger (`xor eax,eax; sbb eax,eax; sbb eax,-1`). When the shared prefix over the shorter length is equal it compares lengths: `len1 < len2` returns `-1`, `len1 > len2` returns `+1`, and equal lengths return `0`. It saves and restores EBX/ESI/EDI, writes no memory, reads no absolute data cells and uses no x87.

## State ownership

No canonical `porsche/` declaration exists for this body, so the run-local declaration is used in [startup_layer_00424330_1853_owner.hpp](startup_layer_00424330_1853_owner.hpp). There are no data cells, no callee boundaries and no owner conflicts. Callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00424330-1853/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`min-length-select`, `length-tie-order`, `diff-sign`, `tie-sign`, `diff-return`, `repeat-prefix`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over caller-supplied arena buffers: both lengths cycle through zero, equal, short and long pairs, identical prefixes, first-difference positions and both byte orderings, with distinct bytes beyond the shorter length so min-length selection is observable. Each case resets the arena between original and C++ invocations, sets DF=0 with `cld`, pushes four arguments, cleans the cdecl arguments, and compares the whole arena, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 failed because `min-length-select` (`jl` -> `jg`, making the body compare the longer length) was non-material under the first fixture: both buffers had identical bytes beyond the shorter length, so comparing more bytes still returned the same result. The fixture was strengthened by making bytes past the shorter length differ between the two buffers; attempt 002 then passed with all 6 material controls. Attempt 001 is preserved; no control was dropped.

Generator correction: `gen-body.py` emitted `repe cmpsb byte ptr [esi], byte ptr es:[edi]`; the source line was corrected to `repe cmpsb` (same `F3 A6` encoding, verified in the compiled disassembly).

## Admission

No unowned direct callees. No data cells, no new data owners and no owner conflicts. Remaining unprovided function VAs in the `build-1845.log` baseline (341 unresolved function VAs): 222 before these four packets with live-tree/concurrent providers, **218 with these four applied** (214 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); observed live-tree handoff count 218. No startup or gameplay acceptance.
