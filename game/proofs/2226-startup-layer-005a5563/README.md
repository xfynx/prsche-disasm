# Run2226: startup layer 005a5563

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 194-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 33/33 material mutations detected.

One 194-byte body at `005a5563..005a5624` (automatic-index `body_bytes=194`, checked against the SHA-checked file-backed PE bytes; body hash `85323ec1271f99949df044acefaa66cbe95aa12b35194fb7b1b6c5433fcb6814`, 65 instructions, plain `ret` exit at `005a5624`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects ([symbol audit](symbol-audit.txt)): `?time_value_005a5563@porsche@@YAIIIIIIII@Z` (`unsigned int __cdecl porsche::time_value_005a5563(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int)`), matching `build-game-2216.log` line 158 and Run2214's requested declaration. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, unresolved in `build-game-2216.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 65 instructions, the body hash, four absolute data operands (`005e6244` at `0x2d`, `005e6160` at `0x78`, `005e6164` at `0x9a`, `005e6168` at `0xb4`), two direct-call relocations (`005ac154` at `0x40`/opcode `0x3f`; `005ac409` at `0xa6`/opcode `0xa5`) and the single exit.

## Recovered behavior

`unsigned int __cdecl time_value_005a5563(unsigned int year, unsigned int month, unsigned int day, unsigned int hour, unsigned int minute, unsigned int second, unsigned int status)`: seven stack dwords at `[ebp+8..+0x20]`, plain `ret` (caller cleans `0x1c`), EAX result.

- Computes `ebx = year - 1900` (mod 2^32); if signed `ebx < 70` or `ebx > 138` returns `0xffffffff` (valid years 1970..2038; no month/day validation).
- Reads `month_day_table_005e6244[month]` (`edx*4 + 005e6244`), adds `day`, and if `(ebx & 3) == 0 && month > 2` adds one leap day. `month` is indexed without bounds checking (1..12 is the natural domain; table entries 0..13 are pinned raw).
- Calls `callee_005ac154()` (no args, plain RET; ignores EAX). Then `days = ebx*365 + (table[month]+day+leap) + ((ebx-1) >> 2)` (valid `ebx` positive), `hours = days*24 + hour`, `minutes = hours*60 + minute`, `seconds = minutes*60 + time_zone_bias_005e6160 + second + 0x7c558180`; saves `seconds` at `[ebp+8]`.
- If `status == 1`: adds `time_dst_bias_005e6168`. Else if `status == -1`, `time_dst_enabled_005e6164 != 0`, calls `callee_005ac409(&local[ebp-0x24])` (cdecl one pointer, caller cleans via `pop ecx`), and if its EAX is nonzero adds `time_dst_bias_005e6168` while reloading `ecx=[ebp+8]`. All other status values return the base seconds. Returns EAX=seconds; invalid-year path returns `-1`; `pop ebx; leave; ret`.

## State ownership

Owner declarations are in [startup_layer_005a5563_2226_owner.hpp](startup_layer_005a5563_2226_owner.hpp).

New data cells (no prior C++ owner in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp/hpp` or admitted `porsche/` headers; all file-backed `.data` cells):
- `005e6244` `month_day_table_005e6244[14]` (`std::int32_t`, symbol `?month_day_table_005e6244@porsche@@3PAHA`): raw PE dwords `005e6244..005e6278` = `{365, -1, 30, 58, 89, 119, 150, 180, 211, 242, 272, 303, 333, 364}`; this body indexes `[month*4+005e6244]` (month 1..12 gives `-1,30,58,89,119,150,180,211,242,272,303,333`). Ghidra label `DAT_005e6244`; also read by `005ac5d6` (including `005e6248`). No owner conflict.
- `005e6160` `time_zone_bias_005e6160` (`std::int32_t`, raw PE `0x7080 = 28800`, `?time_zone_bias_005e6160@porsche@@3HA`): Ghidra `DAT_005e6160`; also written by `005ac182`. No owner conflict.
- `005e6164` `time_dst_enabled_005e6164` (`std::int32_t`, raw PE `1`, `?time_dst_enabled_005e6164@porsche@@3HA`): Ghidra `DAT_005e6164`; written by `005ac182`, read by `005ac42a`. No owner conflict.
- `005e6168` `time_dst_bias_005e6168` (`std::int32_t`, raw PE `0xfffff1f0 = -3600`, `?time_dst_bias_005e6168@porsche@@3HA`): Ghidra `DAT_005e6168`; written by `005ac182`, read by `005ac5d6`. No owner conflict.

**Unowned direct callees exposed on admission (no definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted headers):**
- `005ac154` `callee_005ac154` (`void __cdecl(void)`, symbol `?callee_005ac154@porsche@@YAXXZ`): 46-byte automatic-index body `005ac154..005ac181`, plain RET; reads/writes `[006aff90]`, calls `005a4ba4(0xb)`, optionally `005ac182` (initialize path), then `005a4c05(0xb)`. Indexed callers are this body plus `005a8d49`.
- `005ac409` `callee_005ac409` (`unsigned int __cdecl(void* out)`, symbol `?callee_005ac409@porsche@@YAIPAX@Z`): 33-byte body `005ac409..005ac429`, plain RET, one stack arg; calls `005a4ba4(0xb)`, `005ac42a(out)`, `005a4c05(0xb)`, returns EAX from `005ac42a`. Indexed callers are this body plus `005a8d49` (twice).

**Target owner conflicts:** `005a5563` is absent from `source/recovered/functions.json` and non-probe source/runs; Run2214 declares the exact same `unsigned int __cdecl(unsigned int x7)` signature and its fixture stub, and `build-game-2216.log` line 158 is the unresolved reference. The requested ABI matches; no correction.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-005a5563-2226/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 33/33 mutations detected** (`year-sub`, `year-low-bound`, `year-high-bound`, `table-offset`, `day-arg-swap`, `leap-mask`, `leap-month-cmp`, `leap-inc`, `first-call-skip`, `year-mul`, `leap-divisor`, `leap-shift`, `day-sum`, `days-triple`, `hours-add`, `minute-mul`, `minute-arg`, `second-mul`, `zone-bias-source`, `second-load`, `epoch-constant`, `status-one-cmp`, `status-one-branch`, `status-minus-one-cmp`, `dst-enabled-branch`, `out-pointer-offset`, `call-skip`, `cleanup-reg`, `dst-bias-op`, `return-reg`, `invalid-return`, `ret-cleanup`, `pop-swap`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x4000-byte arena fill, years `{1970, 2038, 1969, 2039, 0, 0xffffffff, 1972 (leap), 1973, 2000, 1999, 2016, 2017, 1980, 1998 (offset mod 4 == 2), 2037}`, months 1..12, day/hour/minute/second varied, status `{0, 1, -1, 2}`, DST-enable `{0, 1, 2}`, and `005ac409` returns `{0, nonzero}` in all combinations (including the disabled gate and the zero-return non-add path). The month/day table and three time cells are reset with scenario/test-CW-derived values; all four absolute data operands and both calls are raw-identity checked and patched; stubs log call ID, stack-relative out pointer, buffer pattern and return. Each case resets arena, log, table/cells and stub state between original and C++ invocations and compares the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed fixture compilation: `month_day_table_005e6244` and the three time cells were assigned unqualified in the fixture; fixed to `porsche::...`. Attempt 002 passed both variants and all 33 material mutations. No controls were dropped or retuned.

## Admission

This packet provides `?time_value_005a5563@porsche@@YAIIIIIIII@Z`, introduces four new data-cell declarations (`005e6244`, `005e6160`, `005e6164`, `005e6168`), and exposes two unowned direct callees (`005ac154`, `005ac409`). No registry update, production build edit, commit or push; no startup or gameplay acceptance.
