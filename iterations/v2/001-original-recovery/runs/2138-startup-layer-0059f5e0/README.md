# Run2138: startup layer 0059f5e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 167-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 20/20 material mutations detected.

One 167-byte body at `0059f5e0..0059f687` (automatic-index extent `body_bytes=167`, checked against the SHA-checked file-backed PE bytes; 80 instructions, body hash `1be6f530960383d6315708cdfece485d2c7d7ebfeaf158f99c5cc5f60f511137`, three `ret` exits at `0059f654`, `0059f67c`, `0059f686`), the requested `?sink_0059f5e0@porsche@@YAIPAIII@Z` (`unsigned int __cdecl porsche::sink_0059f5e0(unsigned int*, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs2084, 2085, 2092 and 2093 declare/call it only), and unresolved in `build-2125.log`. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no callees and no x87 use. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and exits with no relocations. `dumpbin /symbols` confirms the exact requested symbol `?sink_0059f5e0@porsche@@YAIPAIII@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`unsigned int __cdecl sink_0059f5e0(unsigned int* slot, unsigned int count, unsigned int key)`: pushes EBX/EBP/ESI/EDI; `edi=count`; if `count == 0` returns `0` without touching `*slot`. Otherwise `ebp=slot`, `ebx=key`, `ecx=count`, `edx=*slot` (base of sorted 0x10-byte rows). It binary-searches by row key `[edx + mid*16]`: if row key > `key`, `ecx=mid`; if row key == `key`, branches to the equality path; if row key < `key`, advances `edx` by `(mid+1)*16` and reduces `ecx` by `mid+1`; repeats while `ecx != 0`.

- Equality path (`0059f655`): starting at `mid-1` (when `mid>0`), scans backward while rows equal `key`, decrementing the index, to select the first matching row; sets `*slot` to that row and returns the row's first dword.
- Terminal path (`0059f628`): computes the unsigned index of cursor `edx` relative to `*slot` via `sar 4`; if index >= `count`, stores `edx` into `*slot` and returns `0`; otherwise increments the index if `[edx] < key`, computes `*slot + index*16`, stores it into `*slot`, and returns `0` if the resulting index >= `count`, else returns the selected row's first dword.

All exits restore EDI/ESI/EBP/EBX and use plain `ret` with the caller cleaning the 12-byte argument frame.

## State ownership

Owner declarations are in [startup_layer_0059f5e0_2138_owner.hpp](startup_layer_0059f5e0_2138_owner.hpp). No canonical `porsche/` declaration or external data cell exists for this body; state is caller-owned `*slot` and the caller-owned 0x10-byte row table. No data-cell owner conflict, no unowned direct callees admission would expose, no new data owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0059f5e0-2138/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 20/20 mutations detected** (`zero-count-branch`, `initial-jbe-always`, `mid-shift`, `row-stride-shift`, `key-compare-swap`, `less-equal-branch`, `equal-branch-invert`, `advance-offset`, `advance-cursor-add`, `tail-relative-shift`, `tail-bounds-branch`, `selected-index-shift`, `selected-branch`, `return-row-source`, `duplicate-scan-branch`, `duplicate-compare`, `equal-return-source`, `terminal-store-source`, `zero-return-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x8000-byte arena, rotating slot-cell and row-table offsets, counts `0..16`, duplicate group sizes `1..4`, and targets less than all rows, equal to first/middle/last/duplicate rows, between rows, and greater than all rows. Each case resets arena (slot cell, rows, rest) and ordered log between original and C++ invocations and compares whole arena (including the updated slot pointer), ordered log (empty), EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 is preserved: both variants passed and 15 controls before `tail-row-compare` (`cmp dword ptr [edx], ebx` -> `cmp dword ptr [edx], eax`) did not diverge over the admitted scenario domain; it was dropped as non-material.
- Attempt 002 passed both variants and all 20 material controls. Only `tail-row-compare` was dropped; no other controls dropped.

## Admission

This packet provides `?sink_0059f5e0@porsche@@YAIPAIII@Z` and introduces no unowned callee or new data owner. `build-2125.log` baseline: 149 unique unresolved names / 200 references (139 function-named symbols across 133 VAs plus 4 no-VA names, 10 data names). Live-tree non-probe scan at handoff finds real definitions for 41 of 133 VAs including these four packets, leaving **92 unprovided VAs (88 eligible, excluding the four ineligible 3DNow!/mid-function VAs)**; 94 unresolved names map to those VAs, plus 4 no-VA names and 10 data names. No registry update, commit or push; no startup or gameplay acceptance.
