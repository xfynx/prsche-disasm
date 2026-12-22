# Run1432: startup frame call `004a1510`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 10 mutations detected.

One 721-byte body at `004a1510..004a17e0` (one exit at `004a17e0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a1510`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_004a1510(void* frame)`; the admission decorated name `?startup_frame_call_004a1510@porsche@@YAXI@Z` matches one stack argument and a plain `RET`. Only the argument type is corrected: the body dereferences it as the frame pointer.

- `eax = frame[0] & 0x7f` selects an element from `(*(void**)(*(void**)(startup_table_root_00628960 + 0x34)))[eax - startup_table_bias_00658080]`; `frame[0x558]` is the owner object.
- When `owner[4] == 1`: copies nine dwords `element[0x34..]` to `frame[0x364]`, calls `math_helper_005328d0` on `frame+0x364`, `+0x370`, `+0x37c` (two arguments each), copies nine dwords `frame[0x364..]` to `frame[0x490]`, copies `frame[0x28..0x30]` to `frame[0x330..0x338]`, then calls `startup_frame_helper_00483590(frame+0x330, frame+0x364)`.
- Otherwise `frame[8] = table_00629540[357 * index]` (low word), and a record `object_table_00628bc0[0xc] + table_00629540[357 * index] * 80 + 4` supplies three dwords stored at `frame[0x330]`, `frame[0x334]`, `frame[0x338]`; `frame[0x364]` and `frame[0x368..0x384]` are initialized (1.0f at `+0x364`/`+0x374`/`+0x384`).
- Common tail: clears/sets the bytes `frame[0x7c..0x7f]`; calls the frame helpers `0049ae30`, `004994f0`, `0049af70`, `00499520` with `frame`, the float-returning `004998c0(frame, data_006559c8)` (result to `frame[0x41c]`) and `0049a900(frame, frame+0x3e8, frame+0x400)`; derives `frame[0x460] = frame[0x2c] & 0xffff` and `frame[0x464] = frame[0x2c] & 0xf`; scales `frame[0x3b0]`/`frame[0x3a8]` by `const_005b24e8`/`const_005b25e8` and passes them with tangent stack temporaries to `math_helper_00532360`, `00532300` and `00532330`; finishes with `0049ae30(frame)`.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (`0x0..0xa44`), the owner at `frame[0x558]`, the table root `00628960` with its slot and element array, `element_table_00629540`, `object_table_00628bc0`, the bias `00658080`, the data cell `006559c8` and the float constants `005b23f0`, `005b24e8`, `005b25e8`. All are fixture-defined proof-only transport inside the arena or in run-local arrays; the whole arena, the element table and every scalar cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `004a1510`. All eleven direct callees are unowned, so admission would expose `00483590`, `004994f0`, `00499520`, `004998c0`, `0049a900`, `0049ae30`, `0049af70`, `00532300`, `00532330`, `00532360` and `005328d0`. `00483590` is called with two stack arguments and returns without caller cleanup, so it is declared `__stdcall`; the other ten are caller-clean `__cdecl`. The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-4a1510-1432/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`index-add`, `mask-nibble`, `branch-gate`, `edx-source`, `frame-word`, `record-stride`, `float-add`, `field-store`, `flag-store`, `float-store`). Four x87 control words cross 20 scenarios that vary the branch, the table index, the element record, the handle and the whole arena. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all data cells, the element table, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Two further mutation anchors were dropped as non-material controls: changing the argument offset or doubling the element index makes the mutated copy fault instead of diverging cleanly.

No startup or gameplay acceptance.
