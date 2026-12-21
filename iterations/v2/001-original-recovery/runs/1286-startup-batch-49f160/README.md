# Run1286: startup-branch session player tick `0049f160`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 8 mutations detected.

One 3010-byte body at `0049f160..0049fd21` (765 instructions), an unowned callee of `session_helper_tick_child_0049fd30` and a typed frontier of Run1006 (`session_tick_outer_1006.hpp`). [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049f160`, and the recovered source tree has no definition: only the Run1006 external declaration exists.

## Recovered behavior

`void __cdecl session_player_tick_regular_0049f160(void* player)`. The body is one long straight-line update with no indirect calls:

- Computes a series of `vec3_dot_00532910` products over the object's vector blocks and stores them at `+0xd58..+0xd6c`, then folds them with the raw float cells into the `+0xd34..+0xd48` block.
- Reads the object pointer fields `+0x760`, `+0x558` and `+0xd94` and the mode word `+0x464`, and calls `0049dd20` (7 args), `00493bc0`, `0049e440`, `00493a10`, `004a1900`, `004a20d0` (three times, 3 args), `00532a00`, `0049f0c0` and `00532360`.
- Runs a two-iteration loop at `0049f6d7` that scales the `+0xac8` block by `005b23f0`, and several guarded blocks that clamp, blend and copy vector data through the float cells.
- Returns void after restoring ebx/esi/edi.

## State ownership

The player object lives in the compared 64-KiB arena at `0x1000` (extent past `+0xe08`) with `+0x760`, `+0x558` and `+0xd94` pointing at arena tables. Fifty-two raw 4-byte PE cells (`005b...`, `0060...`, `0062...`, `005d...`, `0065...`) are declared as opaque byte cells with run-local storage; the body decides their real type. Every endpoint is a logging stub. No production layout is claimed.

## Owner conflicts

Run1006 declares `void __cdecl session_player_tick_regular_0049f160(void*);` and the header keeps that exact name and ABI. `vec3_dot_00532910` and `vec3_scale_batch_00532360` reuse the canonical Run1006/Run1009 names; the remaining callees have no canonical declaration and are run-local boundaries. `prototypes.h` (Ghidra inference) has only the automatic `FUN_0049f160` entry. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-49f160-1286/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`loop-count`, `stride`, `mode-compare`, `cell-store`, `table-base`, `zero-store`, `scale-mul`, `sub-cell`). Four x87 control words cross 20 scenarios that vary the object mode and table words, the pointer fields and all 52 raw cells. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, all 52 cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns void.

No startup or gameplay acceptance.
