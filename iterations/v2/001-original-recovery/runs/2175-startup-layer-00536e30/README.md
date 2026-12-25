# Run2175: startup layer 00536e30 (slot-3 replacement)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 21-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7/7 material mutations detected.

## Slot-3 replacement and recorded owner conflict

The requested third VA, `00539b00`, is **already provided**, so it was skipped and not recolored:
- `source/recovered/functions.json` maps entry `00539b00` to `runs/506-render-matrix-config/render_matrix_506.cpp` (status `native-differential-verified`).
- The admitted a2167 `porsche_game_entry_bridges.lib` defines both Run506 symbols `?render_matrix_attach_00539b00@porsche@@YAPAXPAXPBX@Z` and `?render_display_transform_attach_00539b00@porsche@@YAXPAX0@Z` (cdecl two-stack-argument wrappers).
- The build-2167 unresolved name `?sink_00539b00@porsche@@YIXPAX00@Z` is an ABI/spelling mismatch, not a missing body: raw PE bytes `00539b00..00539b2c` (45 B) show fastcall ECX=destination transform, one stack source matrix, `ret 4`, calling `005398b0(source, destination, 64-byte temporary)` and copying the temporary back to the receiver. Run2083's caller declaration uses that fastcall spelling. **Recorded owner conflict:** Run506's cdecl wrappers remain the admitted provider at this VA; aligning it would require correcting Run506/Run484/Run496/Run2083 callers to one ABI/provider. This packet does not overwrite Run506.

Next smallest eligible unprovided function VA from `build-2167.log`: `00536e30` (21-byte cdecl comparator; raw PE extent closed ahead of the 154-byte `005a1d75` and 164-byte `00448110` indexed candidates, excluding the larger network worker code labels, data cells, and the known 3DNow!/mid-function ineligibles).

## Recovered body

One 21-byte body at `00536e30..00536e44` (including `ret` at `00536e44`; Run1916's prose says 20B but the SHA-checked raw extent is 21 bytes), absent from the automatic index and supplemented in [original-index-supplement.jsonl](original-index-supplement.jsonl) from the SHA-checked raw PE extent; `00536e45..00536e4f` is NOP padding before the next indexed entry `00536e50`, so there is no overlap or interior entry. Body hash `31cd64f68fa57a535a303f3cd980d9713c34ccc2c8d87643774805f65922f97f`, 8 instructions, plain `ret` exit at `00536e44`, the build-2167 unresolved symbol `?compare_00536e30@porsche@@YAHPBX0@Z` (`int __cdecl porsche::compare_00536e30(void const*, void const*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1916 only declares and calls it through the comparator pointer), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump and no mid-function entry. [Scope evidence](scope-evidence.json) pins all 8 instructions, body hash, zero relocations and the single exit.

## Recovered behavior

`int __cdecl compare_00536e30(const void* a, const void* b)`: loads `a` from `[esp+4]` into ECX, clears EAX and EDX, zero-extends the 16-bit word at `[a+0]` into EAX, loads `b` from `[esp+8]` into ECX, zero-extends the 16-bit word at `[b+0]` into EDX, returns `EAX - EDX` (32-bit difference of two zero-extended unsigned 16-bit values), and exits with plain `ret`. It preserves nonvolatile registers, touches no globals and makes no calls.

## State ownership

Owner declarations are in [startup_layer_00536e30_2175_owner.hpp](startup_layer_00536e30_2175_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2167 symbol and const-pointer cdecl ABI are retained. Run1916's `startup_layer_00536df0_1916_owner.hpp` declares `int __cdecl compare_00536e30(const void*, const void*)`, matching the exact symbol; no caller declaration needs alignment.

**Unowned direct callees admission would expose:** none (no calls). No data cells and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00536e30-2175/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`arg-a-load`, `arg-b-load`, `word-a-offset`, `word-b-offset`, `sub-order`, `eax-init`, `edx-init`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering equal and unequal low words, high-bit/zero-extension patterns, aliased pointers, odd/unaligned pointer offsets, and varied upper 16 bits over a non-periodic 16 KiB arena. Each case resets the arena between original and C++ invocations and compares the whole arena, empty callee log, return EAX, scratch ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 7 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?compare_00536e30@porsche@@YAHPBX0@Z`, reuses no data cells, exposes no unowned callees and introduces no new data-cell owner conflict. It records the existing `00539b00` Run506 cdecl-owner conflict that prevented recovering the original fastcall slot there. It requires an `original-index-supplement.jsonl` entry for unindexed `00536e30`. No registry update, commit or push; no startup or gameplay acceptance.
