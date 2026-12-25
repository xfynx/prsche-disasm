# Run1707: startup layer 00417a60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 2498-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 36 mutations detected.

One 2498-byte body at `00417a60..00418421`, the requested `?callee_00417a60@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00417a60(void*, void*)`). ECX is the receiver, returned in EAX; EDX is never read; there is no stack argument and the exit is a plain `ret`. `dumpbin /symbols` confirms the exact requested symbol. [Scope evidence](scope-evidence.json) pins the instructions, body hash and 45 data relocations plus 24 direct calls.

## Recovered behavior

A display/resource-layer initializer. It calls `00433f90(self, arg1..arg9)` through its nine-stack-word endpoint, stamps vtable literal `0x5b27ec`, copies width/height from `00619784`/`00619788` into `[self+0x4a4]/[+0x4a8]` and their signed halves into `[+0x4ac]/[+0x4b0]`, derives edge/field coordinates from `005b27c0[6]`, `005cc838[12]` and `[self+0x4bc..0x4c0]`, then performs eight `0x10c`-byte allocations with `0059ef90`/`005a17eb`/`005a17bc`, calling `00422df0` with ten stack arguments on each success and storing zero on failure at `[self+0x49c/4a0/484/488/48c/490/494/498]`. It then invokes `00423d70` five times (four stack words each) for the allocated fields and sets `[self+0x4f4] = (render_mode_state_00619790[0x1a] != 1)`, returning `self`. The full instruction stream is preserved verbatim in [the source](startup_layer_00417a60_1707.cpp).

## State ownership

Owner declarations are in [startup_layer_00417a60_1707_owner.hpp](startup_layer_00417a60_1707_owner.hpp). Canonical headers reused: `0059ef90` (`application_alloc.hpp`), `00619784`/`00619788` (`render_display.hpp`), `006197aa` byte in `render_mode_state_00619790` (`render_mode.hpp`). New cells: `005b27c0[6]` (original constants `0x82,0x82,0x80,0x80,0x80,0x80`) and `005cc838[12]` (original constants `0x29,0x37,0x2c,0x39,0x2d,0x3a,0x2c,0x39,0x2e,0x3b,0x2f,0x3c`). Strings `005cc8b0/b8/c0/d0` reuse Run1702's `data_005cc8b0/...` names with contents `"321go"`, `"321go2"`, `"circleoutline"`, `"circlefull"`. Recorded conflicts: `00619784`/`00619788` (Run1568 array spelling, Run1580 scalar aliases). Literal-only vtable `005b27ec` left as original literal. Provided callee `005a17bc` (Run553/admitted bridge) and `0059ef90` are reused; `00422df0` is unowned here and recovered by Run1709 in this batch.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00417a60-1707/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 36/36 mutations detected** (`vtable`, `width-field`, `height-field`, `half-width-field`, `half-height-field`, `quad-width-field`, `edge-xs`, `edge-xe`, `edge-ys`, `edge-ye`, `edge-x2s`, `edge-x2e`, `edge-y2s`, `edge-y2e`, `field-b4`, `field-b8`, `field-c0`, `color-d0`, `color-d4`, `float-1dc`, `float-1f0`, `field-320`, `seed-push`, `alloc-size-0`, `string-1`, `string-2`, `alloc-param`, `store-49c`, `store-4a0`, `call-3d70-self0`, `call-3d70-self2`, `call-3d70-self3`, `call-3d70-self4`, `mode-byte`, `flag-invert`, `flag-store`). Four x87 control words cross 20 scenarios with varied signed/positive widths/heights, coordinate tables, flags and allocation failures at each of the eight allocation positions; every case compares the whole arena receiver, state cells, ordered endpoint log with arguments, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed immediately. Config generation dropped non-unique or missing anchors `alloc-size-1` (0 matches), `string-3` (0), `string-4` (4 matches), `call-3d70-self1` (0); no material control was dropped after detection. Attempt 002 is the authoritative re-proof after aligning the `sink_00433f90` declaration and fixture stub from `void` to `unsigned int` (matching Run2098's proved return-register body, `?sink_00433f90@porsche@@YIIPAX0IIIIIIIII@Z`); all controls still detect.

## Admission

Unowned direct callees admission would expose: `00433f90` (205 B, fastcall ECX receiver + 9 stack words, ret 0x24), `005a17eb` (220 B, cdecl one stack word, returns uint32), `00423d70` (105 B, fastcall ECX receiver + 4 stack words, ret 0x10; also used by concurrent Run1704). `00422df0` is recovered by Run1709 in this batch; `005a17bc` and `0059ef90` are provided. Recorded cell conflicts remain as above. No startup or gameplay acceptance.
