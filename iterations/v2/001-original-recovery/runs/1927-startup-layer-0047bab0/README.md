# Run1927: startup layer 0047bab0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 11-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 11-byte body at `0047bab0..0047bab8` (automatic-index extent `body_bytes=11`, checked against the SHA-checked file-backed PE bytes `8b 44 24 04 d9 44 81 10 c2 04 00`, body hash `976979df66a12fba3c461183f46daac9c3bbdd711fe21270f4ff79baf95d0d38`), the requested `?sink_0047bab0@porsche@@YIMPAX0I@Z` (`float __fastcall porsche::sink_0047bab0(void*, void*, std::uint32_t)`). Three instructions ending at `ret 4` at `0047bab8`; five `0x90` pad bytes follow to the next indexed body at `0047bac0`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no internal branches. [Scope evidence](scope-evidence.json) pins all three instructions, the body hash and the `ret 4` exit at `0047bab8`; there are no relocations, data cells or direct calls. `dumpbin /symbols` confirms the exact symbol `?sink_0047bab0@porsche@@YIMPAX0I@Z` (float `__fastcall porsche::sink_0047bab0(void*, void*, unsigned int)`) in the `/Od` body object. [Relocation table](relocation_table.inc) contains no patch sites.

## Recovered behavior

A fastcall receiver leaf with the receiver in ECX, EDX ignored, one stack dword index at `[esp+4]`, callee stack cleanup `ret 4`, and float return in ST0. It loads the index into EAX, loads the dword float at `[self + 0x10 + index*4]` onto the x87 stack with `fld`, and returns it in ST0. It writes no memory, makes no calls, references no absolute data cells and does not change the x87 control word. Run1800 (`00479900`) pushes an index, calls it with the receiver in ECX, and compares ST0 with a global float via `fcomp`.

## State ownership

Owner declarations are in [startup_layer_0047bab0_1927_owner.hpp](startup_layer_0047bab0_1927_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body reads only the receiver-relative array `[self+0x10+index*4]`; there are no absolute data cells, no data-cell owner conflicts and no new data owner. No callees.

Candidate substitution recorded: the requested 15-byte `00439f40` does not exist in the automatic binary index or in `build-1877.log`, and no indexed body starts at or contains `00439f40`. The log's 15-byte `00539f40` (`?startup_vtable_callee_00539f40@porsche@@YIHPAX0H@Z`) already has a real definition in Run484 (`runs/484-render-constructor-repair/render_transform_484.cpp`, `render_display_surface_transform_00539f40`) and is excluded by the unprovided criterion. The next smallest unprovided function VA in `build-1877.log` after `0047bac0`, `0042d490` and `004378d0` is `0047bab0` (11 bytes).

Unowned callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0047bab0-1927/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`index-zero`, `field-offset`, `fldz-return`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied receiver offsets, distinct nonzero float patterns in 16 array slots at `+0x10` and varied stack indices. Each case resets the arena between original and C++ invocations, pushes the index for the callee to pop, and compares the whole arena, return EAX/EDX, x87 control/status/top, both live 80-bit registers (capturing ST0 return and the remaining ST1), stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all four material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees. No new data owner or conflicting provider. `build-1877.log` baseline: 348 unresolved names / 455 references; this packet closes `?sink_0047bab0@porsche@@YIMPAX0I@Z`. No startup or gameplay acceptance.
