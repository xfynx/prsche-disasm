# Run1444: session tick `0049e440`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 3 mutations detected.

One 3194-byte body at `0049e440..0049f0b9` (four exits at `0049ef01`, `0049ef35`, `0049f0ac`, `0049f0b9`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049e440`; the recovered source tree has no definition.

## Recovered behavior

`float __cdecl session_tick_call_0049e440(unsigned int object)`. The decorated name has one `unsigned int` stack argument and a `float` return.

- Reads the view record `object[0x760]` and advances the 16-bit LCG pair `005d102c * 005d1028`, writing the product to `00655a0c` and the low half back to `005d1028`.
- Forms `view[0x94] * 0.125`, compares it against the scaled RNG value and the `ff_effect_calc_grip_004938a0` result, then derives `object[0xdb4]` from the view height, the grip result and the tracked target.
- Clamps `object[0xdb4]` against `0`, `250.0`, `200.0` and the view height, using `object[0x548]` (`object[0x520]`-derived countdown) and the flags `object[0xd82]`, `[0xd83]`, `[0xd84]`, `[0xd80]`, `[0xd85]`, `[0xd7e]`, `[0xd81]`, `[0xda8]` and `[0xdb8]`.
- Updates `object[0x548]`, `object[0x54c]`, `object[0xdb8]` and `object[0xdbc]`, and reads/writes the RNG words and `00628f98`, `00628fb0`, `006573f8`.
- Calls `symbol_0049d9b0`, `symbol_0049daf0`, `ff_effect_calc_grip_004938a0` (twice), `audio_stream_ftol_005a0f98` and `symbol_00493aa0` (twice).
- Indexes the three tables `005d0c70`, `005d0c90` (by the signed `object[0xd7e]`) and `00658098` (by `11 * object[0x520] * 128`), and the view arrays at `+0x60`, `+0x94`, `+0x98`, `+0x170`, `+0x190`.

## State ownership

No heap and no owned tables. The body reads and writes the receiver object passed as its argument, the view record behind `object[0x760]`, the RNG/global words `005d1028`, `005d102c`, `00655a0c`, `00628f98`, `00628fb0`, `006573f8` and the read-only `00606ac4`, and reads the three fixture tables plus thirty-three read-only float scalars. All are fixture-defined proof-only transport inside the compared arena/global block; no production layout is claimed. The read-only scalars are pinned from PE data.

The harness primes the stack below `ESP`, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call; these are harness inputs, not original behavior. Endpoint stubs log their arguments and return deterministic values; `audio_stream_ftol_005a0f98` is a naked truncating converter that masks x87 exceptions around `fistp` and restores the caller control word.

## Owner conflicts

No registry owner exists for `0049e440`. Callees `ff_effect_calc_grip_004938a0` and `audio_stream_ftol_005a0f98` are owned and reuse their canonical declarations. `symbol_00493aa0`, `symbol_0049d9b0` and `symbol_0049daf0` have no registry owner, so admission would expose them as unowned callees. `00606ac4` is the canonical reference owner `porsche::startup_sequence_word_00606ac4` from `porsche/startup_sequence.hpp`; admission must bind it to that reference. The remaining data addresses have no canonical `porsche/` declaration and stay fixture-owned transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-batch-49e440-1444/004/receipt.json): **80 cases in each of the /Od and /O2 builds; 3/3 mutations detected** (`branch-mask`, `flag-init`, `table-select`). Four x87 control words cross 20 scenarios that vary the receiver object, the view record, the index sources `[0xd7e]/[0xd82]/[0xd81]/[0x520]`, the tables and the globals. Every absolute data operand and every direct call is relocated and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the mutable global block, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `angle-scale`, `view-angle` (attempt 002) and `ebp-base` (attempt 003). `angle-scale` was not detected by this scenario set; `ebp-base` made the mutated body fault rather than diverge, so it was dropped rather than kept as a false control.

The generated translation needed three x87 operand-syntax corrections that capstone prints in a form MSVC rejects but that preserve the original bytes: `fsubp st(1)` -> `fsubp st(1), st` (two sites, `de e9`) and `fsubrp st(2)` -> `fsubrp st(2), st` (`de e2`).

No startup or gameplay acceptance.
