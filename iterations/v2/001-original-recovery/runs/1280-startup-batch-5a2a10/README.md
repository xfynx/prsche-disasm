# Run1280: startup-branch x87 wrapper `005a2a10`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 20-byte body at `005a2a10..005a2a23` (7 instructions, one exit at `005a2a23`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1006 (`session tick outer`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `005a2a10`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_005a2a10` and Run1006's external declaration exist.

## Recovered behavior

`void __cdecl session_angle_transform_005a2a10()`; no stack arguments, caller-cleaned stack (`ret`). The operand arrives in ST0 and the result leaves in ST0 (x87 register-entry boundary, as Run1006 recorded); the declared `void` result is kept because the body itself never consumes or stores a return value. The 8 reserved stack bytes are scratch, not a parameter slot the body reads.

- Reserves 8 scratch bytes and stores ST0 there with `fst` (no pop).
- Calls `005a4f68`, which reads the stored double's high word at `[esp+8]`, masks the exponent, compares it with `0x7ff00000` and leaves EAX and flags for the continuation.
- Calls `005a2a2d`, the `fsqrt`/`fpatan`-based x87 continuation that consumes the stack double and the incoming flags and leaves ST0 results.
- Drops the scratch bytes and returns with plain `ret`.

## State ownership

No globals, tables or heap. The only memory written is the 8-byte scratch slot, and the second endpoint reads it, so the slot is covered by the ordered stub log. Both endpoints are logging stubs declared run-locally; the stub for `005a2a2d` applies a deterministic `fsqrt` to ST0 so the x87 live-register comparison has a material consumer. No production layout is claimed.

## Owner conflicts

Run1006 declares `void __cdecl session_angle_transform_005a2a10();` and my header keeps that exact declaration. `prototypes.h` (Ghidra inference) has `void FUN_005a2a10(void)` with an inferred `__stdcall` and extra pop 4; the body's plain `ret` disproves callee cleanup, so the `__cdecl` declaration is kept. No registry owner exists.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-5a2a10-1280/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`store-pop`, `store-load`, `check-call`, `core-call`). Four x87 control words cross 20 scenarios that vary the ST0 operand (finite, zero, subnormal, huge, NaN and infinities) over a prefilled ST1/ST2 stack. Every call site is patched and identity-checked. Each case compares the ordered stub log with the stored high word, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
