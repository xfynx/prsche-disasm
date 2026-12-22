# Run1416: startup call `00407890`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 009: PASS, 4 mutations detected. Attempts 001..008 are kept: 001 failed to compile (`fsubp st(1)` needs the explicit `,st` operand form), 002..008 were fixture failures while establishing that MSVC inline asm treats `args[N]` as a byte offset rather than a scaled array index; the fixture now pushes explicit `[args+4*N]` slots and the debug instrumentation was removed.

One 296-byte body at `00407890..004079b7` (75 instructions, one exit at `0040792f`), an unowned callee of the `00403e40` startup-branch body (Run1287 calls it with five stack arguments). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00407890`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_00407890` exists.

## Recovered behavior

`void __cdecl startup_403e40_call_00407890(void* object, int index, int mode, int flag, int factor)`; the decorated name is `?startup_403e40_call_00407890@porsche@@YAXPAXHHHH@Z`. All five arguments are stack-passed: the body reads `[esp+4..0x14]` and never reads ECX or EDX as inputs (ECX is overwritten by the road pointer at entry and EDX is derived). The original body ends in a plain `ret` and the caller cleans 0x14 bytes (`add esp, 0x14` at `00403e40`), so the ABI is caller-cleaned `__cdecl` with five arguments, not `__fastcall`.

- Stores `index & 0xffff` at `[object+8]` and selects `edx` from `startup_branch_flags[2]`: when set, `edx = ([data_00657430] != 0) ? -1 : 1`; otherwise `edx = mode`.
- Writes that selector to `[object+0xeb0]` and `[object+0xeac]`.
- With `factor == 0` and `flag == -1` it reads `track_road_data->[+0xc] + index*0x50` and computes `-(float[+0x48] * int[+0x38]) - sky_block_minimum_005b2580`; with `flag != -1` it computes `float[+0x4c] * int[+0x3c] + sky_block_minimum_005b2580`.
- With `factor != 0` it branches on the selector: `== 1` or `[record+0x38] == 0` takes the `float[+0x4c] * int[+0x3c] * render_surface_half_005b23f0` path, otherwise `(record[+0x48] * render_surface_half_005b23f0) - record[+0x48] * factor`.
- Stores the x87 result at `[object+0xeb4]`, calls the two endpoints, mirrors `[object+0xeb8]` into `[object+0xec0]`, duplicates the value into `[object+0x1074]` and `[object+0xed0]`, then calls `callee_00407690(object, 0)` and returns.

## State ownership

No heap and no owned tables. The body reads and writes a session object (`+8`, `+0xeac..+0xed0`, `+0x1074`), the pointer cell `track_road_data_00628bc0` with its 0x50-stride record table, the flag group `005e753c` (`startup_branch_flags`), `data_00657430` and two float cells (`005b2580`, `005b23f0`). Both endpoints and the record table are fixture-defined proof-only transport; the whole arena and every cell are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists. Declarations are reused run-locally: `track_road_data_00628bc0` (Runs 1007/1008/1011/1015/1016), `startup_branch_flags` (Run1218), `sky_block_minimum_005b2580` (Run1008), `render_surface_half_005b23f0` (Runs 1007/1009), `data_00657430` (Runs 1156/1168/1217/1285). No canonical `porsche/` header declares any of them. `callee_00407690` and `callee_0040af70` are unowned and would be exposed to admission; `prototypes.h` infers `__stdcall` with an extra pop for both, but the body's `add esp, 8` / `add esp, 4` prove caller cleanup, so `__cdecl` with two and one argument is kept.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 009 receipt](../../../../../local/experiments/v2-startup-batch-407890-1416/009/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`branch-flag`, `fsub-sign`, `fimul-field`, `call-arg`). Four x87 control words cross 20 scenarios that vary the index, selector source, flag and factor, the road record, the float cells and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the flag group, the pointer cell and data word, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
