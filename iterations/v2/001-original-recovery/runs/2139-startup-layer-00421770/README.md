# Run2139: startup layer 00421770

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 266-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 33/33 material mutations detected.

One 266-byte body at `00421770..0042187a` (automatic-index extent `body_bytes=266`, checked against the SHA-checked file-backed PE bytes; 99 instructions, body hash `099629b3ec5268f7f4f59c362f61d079f1443f210bdff0de63877ee5f34d052e`, single `ret 8` exit at `00421877`), the requested `?sink_00421770@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::sink_00421770(void*, void*, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2096 declares/calls it only; existing occurrences elsewhere are declarations/calls), and unresolved in `build-2125.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, five direct-call relocations (`+0x028` -> `004342e0`; `+0x037`, `+0x046`, `+0x071`, `+0x0cb` -> `00423af0`) and the `ret 8` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_00421770@porsche@@YIXPAX0II@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __fastcall sink_00421770(self, unused_edx, a1, a2)`: ECX is `self`, incoming EDX is ignored, `a1` is at `[esp+4]` and `a2` at `[esp+8]`, and the exit is `ret 8` (void). After saving EBX/EBP/ESI/EDI and `esi=self`:

1. Calls `[self+0xa99c]` (cdecl, two stack args): pushes `a2` then `a1` (with ECX holding `a1`) and cleans 8 bytes with `add esp,8`.
2. Calls `[self+0xa9a0]` (cdecl, no stack args), which returns `EDX:EAX`; saves `ebx=EDX`, `edi=EAX`.
3. Calls provided `sink_004342e0(self, EDX, edi, ebx)` (fastcall, two stack args `lo=edi, hi=ebx`, `ret 8`).
4. Calls `sink_00423af0` with receiver `[self+0xc4]` and stack args `(edi, ebx, 0)` (`ret 0xc`), then with receiver `[self+0xc8]` and the same args.
5. Computes `x = ((int32)[self+0xd4] / 2) + edi` and `y = ((int32)[self+0xd8] / 2) + ebx` using MSVC signed `/2` (`cdq; sub eax,edx; sar 1`), and calls `sink_00423af0` with receiver `[self+0xcc]` and stack args `(x, y, 0)` (the zero was pushed before the computations).
6. Loads object `[self+0xd0]` and calls its vtable slot `+0x10` (`[obj]->[+0x10]`, receiver ECX=obj, one stack arg `&a1`); then reads two dwords from the returned pointer into `ebp` and `ecx`, saves the second dword into the `a2` argument slot `[esp+0x1c]` after pushing a zero third argument, and computes `outX = ((int32)[self+0xd4] / 2) - ((int32)first / 2) + edi`, `outY = ((int32)[self+0xd8] / 2) - ((int32)second / 2) + ebx`, then calls `sink_00423af0` with receiver `[self+0xd0]` and stack args `(outX, outY, 0)`.
7. Computes `halfW = ((int32)[self+0xd4] / 2)`, `halfH = ((int32)[self+0xd8] / 2)` and stores `[self+0xa9b0]=halfW`, `[self+0xa9b4]=halfH`, `[self+0xa9b8]=halfW+edi`, `[self+0xa9bc]=halfH+ebx`; restores registers and returns `ret 8`.

## State ownership

Owner declarations are in [startup_layer_00421770_2139_owner.hpp](startup_layer_00421770_2139_owner.hpp). No canonical `porsche/` declaration exists for this VA. Reused provided direct callee: `004342e0` `sink_004342e0` (Run1943, `void __fastcall(void*, void*, uint32, uint32)`, `ret 8`; defined SECT3 in admitted `porsche_game_entry_bridges.lib`). No absolute data relocations or standalone data cells: all memory is receiver-owned fields `+0xc4`, `+0xc8`, `+0xcc`, `+0xd0`, `+0xd4`, `+0xd8`, `+0xa99c`, `+0xa9a0`, `+0xa9b0..+0xa9bc` plus the `+0x10` virtual slot. No data-cell owner conflicts.

Unowned direct callees admission would expose:

- `00423af0` `sink_00423af0` (`?sink_00423af0@porsche@@YIXPAX0III@Z`, `void __fastcall(void*, void*, uint32, uint32, uint32)`, ECX receiver + 3 stack args, `ret 0xc`; automatic-index 264-byte body `00423af0..00423bf8`). It remains unprovided in live non-probe sources and is unresolved in `build-2125.log`; existing caller declarations in Run1687/Run1709/Run1775 match this signature/ABI, so no caller alignment is needed. Its fixture endpoint is a bounded logging stub only.

Indirect calls (not admission symbols): `[self+0xa99c]` cdecl two args caller-cleans-8, `[self+0xa9a0]` cdecl no args returning EDX:EAX, and `[[self+0xd0]+0x10]` thiscall-shaped receiver + one stack arg (`ret 4`). The fixture supplies fake vtables and logging stubs and records both modified stack argument slots.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00421770-2139/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 33/33 mutations detected** (`arg2-load-swap`, `receiver-load-edx`, `arg1-load-swap`, `receiver-first-push-order`, `receiver-first-target`, `second-low-to-high`, `second-high-to-low`, `callee-args-swap`, `callee-receiver-edx`, `first-423af0-receiver`, `first-423af0-arg3`, `second-423af0-receiver`, `width-load-swap`, `first-cdq-zero`, `coord-push-order`, `third-423af0-receiver`, `virtual-out-offset`, `virtual-ebp-offset`, `virtual-ecx-offset`, `virtual-arg3`, `virtual-saved-dimension`, `second-coord-sub`, `second-saved-load`, `second-height-sub`, `second-y-add`, `fourth-push-order`, `fourth-423af0-receiver`, `tail-halfwidth-store`, `tail-halfheight-store`, `tail-origin-x-add`, `tail-origin-y-add`, `tail-origin-x-store`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x20000-byte arena, rotating self/decoy/object/vtable layouts, signed/odd/even dimensions, deterministic callback return pairs, fake vtable slot `+0x10`, and a receiver callback that writes through the `&a1` output pointer. Each case resets arena, logs and sequence state between original and C++ invocations, patches every one of the five raw call relocations with identity checks, captures both modified stack argument slots, and compares whole arena, ordered call log with all arguments, stack arg slots, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 33 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_00421770@porsche@@YIXPAX0II@Z` and reports one unowned direct callee admission would expose: `00423af0` (`sink_00423af0`, fastcall receiver + 3 stack args, `ret 0xc`). `004342e0` is already provided (Run1943). No data cells, no new data owner, no owner conflicts. `build-2125.log` baseline: 149 unique unresolved names / 200 references (139 function-named symbols across 133 VAs plus 4 no-VA names, 10 data names). Live-tree non-probe scan at handoff finds real definitions for 41 of 133 VAs including these four packets, leaving **92 unprovided VAs (88 eligible, excluding the four ineligible 3DNow!/mid-function VAs)**; 94 unresolved names map to those VAs, plus 4 no-VA names and 10 data names. No registry update, commit or push; no startup or gameplay acceptance.
