# Run1418: startup call `00407af0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected. Attempts 001 and 002 are kept: both failed the ordered-log comparison because the first endpoint's parameter order was modelled backwards (`out` is the stack local, `in` is the arena source); the declaration and stub were corrected to `callee_00532600(void* destination, void const* source)`.

One 299-byte body at `00407af0..00407c1a` (70 instructions, one exit at `00407c1a`), an unowned callee of the `00403e40` startup-branch body (Run1287 calls it with five stack arguments). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00407af0`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_00407af0` exists.

## Recovered behavior

`void __cdecl startup_403e40_call_00407af0(void* object, int index, int selector, float scale, void const* source)`; the decorated name is `?startup_403e40_call_00407af0@porsche@@YAXPAXHHMPBX@Z`. All five arguments are stack-passed: the body reads them at `[esp+4..0x14]` (offset by its own frame and pushes) and never reads ECX or EDX as inputs. The original body ends in a plain `ret` and the caller cleans 0x14 bytes (`add esp, 0x14` at `00403e40`), so the ABI is caller-cleaned `__cdecl` with five arguments, not `__fastcall`.

- Sets `[object+0x7f] = 1`, stores `index & 0xffff` at `[object+8]`, and derives the selector from `startup_branch_flags[2]`: when set, `([data_00657430] != 0) ? -1 : 1`; otherwise the incoming `selector`.
- Writes it to `[object+0xeb0]`/`[object+0xeac]`, zeroes `[object+0xeb8]`/`[object+0xec0]`, calls `tiny_zero_fields_0040a990(object)`, then scales the selector as an integer by `scale` (`fild` + `fmul`) into a stack local.
- Calls `startup_frame_call_0049b090(object, (int16)[object+8], &local, selector)`, `callee_00532600(&local2, source)` and `callee_00532470(object+0x364, &local3, object+0x364)`.
- Copies nine dwords from `[object+0x364]` to `[object+0x490]`, then stores three locals at `[object+0x33c..0x344]`.
- Calls `callee_00406cd0(object)`, `callee_004173c0(object)` (ST0 stored three times at `+0x1074`, `+0xeb4`, `+0xed0`), `callee_00417680(object)` (ST0 to `+0x538`) and `callee_0040ebb0(object)`.

## State ownership

No heap and no owned tables. The body reads and writes one session object (`+8`, `+0x7f`, `+0x330..0x344`, `+0x364`, `+0x490`, `+0x538`, `+0xeac..0xed0`, `+0x1074`), the flag group `005e753c` (`startup_branch_flags`) and `data_00657430`. The object, the source array and all eight endpoints are fixture-defined proof-only transport; the whole arena and both cells are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists. `startup_frame_call_0049b090` reuses Run1285's `__cdecl` four-argument declaration and `tiny_zero_fields_0040a990` reuses Run968's; `startup_branch_flags` comes from Run1218 and `data_00657430` from Runs 1156/1168/1217/1285. No canonical `porsche/` header declares them. `00532600`, `00532470`, `00406cd0`, `004173c0`, `00417680` and `0040ebb0` are unowned and would be exposed to admission; `004173c0`/`00417680` are declared as returning `float` in ST0 because the body immediately `fst`/`fstp`s their result, and all are `__cdecl` because the body cleans their stack arguments.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-407af0-1418/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`flag-select`, `byte-flag`, `fild-source`, `second-copy`). Four x87 control words cross 20 scenarios that vary the index, selector source, flag and data cell, the scale, the object prefill, the source array and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the flag group and data word, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
