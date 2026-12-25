# Run2085: startup layer 0059f7c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 174-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 23 mutations detected.

One 174-byte body at `0059f7c0..0059f86e` (automatic-index extent `body_bytes=174`, checked against the SHA-checked file-backed PE bytes; body hash `698effd459512edb19a9627d5c7e7533fc0398ed7c2c217d83e78d63610f8e75`), the build-2041 unresolved symbol `?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z` (`int __fastcall porsche::entry_lookup_0059f7c0(void*, void*, char const*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (only Run1657/Run2071 calls), and not in the earlier provider list. The index extent matches the SHA-checked raw PE bytes; `gen-body` needed no supplement. No 3DNow!, no external handler jump, no mid-function external entry. [Scope evidence](scope-evidence.json) pins 80 instructions, the body hash, one direct-call relocation to 0059f5e0 and no absolute data relocations. `dumpbin /symbols` of both `/Od` and `/O2` objects confirms the exact requested symbol `?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z`.

## Requested ABI

The requested `int __fastcall entry_lookup_0059f7c0(void* self, void* unused_edx, char const* key)` matches the body's calling convention: ECX is the receiver, EDX ignored, one stack dword key cleaned by `ret 4`. The body returns a 32-bit row/end pointer (or 0) in EAX; callers Run1657 and Run2071 already declare `int` with this same symbol, and `int` vs pointer is ABI-identical at the register level. The exact requested mangling/type is kept and no caller declaration needs ABI alignment; this pointer-return note mirrors Run2071's entry for the same VA.

## Recovered behavior

With `flags = [self+4]`, `field = [self+0xc]`, `count = flags >> 5` and `count2 = [self+8]`:

- `base = (flags & 2) ? self + (field << 4) : field`.
- `end1 = base + (count << 4)` is stored into the local cell at `[esp+0x10]`; if `end1 == 0` the body returns EAX=0 immediately (packed/aligned as signed test `je`).
- If `flags & 8` (hash mode): loads `key` from the stack argument and calls `sink_0059f5e0(&local_end1, count2, key)` after pushing key, count2 and the cell pointer. The stub searches sorted 16-byte rows from `end1` and updates the cell. If the returned dword equals `key`, the body returns the updated cell pointer (`L_0059f7c0_0a2`). Otherwise it recomputes base from `[self+4]`/`[self+0xc]` and returns `end2 = base + ((count + count2) << 4)`.
- If `flags & 8` is clear (linear mode): recomputes base with `(flags & 2)` and sets `end2 = base + ((count + count2) << 4)`. If `end1 >= end2`, returns `end1`. Otherwise scans 16-byte rows from `end1` while `cursor < end2`, returning the first row whose first dword equals the stack key, or `end2` after the scan. The local cell is updated to the cursor on each nonmatching step.

All exits restore EDI/ESI/EBP/EBX/ECX and use `ret 4`.

## State ownership

Owner declarations are in [startup_layer_0059f7c0_2085_owner.hpp](startup_layer_0059f7c0_2085_owner.hpp). No canonical `porsche/` declarations are required by this body and no absolute data cell is referenced.

Unowned callee admission would expose: `0059f5e0` `sink_0059f5e0` (`std::uint32_t __cdecl(std::uint32_t* cell, std::uint32_t count, std::uint32_t key)`, three stack arguments, plain ret; 167-byte Ghidra `FUN_0059f5e0`) — the same unowned boundary documented and used by Run2084 (0059f530): no owner/declaration/provider in `source/recovered`, `source/include`, `runs`, or admitted a2041 libraries.

No data-cell owner conflict is introduced. No startup or gameplay acceptance.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059f7c0-2085/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 23/23 mutations detected**.

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering relative and absolute bases, hash and linear modes, primary row count shifting `end1`, secondary row counts including zero, sorted secondary keys with duplicates, found/miss keys, zero key with `count2=0`, null-base `end1==0` early return, and linear scan empty/full paths. A faithful `sink_0059f5e0` stub (with arena-range guards so malformed mutated pointers return deterministically) logs cell address/value, count, key, returned dword and updated cell. The single call site is raw-identity patched; arena bytes, globals and log are reset between original and C++ invocations. Each case compares the whole arena, ordered call log, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Only attempt 001 was run and it passed all 23 material controls: `count-shift-initial`, `end1-shift`, `relative-shift`, `end1-null-branch`, `hash-flag`, `hash-key-load`, `hash-count-load`, `hash-key-push`, `hash-count-push`, `hash-compare-branch`, `fallback-flag`, `fallback-base-shift`, `fallback-count-shift`, `fallback-count-add`, `fallback-end-add`, `linear-count-shift`, `linear-start-cmp`, `linear-key-load`, `linear-compare-offset`, `linear-match-branch`, `linear-stride`, `linear-loop-bound`, `epilogue-ret`. No failed attempts and no dropped controls.

## Admission

This packet provides `?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z` (keeping the exact requested `int` mangling while recording its 32-bit pointer return) and reports the single unowned callee `sink_0059f5e0` for admission. No new data owner.
