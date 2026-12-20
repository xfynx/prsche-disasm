# Run1214: startup branch callee 005a8bcb

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 55-byte body at `005a8bcb..005a8c01` (21 instructions, one exit), an unowned callee of the `00414db0` startup-branch closure and a formatter helper stubbed by Run1207. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; three relocations (one call, two data). The registry had no owner for `005a8bcb`.

## Recovered behavior

`int __cdecl child_005a8bcb(int character)`; one stack argument, caller-cleaned stack (`ret`).

- If `formatter_float_character_width_005e54dc > 1`, it classifies the character with `formatter_float_classify_005a2eae(character, 4)`.
- Otherwise it reads the low ctype byte `formatter_ctype_table_005e52d0[character*2] & 4`.
- If that classification is zero it folds the character (`& ~0x20`) and subtracts 7; it returns the folded or original value in EAX.

## State ownership

Canonical providers reused from shared headers and stubbed in the fixture: `formatter_float_character_width_005e54dc` and `formatter_float_classify_005a2eae` (`porsche/formatter_float_helpers.hpp`), `formatter_ctype_table_005e52d0` (`porsche/formatter_parser.hpp`). `005a2eae` already has a registry owner (`formatter_text.cpp`).

Admission would expose the still-unowned data cells `005e54dc` and `005e52d0`; there is no unowned direct callee.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `uint FUN_005a8bcb(uint param_1)` as `__stdcall`; the body ends in plain `ret`, so it is `__cdecl` here, with one 32-bit argument and an `int` result.
- No registry or source-tree owner exists for `005a8bcb`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a8bcb-1214/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`width-threshold`, `ctype-mask`, `letter-fold`, `classify-mask`, `digit-bias`). Four x87 control words cross 20 scenarios varying the character, the width global and the whole 2-byte-per-character ctype table. The call and both data operands are patched and identity-checked. Each case compares the ordered classify log with arguments, the data cells, the whole arena, EAX, flags, stack balance, each invocation's nonvolatile registers before/after the call, x87 control/status/top and both live 80-bit registers. The arena fill is a non-periodic LCG.

Preserved attempt 001 faulted because the fixture had not yet patched the data and call relocations (the original body executed with Porsche's image-base addresses unmapped in the fixture process).

No startup or gameplay acceptance.
