# Run1431: startup frame call `004a1280`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 10 mutations detected.

One 594-byte body at `004a1280..004a14d1` (two exits at `004a14af` and `004a14d1`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a1280`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_004a1280(void* frame, std::uint32_t value)`; the admission decorated name `?startup_frame_call_004a1280@porsche@@YAXII@Z` matches two stack arguments and a plain `RET`. Both arguments are corrected: the body dereferences the first as the frame pointer and masks the second to index a table.

- When `frame[0x558]->[4] != 1`: `frame[0x354] = frame[0x3a8] * frame[0x3ac] * frame[0x3b0] * const_005b2404` and return.
- Otherwise `element = (*(void**)(*(void**)(startup_table_root_00628960 + 0x34)))[(value & 0x7f) - startup_table_bias_00658080]`; `frame[0x354] = element[0x14] * const_005b273c`.
- Switches on `element[0x18]` through the 13-entry table at `004a14d4` and writes the frame state word `frame[0x44c]`: `0x12, 0x11, 0x14, 0x10, 0x0e, 0x0f, 3, 9, 0x0a, 0x0b, 0x0c, 0x0d` for indices 1..12, default `0x13` (index 0 and values above 12).
- Copies `element[0x10]` vectors (three floats each) from `element[0x0c]` into `frame[0x8c]...`, storing the count at `frame[0x32c]`, and tracks the minimum and maximum of each component (the maximum z lives in an x87 register across the loop).
- Writes the half-extents `frame[0x3a8]`, `frame[0x3ac]`, `frame[0x3b0]` = `0.5 * (max - min)` per axis via `const_005b23f0`; with a zero count the z extent uses the leftover `const_005b23f8`.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (`0x0..0x558`), the object at `frame[0x558]`, the table root `00628960`, its slot and element array, the element record and its vector array, the bias `00658080`, the switch table `004a14d4` and the float constants `005b273c`, `005b23f8`, `005b23f0`, `005b2404`. All are fixture-defined proof-only transport inside the arena; the whole arena and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the two real arguments and fixes `ecx`/`edx` before each call. The copied original dispatches through a second table whose entries point into the copied pages; the C++ copy uses the declared table, and both encode the same PE targets.

## Owner conflicts

No registry owner exists for `004a1280`. The body has no direct calls, so admission would expose no unowned callees. The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-4a1280-1431/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`index-mask`, `element-scale`, `switch-case`, `switch-default`, `path-gate`, `count-store`, `element-stride`, `loop-step`, `extent-sub`, `alternate-scale`). Four x87 control words cross 20 scenarios that vary the branch, the table index, the switch value, the element count and the whole arena. Every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The only compiled-layout difference is MASM shortening `fld dword ptr [esp + 0]` at `004a1488` from `d9 44 24 00` to `d9 04 24`, after every switch target; the fixture checks the exact prefix, that one short encoding and the shifted tail.

No startup or gameplay acceptance.
