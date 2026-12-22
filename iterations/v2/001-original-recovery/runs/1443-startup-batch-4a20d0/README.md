# Run1443: session tick `004a20d0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 3 mutations detected.

One 1714-byte body at `004a20d0..004a2781` (two exits at `004a24b0` and `004a2781`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a20d0`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl session_tick_call_004a20d0(unsigned int edi_object, unsigned int esi_object, unsigned int value)`. The decorated name has three `unsigned int` stack arguments; the body loads the second into `esi` and the first into `edi`, and forwards the third to its two opaque callees.

- Reads the view record `edi_object[0x760]` and forms `view[0xfc] * esi_object[0xb4] * 0.05882353` as a local angle; when it is non-zero it evaluates `math_fsin_tau_005327e0`/`math_fcos_tau_005327f0` and updates the heading fields `esi_object[0x9c]`/`esi_object[0xa4]`.
- Clamps `esi_object[0xa8]` against zero, scales it by `view[0xf4]`, and keeps it inside `+-esi_object[0xac]`.
- Gates the tracked-state update on `edi_object[0xd82]`, `[0xd85]`, `[0xd60]`, `[0xd80]`, the slot record `edi_object[0x558]+0x24`, `[0xda8]`, `[0xdb8]` and `esi_object[0xc0]`, and on the globals `00628fb0`, `00606ac4`, `006573f8`.
- Calls `math_angle_turns_00532860` when a stored angle crosses its threshold, then `symbol_004a1c70` (early exit path) or `symbol_004a1dc0` (normal path).
- Writes the derived values back into `esi_object[0x90]`, `[0x94]`, `[0x98]`, `[0xb8]`, `[0xbc]` and recomputes `[0x90]`/`[0x98]` from `math_fsin_tau_005327e0`/`math_fcos_tau_005327f0` when the local angle is non-zero.

## State ownership

No heap and no owned tables. The body reads and writes the two receiver objects passed as arguments, the view record behind `edi_object[0x760]`, the slot record behind `edi_object[0x558]`, and the globals `00628fb0`, `00606ac4`, `006573f8` plus sixteen read-only float scalars (`005b23f0/005b23f8/005b2400/005b2448/005b2468/005b2480/005b24a8/005b24dc/005b2580/005b2640/005b2644/005b26a8/005b26b0/005b49b0/005b4aa0/005b4aa4`). All are fixture-defined proof-only transport inside the compared arena/global block; no production layout is claimed. The read-only scalars are pinned from PE data.

The harness primes the stack below `ESP`, pushes 24 padding words above the three real arguments and fixes `ecx`/`edx` before each call; these are harness inputs, not original behavior. Endpoint stubs log their arguments and return deterministic values.

## Owner conflicts

No registry owner exists for `004a20d0`. Callees `math_fsin_tau_005327e0`, `math_fcos_tau_005327f0` and `math_angle_turns_00532860` are owned and reuse their canonical declarations. `symbol_004a1c70` and `symbol_004a1dc0` have no registry owner, so admission would expose them as unowned callees. `00606ac4` is the canonical reference owner `porsche::startup_sequence_word_00606ac4` from `porsche/startup_sequence.hpp`; admission must bind it to that reference.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-4a20d0-1443/003/receipt.json): **80 cases in each of the /Od and /O2 builds; 3/3 mutations detected** (`scale-const`, `start-scale`, `angle-clamp`). Four x87 control words cross 20 scenarios that vary both receiver objects, the view/slot records and the globals. Every absolute data operand and every direct call is relocated and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `gate-threshold` (`cmp byte ptr [edi + 0xd80], 0xec` -> `0x10`) was assembled and run in attempt 002 but was not reached by this scenario set, so it was dropped rather than kept as a false control.

The generated translation needed two x87 operand-syntax corrections that capstone prints in a form MSVC rejects but that preserve the original bytes: `fsubp st(1)` -> `fsubp st(1), st` (two sites, `de e9`) and `fadd st,st(0), st(0)` -> `fadd st, st(0)` (`dc c0`).

No startup or gameplay acceptance.
