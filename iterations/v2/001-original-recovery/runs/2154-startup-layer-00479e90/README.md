# Run2154: startup layer 00479e90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 292-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 30/30 material mutations detected.

One 292-byte body at `00479e90..00479fb4` (automatic-index extent `body_bytes=292`, checked against the SHA-checked file-backed PE bytes; 96 instructions, body hash `b3960d8f3311b8c3e1a968a02ac7fa3020d40825a3431ed2c0a0ca0c24d12fe5`, single plain `ret` exit at `00479fb3`), the requested `?sink_00479e90@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00479e90(void)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1668 declares and calls it only), and unresolved in `build-2135.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, the single absolute data relocation (`+0x006` -> `00628b74` `session_world_list_00628b74`) and the `ret` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_00479e90@porsche@@YAIXZ` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`unsigned int __cdecl sink_00479e90(void)`: the body ignores incoming ECX/EDX/EAX (no stack arguments) and exits with plain `ret`. It reads `esi = session_world_list_00628b74`, loads the row count `[esi+0x18]`, and if that unsigned count is zero jumps to the epilogue with EAX holding the count. Otherwise it saves EBX/EBP/ESI/L4, initializes the outer row index (L1) and byte offset (L2) to zero, and iterates rows while `new_index < [esi+0x18]`:

1. Computes `edi = L2 + [esi+0x30]` (the 0x50-byte row), reads entry pointer `[edi+0x38]`; if null skips the row. Reads iteration count `B=[edi+0x44]`; if zero skips the row.
2. Reads signed start slot `C=[edi+0x48]`; if `C <= 0` skips the row. Computes byte offset `ebp = 20*C`; if `ebp >= 0x190` skips the row.
3. For each inner slot while `index < B` and `ebp < 0x190`: loads the entry flags at `entryBase + ebp`; if `(flags & 0xf) != 4` skips this slot (leaving counters untouched). Otherwise loads `count=(flags>>4)&0x3ff` and a modified marker `bl=1`:
   - If `(flags & 0x3ff0) != 0`, scans `i=0..count-1` over dwords at `[entry+8]`: values `<= 0x00ffffff` are left unchanged; values in `0x01000000..0x04ffffff` are stored as `0`; values `> 0x04ffffff` are stored as `value + 0xfc000000`. Any such write clears `bl`.
   - If no value was written (`bl != 0`) or `(flags & 0x3ff0) == 0`, rewrites the entry flags as `(flags & 0xfffffff0) ^ 1` (low nibble becomes `1`), decrements `[edi+0x44]`, and increments `[edi+0x3c]`.
4. Advances the inner index and `ebp += 0x14`; after an inner slot is processed restores the world pointer from the stack slot and continues while signed `index < B` and `ebp < 0x190`. Each row increments the outer index, advances the row offset by `0x50`, reloads `[esi+0x18]`, and loops while unsigned `index < count`. The epilogue pops EBX/EBP/EDI/ESI and returns the final outer count in EAX via plain `ret`.

## State ownership

Owner declarations are in [startup_layer_00479e90_2154_owner.hpp](startup_layer_00479e90_2154_owner.hpp). No canonical `porsche/` declaration exists for this VA. Reused admitted data owner: `00628b74` `session_world_list_00628b74` (`std::uint32_t`; Run870, also reused by Run1800). No direct callees, no indirect calls/vtables, no imports, no 3DNow!, no x87. All other memory is receiver/data structure state reached through `00628b74` (`+0x18`, `+0x30`, rows at `+0x38`/`+0x3c`/`+0x44`/`+0x48`, entries at `+0x00`/`+0x08`, entry value arrays). **Data-cell owner conflicts:** none found for `00628b74` (only `session_world_list_00628b74` in `source`/`runs` headers and admitted Run870 definition).

Unowned direct callees admission would expose: none.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00479e90-2154/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 30/30 mutations detected** (`flag-mask-low`, `low-nibble-compare`, `low-nibble-branch`, `count-test-mask`, `unmodified-flag-init`, `threshold-low`, `threshold-mid`, `high-adjust`, `clear-value`, `modified-marker`, `count-shift`, `count-mask`, `scan-loop-condition`, `toggle-marker-bit`, `toggle-clear-mask`, `toggle-count-direction`, `toggle-count-store`, `toggle-counter-store`, `outer-index-init`, `inner-index-init`, `entry-start-mul`, `entry-start-scale`, `entry-limit-compare`, `value-index-write`, `value-load-index`, `modified-branch`, `restore-b-limit`, `inner-index-store`, `inner-bound-swap`, `outer-index-load`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic 0x20000-byte arena with rotating world/row/entry/value layouts, empty rows, null entry pointers, zero/nonzero/negative/out-of-range start slots, all threshold classes and unmodified/modified flag paths. Each case resets the arena and global, patches the single data relocation with identity check, compares whole arena, global value, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both optimization variants and all 30 material controls. No failed attempts and no dropped controls (all 30 config anchors were unique; the fixture's single data relocation was patched with the original VA check).

## Admission

This packet provides `?sink_00479e90@porsche@@YAIXZ`, introduces no new data cells and exposes no unowned direct callees. No registry update, commit or push; no startup or gameplay acceptance.
