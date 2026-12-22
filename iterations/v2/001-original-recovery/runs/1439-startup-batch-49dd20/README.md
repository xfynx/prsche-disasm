# Run1439: startup frame tick `0049dd20`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 016: PASS, 5 mutations detected.

One 1278-byte body at `0049dd20..0049e21e` (320 instructions, two exits at `0049e20e` and `0049e21d`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049dd20`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl session_tick_call_0049dd20(void* frame)`; the admission decorated name `?session_tick_call_0049dd20@porsche@@YAXIIIIIII@Z` names seven stack arguments, but the body reads only the first (`[esp+8]`) and dereferences it as the frame pointer (corrected from seven `unsigned int`).

- When `frame[0xdb0]` is nonzero, increments it.
- Early reset when `(frame[0x52c]&4)==0` or `frame[0xb50]<2` and `frame[0xdb0]==0`: clears `+0xd7f`, `+0xd83`, `+0xd84`, `+0xd98`, sets `+0xd80 = 0xff`.
- Copies `frame[0xd7c]` to `+0xd7f` and `frame[0xd7d]` to `+0xd80`, then decrements `+0xd84` while positive.
- When the startup word `00606ac4` exceeds `0x1c0`, indexes a `0x580`-stride object table by `frame[0x520]`. The record head, `frame[0xb50]/[0x544]/[0x540]`, `frame[0xd7e]/[0xd82]` and `|frame[0x35c]|` against the 0.x constants drive a three-state machine that writes `+0xd7e`, `+0xd83`, `+0xd81`, `+0xd82`, `+0xd84` and `+0xd98`. In the `d82==2` case it scans `[frame[0x760]+0x50]` scaled entries at `+0x178` and keeps the smallest index whose product is below `frame[0xd60]`.
- Updates `frame[0xd94]` from the `+0xd90`/`+0xd94` average, from `+0xd90` when the `+0x558` object state word is zero, or steps it by `0xc`/`0x12` toward `+0xd90` depending on `application_word_006573f8`.
- Clamps `+0xd7f`/`+0xd80` from the `frame[0xdb0]` `0x40` threshold, the startup word, `+0x540/+0x544`, `+0xd98` and `frame[0xd2c]`, and re-seeds `+0xd94` to `-124`/`+124` from `frame[0xeb0]*frame[0xed0]` when the `+0xda8` state and `session_reset_word_005e67b0` allow.
- Computes the three published floats `session_cell_00628fac/00628fb0/00628fb4` from `+0xd7f`, `+0xd80` and `+0xd94`, dividing by `252.0` (or `240.0` when `application_word_00657404 > 0`), clamping ratios above `1.0`, and taking the absolute of the `+0xd94` ratio.
- A final table-head check (`==1`, `frame[0xd82]==0`, `frame[0xd98]==1`) recomputes `session_cell_00628fb0` and `session_cell_00628fac` from `+0xd80` and `+0xd7f`.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (offsets `0x35c..0xed0`), two objects reached through `frame[0x558]` and `frame[0x760]`, the `0x580`-stride object table at `00658098`, and the globals `startup_sequence_word_00606ac4`, `session_reset_word_005e67b0`, `session_cell_00628fac/00628fb0/00628fb4`, `application_word_006573f8/00657404` plus the read-only scalars `005b23f0/005b23f4/005b23f8/005b24a8`. All are fixture-defined proof-only transport inside the compared arena, table and global block; no production layout is claimed. The read-only scalars are pinned from the PE data (`@DATA_...@` tokens).

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call. The body reads caller registers it never sets, so the fixed values keep both invocations on identical inputs; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `0049dd20`. There are no callees. `startup_sequence_word_00606ac4` reuses the canonical plain declaration in `porsche/startup_sequence.hpp`. The canonical owners of `006573f8` and `00657404` are the *reference* aliases `porsche::global_006573f8`/`global_00657404` in `application_globals.cpp`; this packet's instruction-level asm needs value symbols, so it declares the plain aliases `application_word_006573f8/00657404` and admission must bind them to the existing references. Admission would expose no unowned callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 016 receipt](../../../../../local/experiments/v2-startup-batch-49dd20-1439/016/receipt.json): **20 cases at /Od + 20 at /O2 = 80 comparisons; 5/5 mutations detected** (`cell-target`, `clamp-scale`, `counter-seed`, `envelope-base`, `d7f-mode`). Four x87 control words cross 20 scenarios that vary the frame counters, table index, object state, startup word and the whole arena. Every absolute data operand is relocated and identity-checked. Each case compares the whole arena, the object table, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `table-stride`, `wavefront-gate`, `table-base` and `step-limit` were assembled and run in earlier attempts but were not detected by this scenario set, so they were dropped rather than kept as false controls.

No startup or gameplay acceptance.
