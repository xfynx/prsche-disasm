# Run2174: startup layer 00478640

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 39-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 8/8 material mutations detected.

One 39-byte body at `00478640..00478666` (automatic-index `body_bytes=39`, checked against the SHA-checked file-backed PE bytes; body hash `2c8eaee0eaa4ab433111dd2a0acd1431ae341fcaac06d659ea3dc72fcb5c30b4`, 17 instructions, `ret 4` exit at `00478664`), the build-2167 unresolved symbol `?callee_00478640@porsche@@YIHPAX0I@Z` (`int __fastcall porsche::callee_00478640(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2145 only declares and calls it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. [Scope evidence](scope-evidence.json) pins all 17 instructions, body hash, zero relocations and the single exit.

## Recovered behavior

`int __fastcall callee_00478640(void* self, void* unused_edx, std::uint32_t tag)`: ECX is the receiver `self`, incoming EDX is ignored, the one stack tag dword is consumed by `ret 4`, and EAX returns the matching index or `-1`.

- It loads the signed slot count `[self+0x34]` into EDX, clears EAX to index 0, saves ESI, and returns `-1` when the count is `<= 0`.
- Otherwise it loads the record-array base `[self+0x3c]`, reads the stack tag from `[esp+8]` after the saved-ESI push, and advances ECX to the first record's tag field at `+0x30`.
- It compares the dword at `[ecx]` with the tag; on the first equal record it returns the current index in EAX. Otherwise it increments EAX, advances ECX by the `0x38`-byte record stride, and repeats while `EAX < EDX` (signed).
- If no record matches it sets EAX to `-1`, restores ESI and returns with `ret 4`. It writes no memory and touches only caller-owned receiver/record memory.

## State ownership

Owner declarations are in [startup_layer_00478640_2174_owner.hpp](startup_layer_00478640_2174_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2167 symbol is generated in the packet header. Run2145 already declares the exact build symbol and fastcall ABI in `startup_layer_00482ea0_2145_owner.hpp` (`std::uint32_t tag`) and pushes one stack dword at its call site; no caller declaration needs alignment.

**Unowned direct callees admission would expose:** none (the body makes no calls). No data cells and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00478640-2174/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`count-field`, `array-field`, `tag-offset`, `stride`, `notfound-value`, `index-step`, `loop-bound`, `negative-branch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 16 KiB arena, rotating receiver/record-array placements, negative/zero/positive signed counts, first-match and duplicate tags, a tag placed only at the out-of-range `record[count]` (detects an off-by-one loop bound), a count-zero receiver whose record 0 carries the tag (detects the signed early branch), and fields seeded at +0x38/+0x40 to keep wrong-field mutations in-bounds. Each case resets the arena between original and C++ invocations and compares the whole arena, empty callee log, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance (`ret 4` with one pushed tag) and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 8 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_00478640@porsche@@YIHPAX0I@Z`, reuses no data cells, exposes no unowned callees and introduces no data-cell owner conflict. No registry update, commit or push; no startup or gameplay acceptance.
