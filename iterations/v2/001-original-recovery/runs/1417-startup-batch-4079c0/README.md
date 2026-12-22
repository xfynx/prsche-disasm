# Run1417: startup call `004079c0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 297-byte body at `004079c0..00407ae8` (69 instructions, one exit at `00407ae8`), an unowned callee of the `00403e40` startup-branch body (Run1287 calls it with five stack arguments). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004079c0`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_004079c0` exists.

## Recovered behavior

`void __cdecl startup_403e40_call_004079c0(void* object, int index, int selector, void const* source3, void const* source9)`; the decorated name is `?startup_403e40_call_004079c0@porsche@@YAXPAXHHPBX1@Z`. All five arguments are stack-passed: the body reads them at `[esp+4..0x14]` (offset by its own frame and pushes) and never reads ECX or EDX as inputs. The original body ends in a plain `ret` and the caller cleans 0x14 bytes (`add esp, 0x14` at `00403e40`), so the ABI is caller-cleaned `__cdecl` with five arguments, not `__fastcall`.

- Stores `index & 0xffff` at `[object+8]` and derives the selector from `startup_branch_flags[2]`: when set, `([data_00657430] != 0) ? -1 : 1`; otherwise the incoming `selector`.
- Writes it to `[object+0xeb0]` and `[object+0xeac]`, zeroes `[object+0xeb8]`/`[object+0xec0]`, calls `tiny_zero_fields_0040a990(object)`.
- Calls `startup_frame_call_0049b090(object, (int16)[object+8], &local, selector)`, which fills three stack locals.
- Copies the three dwords of `source3` to `[object+0x330..0x338]`, nine dwords of `source9` to `[object+0x364]` and again to `[object+0x490]`, then stores the three locals at `[object+0x33c..0x344]`.
- Calls `callee_00406cd0(object)`, then `callee_004173c0(object)` whose ST0 result is stored three times (`+0x1074`, `+0xeb4`, `+0xed0`), then `callee_00417680(object)` whose ST0 result goes to `+0x538`, then `callee_0040ebb0(object)`.

## State ownership

No heap and no owned tables. The body reads and writes one session object (`+8`, `+0x330..0x344`, `+0x364`, `+0x490`, `+0x538`, `+0xeac..0xed0`, `+0x1074`), the flag group `005e753c` (`startup_branch_flags`) and `data_00657430`. The object, both source arrays and all endpoints are fixture-defined proof-only transport; the whole arena and both cells are compared. No production layout is claimed.

## Owner conflicts

No registry owner exists. `startup_frame_call_0049b090` reuses Run1285's `__cdecl` four-argument declaration; `tiny_zero_fields_0040a990` reuses Run968's `__cdecl(void*)`. `startup_branch_flags` comes from Run1218 and `data_00657430` from Runs 1156/1168/1217/1285; no canonical `porsche/` header declares them. `00406cd0`, `004173c0`, `00417680` and `0040ebb0` are unowned and would be exposed to admission; `004173c0` and `00417680` are declared as returning `float` in ST0 because the body immediately `fst`/`fstp`s their result, and all four are `__cdecl` because the body cleans their stack arguments.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-4079c0-1417/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`flag-select`, `word-store`, `second-copy-target`, `fst-order`). Four x87 control words cross 20 scenarios that vary the index, selector source, flag and data cell, the object prefill, both source arrays and the whole arena. Every call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the flag group and data word, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
