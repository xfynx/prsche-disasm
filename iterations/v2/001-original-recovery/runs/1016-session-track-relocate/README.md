# Run1016: session track relocate closure

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 016: 9 mutations detected.

Run1006's header types `sector_track_relocate_00474440` as a boundary. This packet recovers it and its complete four-body dependency closure, 732 bytes: 00474440 (251B), 00481c80 (103B), 00481c60 (30B), 004816c0 (42B) and 004812c0 (306B). 00481400 (643B) stays an explicit typed boundary. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

The 00474440 declaration keeps the canonical `void __fastcall` linker name `?sector_track_relocate_00474440@porsche@@YIXPAX0PBM@Z` that Run1006's frozen header expects. The body is naked asm, so the declaration changes only the symbol name; the recovered machine code preserves the original ECX receiver plus stack arguments and `RET 4`.

## Recovered behavior

- 00474440 relocates a signed segment word through the road root: it finds the element index, counts elements, queries two records and compares cross-product distances before storing the selected index word and changed bytes +8/+9. It returns via `RET 4`; the saved ECX slot doubles as scratch for the segment.
- 00481c80 scans the `[root+0x18]` begin/end pair at 0x28 stride using the original signed-multiply count and returns the matching element index or -1. 00481c60 returns that count. 004816c0 indexes one element, passes its two dword fields plus two caller words to 004812c0.
- 004812c0 walks 0x50-stride road records from `[root+0xc]`, taking two ordered x87 distance products, selecting the nearer bound, then stepping toward it with the original `fcomp`/status-bit tests. `RET 0x10`.
- ABI: ECX receiver throughout, incoming EDX unused by the recovered bodies, remaining arguments on the stack; returns are `RET 4`, `RET`, `RET 0xc` and `RET 0x10`. The declarations carry an explicit unused EDX parameter so each callee's stack cleanup matches the original.

## State ownership

No new game storage. Reused canonical `track_road_data_00628bc0` (Run664), which is loader-zero in the `.data` virtual tail; the fixture asserts the zero initial value before setup. All reads go through the root pointer.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 016 receipt](../../../../../local/experiments/v2-track-relocate-1016/016/receipt.json): **400 cases at /Od + 400 at /O2 = 800 comparisons; 9/9 mutations detected**. Four x87 control words `037f/007f/027f/0b7f` cross 20 scenarios for each of the five bodies: element counts 0..8, found and missing segments, negative and extreme mode words, null/short/full element arrays, varied road-record coordinates, zero and extreme vectors, and the 00481400 endpoint returning each branch. Every case compares the whole 64-KiB arena, ordered endpoint calls, used return, endpoint counts, road-global transport, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The five original bodies execute from their exact PE bytes in separate pages with their recorded call and data operands relocated to the composed original pages, the 00481400 endpoint and canonical storage. All mutations are material: result store, mode gate, boundary result, find stride, find increment, count shift, element index shift, nearest selection and nearest range gate.

Attempts are preserved. 001-003 failed on one-operand x87 forms in inline asm, resolved with the accepted two-operand spellings and exact-byte `_emit` for `fld st(N)`. 004-010 failed on fixture ABI, stack cleanup and uninitialized guard inputs. 011-012 exposed a crashing mutation control, replaced by an element-shift mutation. 013 passed with temporary trace prints; 014 was the first clean pass. 015 and 016 align the 00474440 declaration with the canonical Run1006 linker name (void __fastcall); 016 is authoritative.

The 00481400 endpoint remains a proof-only boundary (643-byte body not recovered here), so this proves the five bodies' own control flow and their mutual composition, not 00481400's algorithm. No startup or gameplay acceptance.
