# Run1225: startup branch callee 004a53f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 2 mutations detected (attempt 001 failed to compile the fixture's return capture; no proof was produced).

One 11-byte body at `004a53f0..004a53f9` (3 instructions, one exit at `004a53fa`), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a53f0`, and the recovered source tree has no definition.

## Recovered behavior

`float __cdecl child_004a53f0(int value)`; one stack argument, no stack cleanup (`ret`). The assigned frontier signature was `void __cdecl child_004a53f0()`; the body reads `[esp+4]` and leaves its product in `st(0)`, so the declaration was adjusted to `float` with one integer argument.

- Converts the integer argument to extended precision (`fild dword ptr [esp+4]`).
- Multiplies it by the single-precision cell at `005b253c` (`fmul dword ptr [005b253c]`).
- Returns with `st(0)` holding the product; no other register, flag or memory cell is written.

## State ownership

The constant `005b253c` is read-only in this body. It is declared `extern float _DAT_005b253c` in this packet's header and initialized deterministically per scenario; no production layout is claimed.

## Owner conflicts

- Run1007 (`session_tick_first_1007.hpp`) and Run468 (`audio_fixed_vector_468.hpp`) both declare `extern float _DAT_005b253c`; Run1167 (`closure_callee_49cb50.hpp`) declares `extern std::uint32_t data_005b253c`. No canonical declaration exists in a shared header under `source/recovered`; this packet uses the float form because the body multiplies it as a single-precision float.
- No registry or source-tree owner exists for `004a53f0`, so no second owner was created.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4a53f0-1225/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`double-scale`, `add-instead`). Four x87 control words cross 20 scenarios that vary the integer argument (zero, ±1, extrema, powers of two) and the constant's bit pattern (zero, negative zero, ±1, ±infinity, quiet and signalling NaN, denormal, max finite, a normal value and a per-scenario ramp). The single data site is patched and identity-checked. Each case compares EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
