# Run2215: startup layer 004405c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 194-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 19/19 material mutations detected.

One 194-byte body at `004405c0..00440681` (automatic-index `body_bytes=194`, checked against the SHA-checked file-backed PE bytes; body hash `a810de42aaa771abb1c8057acb8b1a2170855d2bd41b1fb7ab3cc253543015b1`, 87 instructions, `ret 8` exits at `00440667` and `0044067f`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects: `?callee_004405c0@porsche@@YIPAXPAX000@Z` (`void* __fastcall porsche::callee_004405c0(void*, void*, void*, void*)`), matching build-game-2193.log line 113. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, unresolved in `build-game-2193.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 87 instructions, the body hash, both exits and zero call/data relocations.

## Recovered behavior

`void* __fastcall callee_004405c0(void* holder, void* unused_edx, void* out_slot, void* key)`: ECX is `holder`, incoming EDX is ignored and immediately overwritten from stack arg4 (`key`), stack arg3 (`[esp+4]`) is `out_slot`, stack arg4 (`[esp+8]`) is a NUL-terminated key string; RET 8 cleans both stack args. Returns EAX=`out_slot` after writing a dword to `*out_slot`. Plain inlined two-byte-at-a-time string compares produce `-1` when node key < search key and `+1` when greater, `0` when equal.

- `ebx=[ecx]` is the tree header/sentinel node; `edi=[ebx+4]` is the root node; `ebp=ebx` is the candidate. The first loop (while `edi != 0`) compares the node key at `[edi+0x10]` against `key`: if the node key is smaller (`compare < 0`), descends right via `[edi+0xc]`; otherwise saves `ebp=edi` and descends left via `[edi+8]`.
- After traversal, if `ebp == ebx` (no candidate, including empty tree or key greater than every node) or the second compare of `key` against `[ebp+0x10]` is `< 0`, the not-found path writes the header `ebx` into `*out_slot`; otherwise the found path writes the candidate node pointer `ebp` into `*out_slot`. Both paths load EAX = `out_slot` address, restore `edi/esi/ebp/ebx`, pop the saved ECX slot and `ret 8`.

## State ownership

Owner declarations are in [startup_layer_004405c0_2215_owner.hpp](startup_layer_004405c0_2215_owner.hpp).

- **No direct calls, no absolute data operands, no globals, no x87 instructions.** No data-cell owners or conflicts.
- ABI matches caller `004400a9`/Run2155 (`startup_layer_00440050_2155.cpp`), which sets `ECX=[ebx]`, pushes key then out, calls without `add esp`, and reads `[EAX]` as the resulting node. **Inference conflict recorded:** Ghidra infers `void __thiscall FUN_004405c0(int*, int*, byte*)`; that is binary-equivalent to this repo's fastcall convention with the ignored incoming EDX spelled explicitly as the second parameter, with ECX receiver plus the same two stack args and RET 8.
- **Target owner conflicts:** 004405c0 is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp`; Run2155 only declares and calls it. No ABI correction.
- **Unowned callees/data exposed on admission:** none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../local/experiments/v2-layer-004405c0-2215/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`root-offset`, `first-compare-offset`, `equal-jump`, `left-child-swap`, `right-child-swap`, `first-branch-jl`, `candidate-save`, `first-step`, `first-sbb`, `second-compare-offset`, `second-sbb`, `second-branch-jl`, `header-compare-jump`, `notfound-source`, `notfound-write`, `found-write`, `found-out-pointer`, `found-ret-cleanup`, `notfound-ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x4000-byte arena fill, empty tree, single-node tree, seven-key trees built in scenario-rotated insertion orders, found hits for every key, absent keys below/between/above the tree, keys sharing prefixes and differing at the first or second compared byte, NUL-terminated/empty search strings, and rotated unaligned out-slot offsets with sentinels. Each case resets arena, holder/header fields, tree nodes, search-key buffer and out slot between original and C++ invocations and compares the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 19 material mutations. No controls were dropped or retuned.

## Admission

This packet provides `?callee_004405c0@porsche@@YIPAXPAX000@Z`, has no shared data or callee dependencies, and exposes no unowned callees/data cells. No registry update, production build edit, commit or push; no startup or gameplay acceptance.
