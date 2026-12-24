# Run1792: startup layer 00423d70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 105-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 13 mutations detected.

Batch note: the originally requested fourth VA `00488090` (929 B) was verified still unprovided at the start, but by the time this packet was reached it had a real provider definition in [Run1799](../1799-startup-layer-00488090/README.md) (`startup_layer_00488090_1799.cpp`). Per the eligibility instruction it was skipped and replaced with `00423d70` (105 B), the next smallest eligible unprovided indexed function body.

One 105-byte body at `00423d70..00423dd8` (body hash `df977d7596014054d0734cc42c1b5b87edf07c1d888285e497e16d08aa9fbb40`), the requested `?sink_00423d70@porsche@@YIXPAX0IIII@Z` (`void __fastcall porsche::sink_00423d70(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`). The automatic-index extent (105 bytes) matches the SHA-checked file-backed PE bytes: 30 instructions, two exits `ret 0x10` at `00423db6`/`00423dd6`, followed by `0x90` padding and the next indexed function `00423de0`; no entry overlap and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the single direct call `00420e00` (`offset 0x0a`); there are zero data relocations. [Relocation table](relocation_table.inc) lists the patch.

## Recovered behavior

A fastcall body with receiver `self` in ECX, ignored EDX and four stack dwords `a1..a4` consumed by `ret 0x10`. It saves `esi`, copies ECX to `esi`, sets byte `[self+0xee] = 1`, and calls `sink_00420e00()` (returns AL). When AL is non-zero it loads the four stack arguments, ORs each with `0xff000000`, and stores them to `[self+0x5c]`, `[self+0x60]`, `[self+0x64]`, `[self+0x68]`. When AL is zero it loads the same four stack arguments without modification and stores them to the same offsets. It restores `esi` and returns with `ret 0x10` on both paths; no absolute data cells are touched and x87 is untouched.

## State ownership

Owner declarations are in [startup_layer_00423d70_1792_owner.hpp](startup_layer_00423d70_1792_owner.hpp).

- `0060c820`: reused existing owner `data_0060c820` (`std::uint8_t`, Run1672; no conflicting owner found). The original body itself does not reference this cell; it is the byte read by the fixture stub for `00420e00`.
- `00420e00`: new unowned direct callee with transport-only declaration `sink_00420e00` (`unsigned char __cdecl()`, plain ret, returns AL; 6-byte getter of `0060c820`, no prior provider or owner found). Admission would expose `00420e00`.
- No canonical `porsche/` header declares `0060c820` or `00420e00`; no data-cell owner conflicts arise.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00423d70-1792/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected** (`flag-store-offset`, `flag-store-value`, `branch-flip`, `true-arg1-load`, `true-arg2-load`, `true-arg4-load`, `true-mask-arg1`, `true-store-offset`, `false-arg1-load`, `false-arg3-load`, `false-store-offset`, `false-arg4-load`, `true-epilogue-pop`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with non-periodic arena fills, both AL branches (even/odd scenarios), varied argument words and pointers. Each case resets the arena, data byte and ordered log, then compares the whole arena, data byte, ordered call log with marker/AL/index, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both base variants and all explicitly-branching controls, but failed because `false-arg1-load` was non-material: the fixture's `data_0060c820` was initialized with a `^ 0x5a` bias so the stub always returned non-zero AL and the raw-store path never executed. The fixture was corrected to initialize `data_0060c820` from `scenario & 1` so both AL paths are exercised. The first config also dropped `epilogue-pop` for a non-unique anchor (two `pop esi; ret 0x10` occurrences); it was replaced by the unique `true-epilogue-pop` control. Attempt 002 passed all 13/13 material controls.

## Admission

Unowned direct callee admission would expose `00420e00` (1 distinct). No indirect call boundary, no new data cells and no owner conflicts. No startup or gameplay acceptance.
