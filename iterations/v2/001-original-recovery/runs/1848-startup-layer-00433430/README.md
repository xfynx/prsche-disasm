# Run1848: startup layer 00433430

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 8-byte body at `00433430..00433437` (index extent `body_bytes=8`, checked against the SHA-checked file-backed PE bytes: `c6 81 09 01 00 00 01 c3`, two instructions `mov byte ptr [ecx + 0x109], 1`; `ret`, ending at the plain `ret` at `00433437`, followed by `0x90` padding and the next body at `00433440`; body hash `b97c376ac6f3beeac27f2a52996e7d4509d6756b41ff3d573bee5a90b9a4571e`), the requested `?sink_00433430@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00433430(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Run1775 are call sites only), and unresolved in `build-1845.log`. No 3DNow!, no external handler jump, no indirect calls and no internal branches. `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the single plain `ret` exit at `00433437`; there are no data relocations and no call instructions.

## Recovered behavior

A fastcall receiver setter with plain `ret`. ECX holds the receiver, EDX is ignored, and the body stores byte value `1` into the receiver field at `+0x109`. It leaves EAX, EDX, ECX and x87 state untouched, reads no stack argument and has no callees.

## State ownership

Owner declarations are in [startup_layer_00433430_1848_owner.hpp](startup_layer_00433430_1848_owner.hpp). The store target `[ECX+0x109]` is caller-supplied arena/object memory, not a standalone data cell, so there is no new global owner and no data-cell owner conflict. No canonical `porsche/` declaration exists for this VA; the requested run-local spelling is retained with receiver ECX and ignored EDX, matching the body. No competing C++ provider/definition exists in the registry or any run/source.

- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00433430-1848/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`field-offset-plus1`, `field-offset-minus1`, `value-zero`, `dword-width`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver offsets, explicit values around `+0x100..+0x10f`, varied incoming EAX/EDX and two live 80-bit x87 registers. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, the ordered log (empty), EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no unowned data cells admission would expose. No owner conflicts. `build-1845.log` baseline: 406 unresolved names / 539 references (366 function-named symbols including four without VAs, 40 data names); `providers-1845.txt` records 267 unprovided automatic-index function VAs before these four packets, 263 if only these four are applied. No startup or gameplay acceptance.
