# Run1987: startup layer 004242c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 98-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 8 mutations detected.

One 98-byte body at `004242c0..00424321` (automatic-index extent `body_bytes=98`, checked against the SHA-checked file-backed PE bytes, body hash `49fd051f9eccb54ca394d12521dd7f20c65a68dfe35e1b668682686708622095`), requested in `build-1966.log` as `?sink_004242c0@porsche@@YAEPBX0@Z` (`unsigned char __cdecl porsche::sink_004242c0(void const *, void const *)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1709 only declares/calls it), and unresolved in `build-1966.log` and `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call, no direct call, no x87 use and no internal branch to an outside handler. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 45 instructions, the body hash and the two plain `ret` exits at `0042430f` and `00424321`; there are no relocations (no absolute data cells, no calls).

`dumpbin /symbols` confirms the exact requested symbol `?sink_004242c0@porsche@@YAEPBX0@Z` in both `/Od` and `/O2` body objects, so no ABI correction was needed; the Run1709 caller declaration matches it. Run-local generated source corrected `gen-body`'s `repe cmpsb byte ptr [esi], byte ptr es:[edi]` spelling (which MSVC rejects with C2414) to `repe cmpsb` as used by Run1853; the instruction bytes and semantics are unchanged.

## Recovered behavior

`unsigned char __cdecl sink_004242c0(const void* a, const void* b)` treats each cdecl pointer argument as a `{begin,end}` byte-range descriptor. It loads `aBegin=[a]`, `aEnd=[a+4]`, `bEnd=[b+4]`, `bBegin=[b]`, computes `lenA=aEnd-aBegin` and `lenB=bEnd-bBegin`, and stores both lengths into the two caller argument words on the stack (after `push ebx/esi/edi`, `[esp+0x10]` and `[esp+0x14]` alias the entry `[esp+4]` and `[esp+8]`). It selects the signed minimum length, runs `repe cmpsb` from `aBegin` against `bBegin` for that count, and derives `ebx=-1` for a mismatch with A byte smaller, `+1` for A byte larger, or compares `lenA` against `lenB` when the common prefix is equal. It returns AL=1 iff the first range is lexicographically less than the second (including the shorter prefix case) and 0 otherwise; EAX upper bits are cleared, ECX ends as the zero compare count, EDX ends as `lenB`, and EBX/ESI/EDI are preserved. No absolute data cells are read or written.

## State ownership

Owner declarations are in [startup_layer_004242c0_1987_owner.hpp](startup_layer_004242c0_1987_owner.hpp). No canonical `porsche/` declaration exists for this VA; the Run1709 owner header declares the same exact symbol. There are no absolute data cells, no new data owner, no data-cell owner conflicts and no direct callees. Unowned direct callees admission would expose: none. The only side effect outside the compared return/scratch registers is the overwrite of the two caller-pushed argument words with the computed lengths, which the fixture snapshots and compares.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-004242c0-1987/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`min-branch`, `min-compare-swap`, `compare-count`, `mismatch-branch`, `mismatch-accumulate`, `a-begin-load`, `b-begin-load`, `length-branch`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic `0x4000`-byte arena, rotated descriptors and buffers covering equal, proper-prefix longer/shorter, zero-length left/right/both, first/middle/last mismatches in both byte orders, and mismatched-length plus early-mismatch combinations. Each case resets the whole arena and descriptors between original and C++ invocations, asserts deterministic ECX/EDX inputs, and compares the entire arena, the overwritten argument stack words, EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: compile failed (`dependency-probe-od-0`, C2414) on the generator's `repe cmpsb` operand spelling; corrected to `repe cmpsb`.
- Attempt 002: fixture compile failed (C2415) on a memory-to-memory `mov` when saving stack argument words; changed to load through EAX after saving the return registers.
- Attempt 003: base proof passed but the `length-sign` control (`setg bl` -> `setl bl`) was not detected; it is non-material because the final `test ebx,ebx; setl al` tests only the sign of EBX, and both 0 and 1 from `setg bl` are non-negative. The control was dropped and attempt 004 passed with all 8 remaining material controls; no other controls dropped.

## Admission

No unowned direct callees and no data-owner conflict; this packet provides the requested exact symbol `?sink_004242c0@porsche@@YAEPBX0@Z`. No startup or gameplay acceptance.
