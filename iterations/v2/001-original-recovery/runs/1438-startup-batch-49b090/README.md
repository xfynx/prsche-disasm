# Run1438: startup frame call `0049b090`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 4 mutations detected.

One 1152-byte body at `0049b090..0049b510` (one exit at `0049b50f`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049b090`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_0049b090(unsigned int a,unsigned int b,unsigned int c,unsigned int d)`; the admission decorated name `?startup_frame_call_0049b090@porsche@@YAXIIII@Z` matches four stack arguments and a plain `RET`.

- `a` is a player object: the body projects it through the sector table `00628bc0`, clamps `b` to at least 1, and copies 16-byte sector vectors into the frame.
- It accumulates four sector samples into `object+0400/0404/0408`, scales by `0.25f`, refills the `object+03b8/03c4/03dc/03e8/03f4` vectors through `474420/474430`, and runs the `532880/5328d0/532a00` vector helpers.
- When `[object+0x52c] & 8` and `time_00606ac4 > 0x1c0` it blends the caller vectors `c`/`d` (compared against `0.0f`) into the frame; otherwise it adds the sector base fields.
- It then copies four 12-byte records from `object+01dc` into `object+07ec`, conditionally runs `49ae30`, updates `object+041c/0424/0334` through `499a70`, zeroes four `0xc4`-strided records at `object+0820`, and stores `object+0460/0464` from the `object+002c` word.

## State ownership

No heap and no owned tables. The body reads and writes the player object `0049b090+0008/002c/0330..0338/035c/03b8../03c4../03d0../03dc../03e8../03f4../0400../0404../0408/041c/0424/0460/0464/07e/07f/07ec/0820/052c`, the table pointer `00628bc0` (its `+0xc` array), the readonly scalars `005b23f8` (0.0f) and `005b2468` (0.25f), the time word `00606ac4` and the string table `00628f70`. All are fixture-defined proof-only transport; the whole arena and every scalar/array cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a pointer-sized fixed pattern, pushes 24 padding words above the real arguments and fixes `ecx`/`edx` before each call. Arguments `c` and `d` are arena vector pointers, as the body dereferences them.

## Owner conflicts

No registry owner exists for `0049b090`. `00474060`, `00532880`, `005328d0`, `00532910` are owned by earlier runs; the remaining direct callees `00473210`, `004745f0`, `00474420`, `00474430`, `00532a00`, `00417260`, `00417310`, `0049af70`, `0049ae30`, `00499a70` are not registry-owned, so admission would expose them by the registry criterion (`00473210` is defined in Run1385's TU). Their ABIs were taken from the existing run headers where available (`473210` fastcall RET4, `474060` fastcall RET8, `4745f0` fastcall RET4, `474420`/`474430` fastcall RET0, the vector helpers cdecl) and from the observed call sites otherwise. The data names are run-local.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-49b090-1438/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`loop-limit`, `vector-add`, `accumulate-offset`, `copy-count`). Four x87 control words cross 20 scenarios that vary the player index, the sector vectors, the frame flags, the time word and the caller vectors. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

One mutation (`cmp ebx, 1` to `2`, the lower clamp) was dropped as non-material under these scenarios.

No startup or gameplay acceptance.
