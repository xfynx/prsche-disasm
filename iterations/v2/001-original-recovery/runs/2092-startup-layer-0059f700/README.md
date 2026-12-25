# Run2092: startup layer 0059f700

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 181-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 31/31 material mutations detected.

One 181-byte body at `0059f700..0059f7b4` (automatic-index `body_bytes=181`, checked against the SHA-checked file-backed PE bytes; body hash `4d85f489af18c32e1508d9416d7ae811780c3482f05756190e93bab72a411fb2`), requested by build-2043 under two unresolved spellings with identical machine ABI:

- `?sink_0059f700@porsche@@YIPAXPAX0III@Z` (`void* __fastcall porsche::sink_0059f700(void*, void*, unsigned int, unsigned int, unsigned int)`) - **emitted by this packet**; `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects.
- `?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z` (`void* __fastcall porsche::startup_vtable_callee_0059f700(void*, void*, int, int, char const*)`) - same ECX receiver, ignored EDX, three stack dwords, EAX result and `RET 0xc`; no ABI correction is needed, but it is a distinct mangled symbol. Admission needs `/alternatename:?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z=?sink_0059f700@porsche@@YIPAXPAX0III@Z` (or alignment of Run1470's caller declaration to the primary spelling).

The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1470 declares `startup_vtable_callee_0059f700`; Run1685/Run1729 declare and call `sink_0059f700`; none defines it), and both spellings are unresolved in `build-2043.log`. No 3DNow!, no external handler jump, no mid-function entry.

## Recovered behavior

`void* __fastcall sink_0059f700(self, unused, a1, a2, a3)`: saves ESI=self; allocates a local slot on the stack. Loads `flags = [self+4]`, `offset = [self+0xc]`; if `flags & 2` is set it computes `base = self + offset*16`, otherwise `base = offset`. It computes `limit = base + (flags>>5)*16`, stores it into the local slot, and if `limit == 0` (flags from the final `add`) returns zero immediately through the `RET 0xc` epilogue.

When `a2 == -1`: `edi=a1`, pushes `a1`, `[self+8]`, and `&local` (so cdecl args are `(&local, field8, a1)`), calls `0059f5e0`, cleans `0xc`, and if the returned word equals `a1` returns the local slot value (at `[esp+8]`); otherwise it jumps to the element-pointer path.

When `a2 != -1`: builds `key = (a1 & 0xffff0000) | a2`, pushes `key`, `[self+8]`, `&local` (cdecl args `(&local, field8, key)`), calls `0059f5e0`, cleans `0xc`, computes `edx = (ret & 0xffff2020) | 0x2020`; if `edx != a1` it jumps to the element-pointer path. Otherwise it compares unsigned `a3 >= (ret & 0xffff)`; if true returns the local slot value, else falls into the element-pointer path.

The element-pointer path recomputes `base` from `[self+4]`/`[self+0xc]` with the same bit-1 rule, computes `base + ([self+8] + (flags>>5))*16`, restores EDI/ESI/ECX and returns that value in EAX via `RET 0xc`. All three stack arguments are consumed by the callee.

## State ownership

Owner declarations are in [startup_layer_0059f700_2092_owner.hpp](startup_layer_0059f700_2092_owner.hpp). No canonical `porsche/` declaration exists for this VA; no standalone data cell is referenced. The only memory read is caller-owned receiver bytes `+4` (`flags`), `+8` (`field8`) and `+0xc` (`offset`); the local slot is private stack storage.

Duplicate-owner/symbol conflict recorded: both build-2043 spellings resolve to this one VA and exact machine ABI; only `sink_0059f700` is defined here. Existing callers already use the same machine layout (`Run1685` and `Run1729` call `(self, tag, -1/-1)`; `Run1470` calls `startup_vtable_callee_0059f700(self, tag, -1, -1)` with identical stack words). No caller ABI correction is required; the alternate symbol needs the `/alternatename` bridge or declaration alignment at admission.

Unowned direct callee admission would expose (one new transport declaration):
- `0059f5e0` `sink_0059f5e0` (`unsigned int __cdecl(uint32* slot, uint32 base, uint32 key)`, plain `RET`, caller cleans `0xc`): 167-byte body `0059f5e0..0059f686`, a binary search over 0x10-byte records that updates `*slot` and returns a dword; no registry owner, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, no canonical declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0059f700-2092/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 31/31 mutations detected** (`flags-load-offset`, `offset-load-offset`, `base-bit-test`, `base-bit-branch`, `base-shift`, `count-shift`, `limit-local-source`, `limit-zero-branch`, `a2-load-slot`, `a2-minus-check`, `a2-path-branch`, `minus-a1-load`, `minus-field8-load`, `minus-push-order`, `minus-result-compare`, `minus-result-jump`, `key-high-mask`, `key-or-op`, `merge-a1-load`, `merge-field8-load`, `merge-push-order`, `return-mask-const`, `masked-compare-branch`, `low16-mask`, `a3-branch`, `tail-base-bit`, `tail-count-shift`, `tail-field8-load`, `tail-stride`, `local-return-source`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating receiver offsets, flags with bit 1 set/clear, varied field8/offset/shift counts, zero-limit early return, `a2 == -1` and `a2 != -1` paths, matching/mismatching helper returns, and both `a3 >= low16` outcomes. Each case resets arena, helper globals, log and x87 state between original and C++ invocations, asserts both raw call opcodes/identities, and compares the whole arena, ordered helper log (slot value, base, key, return/slot outputs), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 31 material controls. No dropped controls.

## Admission

This packet provides `?sink_0059f700@porsche@@YIPAXPAX0III@Z` and introduces unowned `0059f5e0` `sink_0059f5e0`. The alternate exact symbol `?startup_vtable_callee_0059f700@porsche@@YIPAXPAX0HHPBD@Z` remains a duplicate spelling of the same VA for `/alternatename` or caller alignment. No registry update, commit or push; no startup or gameplay acceptance.
