# Run1945: startup layer 00441140

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 51-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 51-byte body at `00441140..00441172` (automatic-index extent `body_bytes=51`, checked against the SHA-checked file-backed PE bytes `8b5154c7415800000000568b028b52043bc2741b8b7424083b3072053b7004760b83c0483bc275f05ec204008941585ec20400`, body hash `ed062dfe35f544a171bae273ebee455644cdb9f9ddedaf23cf0958ad41c1b819`), the requested `?startup_vtable_callee_00441140@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::startup_vtable_callee_00441140(void*, void*, int)`). Twenty instructions end at the two `ret 4` exits at `00441169` and `00441170`; 13 `0x90` pad bytes follow (`00441173..0044117f`) to the next indexed body at `00441180`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls, no direct calls and no data cells. [Scope evidence](scope-evidence.json) pins all instructions, the body hash and both exits; [relocation table](relocation_table.inc) contains no patch sites. `dumpbin /symbols` confirms the exact symbol `?startup_vtable_callee_00441140@porsche@@YIXPAX0H@Z` (`void __fastcall porsche::startup_vtable_callee_00441140(void *,void *,int)`) in the `/Od` body object.

## Recovered behavior

A fastcall receiver method with the receiver in ECX, EDX ignored, one stack int argument and `ret 4` cleanup. It loads the range-vector header pointer from `[self+0x54]`, clears dword `[self+0x58]`, and reads the vector bounds `begin=[header]` and `end=[header+4]`. If `begin==end` it returns with `[self+0x58]` zero. Otherwise it scans `0x48`-byte entries starting at `begin` until `entry==end`; at each entry it tests unsigned `arg < [entry]` and unsigned `arg <= [entry+4]`. On the first entry with unsigned `[entry] <= arg <= [entry+4]` it stores the entry pointer in `[self+0x58]` and returns; otherwise it leaves `[self+0x58]` zero. It writes no other memory, makes no calls and does not touch x87 state. Run1469 (`0043a560`) calls it with the receiver from `006115d8` and a sign-extended word stack argument; the return value is unused.

## State ownership

Owner declarations are in [startup_layer_00441140_1945_owner.hpp](startup_layer_00441140_1945_owner.hpp). No canonical `porsche/` declaration exists for this VA. There are no absolute data cells, no data-cell owner conflicts, no new data owner and no callees.

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00441140-1945/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`clear-slot`, `low-compare`, `high-compare`, `stride`, `found-store`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, empty and populated 0x48-byte entry arrays, unsigned boundary values (`0`, `10`, `0x7fffffff`, `0x80000000`, `0xffffffff`), low/high/mid/just-below/just-above arguments, and distinct neighboring receiver dwords. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all six material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. `build-1879.log` baseline: 334 unresolved names / 440 references; this packet closes `?startup_vtable_callee_00441140@porsche@@YIXPAX0H@Z`. No startup or gameplay acceptance.
