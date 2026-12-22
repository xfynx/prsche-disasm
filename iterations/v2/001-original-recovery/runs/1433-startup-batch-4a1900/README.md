# Run1433: session tick call `004a1900`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 10 mutations detected.

One 876-byte body at `004a1900..004a1c6b` (two exits at `004a1c61` and `004a1c6b`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a1900`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl session_tick_call_004a1900(void* frame)`; the admission decorated name `?session_tick_call_004a1900@porsche@@YAXI@Z` matches one stack argument and a plain `RET`. Only the argument type is corrected: the body dereferences it as the frame pointer.

- Computes `scale = frame[0x4a0] * device[0xf4] * const_005b25bc` into a stack local.
- When `startup_word_00606ae0 != 0`, calls `startup_frame_helper_00473330(frame+8, frame+0x330, 0)` and sets a flag when its 16-bit result is zero.
- Four times over the records at `frame+0x838 + i*0xc4`: indexes `float_table_005d0e4c` (flag set) or `float_table_005d0d50` by `3 * (record[0xc] & 0xf) + device[0x1c0]` (clamped), stores a 0/1 marker at `record[0]`, and writes `record[0x2c]` from `device[0xf0]`, the scale and `const_005b23f0`, using `1 - device[0xf0]` beyond the second record.
- Updates `frame[0x864]`, `[0x928]`, `[0x9ec]`, `[0xab0]` from `frame[0xd54]`/`[0xd4c]` with `device[0xf8]`, `[0x11c]`, `[0x130]`, `const_005b4a9c`, `[0x23f4]` and `[0x23f8]` branches; conditionally rescales by `const_005b27a4` when `startup_flag_006573f8 != 0`; stores `frame[0x84] = 0x3f947ae1`.
- When `frame[0xd60] > const_005b2400`: calls `startup_frame_float_00493b30(frame)`, scales by `const_005b3284`, `1 - value`, `device[0x10c]`/`[0x110]` and `frame[0xd60]`, updates `frame[0x864]`, `[0x928]`, `[0x9ec]`, `[0xab0]`, and when `frame[0x3a0] > const_005b4a0c` also adds `const_005b2608`-scaled tangents into `frame[0x84]`.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (`0x0..0xdc0`), the device object at `frame[0x760]`, `startup_word_00606ae0`, `startup_flag_006573f8`, the two 64-entry float tables `005d0d50`/`005d0e4c` and thirteen float constants. All are fixture-defined proof-only transport inside the arena or in run-local arrays; the whole arena, the float tables and every scalar cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `004a1900`. Both direct callees are unowned, so admission would expose `00473330` and `00493b30`. `00473330` is thiscall-shaped (`ecx = frame+8`, two stack arguments, no caller cleanup), declared here as `__fastcall` with an unused `edx` per the repository convention; `00493b30` is caller-clean `__cdecl` returning a float in `st0`. The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-4a1900-1433/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`word-source`, `branch-test`, `mask-nibble`, `device-float`, `table-select`, `record-flag`, `loop-limit`, `scale-const`, `flag-gate`, `stored-constant`). Four x87 control words cross 20 scenarios that vary both branches, the record indices, the tables and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the float tables, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

One further mutation (`mov bl, 8` to `4`) was dropped as non-material: the tested bit was never set in the scenarios.

No startup or gameplay acceptance.
