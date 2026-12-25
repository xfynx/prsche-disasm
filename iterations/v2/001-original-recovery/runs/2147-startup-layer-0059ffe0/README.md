# Run2147: startup layer 0059ffe0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 254-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 12/12 material mutations detected.

One 254-byte body at `0059ffe0..005a00dd` (automatic-index `body_bytes=254`, checked against the SHA-checked file-backed PE bytes; body hash `ae0b1e02dd938ab7aea39abab6359d82672acff017a0402a2947039465ef7114`, 109 instructions, three `ret 4` exits at `005a0004`, `005a00b4` and `005a00db`), the build-2135 unresolved symbol `?sink_0059ffe0@porsche@@YIIPAX00@Z` (`unsigned int __fastcall porsche::sink_0059ffe0(void*, void*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1692/1696/1699 only call it), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 109 instructions, the body hash, two direct-call relocations (`005a1a40`, `00472860`) and all exits.

## Recovered behavior

The thiscall-shaped fastcall body takes ECX=`self`, ignores EDX, consumes one stack pointer `range` with `ret 4`, and returns a boolean in AL (0 = no current node, 1 = one node consumed); the upper EAX bits on both return kinds are stale pointer-derived bits and are compared as full EAX.

`self+4` points to a head sentinel node, `self+0x10` caches the current node, and byte `self+0x14` is an initialized flag. On the first call (`[self+0x14] == 0`) it caches `head->left` (`[[self+4]+8]`) in `self+0x10` and sets the flag. If the cached node equals the head sentinel, it returns AL=0 without touching `range`.

Otherwise it treats the cached node's embedded string view at `node+0x10` (`begin` at `+0x10`, `end` at `+0x14`) as the source and the caller's 12-byte `range` string object (`begin`, `end`, capacity) as the destination. If `range == node+0x10` it skips the copy. Otherwise, with `node_len = node_end - node_begin` and `range_len = range_end - range_begin`:

- If `node_len <= range_len`: it copies `node_len` bytes from the node string into `range.begin`; if the new end `range.begin + node_len` differs from the old end, it calls cdecl `005a1a40(destination=new_end, source=old_end, bytes=1)` and updates `range.end` to the new end.
- If `node_len > range_len`: it copies `range_len` bytes from the node string to `range.begin` and calls fastcall `00472860(self=range, first=node_begin+range_len, last=node_end)` to append the remaining node bytes.

It then advances `self+0x10` to the current node's in-order successor using node fields `+4` parent, `+8` left and `+0xc` right (descending the right subtree's left spine, otherwise climbing until the current node is not a right child) and returns AL=1; when the successor is the head sentinel, `self+0x10` is set to the sentinel.

## State ownership

Owner declarations are in [startup_layer_0059ffe0_2147_owner.hpp](startup_layer_0059ffe0_2147_owner.hpp). The requested fastcall ABI matches the body and the existing Run1692/Run1696/Run1699 caller declarations exactly; no caller alignment is needed.

Reused provided callees (both defined in the admitted entry-289 library):
- `005a1a40` `context_move_005a1a40(void*, const void*, std::uint32_t)` — canonical `porsche/context_services.hpp`; cdecl three stack args, returns destination pointer in EAX (admitted SECT4).
- `00472860` `context_string_insert_00472860(void*, void*, const char*, const char*)` — fastcall ECX=range, EDX ignored, two stack pointer args, `ret 8`, returns self in EAX (Run652 provider SECT6). **Conflict recorded:** `porsche/application_context_core_candidate.hpp` declares `void __cdecl application_core_effect_00472860(ApplicationCoreCallState&)` for the same VA, which does not match the body's call site (ECX=range object, two pushed pointer args); this packet reuses Run652's admitted `context_string_insert_00472860`.

No absolute data cells are referenced; receiver fields `+4`, `+0x10`, `+0x14` and the node/range objects are caller-owned memory. No data-cell owner conflicts. No unowned direct callees are exposed on admission and no indirect boundary is present.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059ffe0-2147/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`init-node-source`, `branch-ja-jae`, `branch-a-copy-shift`, `branch-a-move-bytes`, `range-end-store`, `insert-first-pointer`, `successor-right-to-left`, `successor-store-slot`, `return-success-flag`, `return-empty-flag`, `init-flag-value`, `range-self-compare`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, rotating receiver/tree/range placements, empty/single/2-node/3-node/left-subtree tree shapes, initialized-flag 0 and 1 paths, node lengths 0..7 with branch-A equal/truncating and branch-B appending range lengths, and the self-assignment `range == node+0x10` path. Each case resets the arena, log, counters and argument cells between original and C++ invocations and compares the whole arena, the ordered stub log with normalized pointer identities and arguments, stub call count, return full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Both direct calls are raw-identity patched.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 12 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_0059ffe0@porsche@@YIIPAX00@Z`; it reuses canonical admitted `context_move_005a1a40` and Run652's admitted `context_string_insert_00472860`, exposes no unowned callees and no new data cells, and records the `application_core_effect_00472860` candidate-header conflict. No registry update, commit or push; no startup or gameplay acceptance.
