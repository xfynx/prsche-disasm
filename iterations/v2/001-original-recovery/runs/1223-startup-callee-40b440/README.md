# Run1223: startup branch callee 0040b440

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 2 mutations detected.

One 7-byte body at `0040b440..0040b446` (2 instructions, one exit at `0040b446`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1219 (`startup branch callee 004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040b440`, and the recovered source tree has no definition: only Run1219's external declaration exists.

## Recovered behavior

`float __cdecl child_0040b440()`; no stack arguments, no stack cleanup (`ret`). The assigned frontier signature was `void __cdecl child_0040b440()`; the body shows the float result is returned in `st(0)`, so the declaration was adjusted to `float`.

- Loads the single-precision cell at `005b24a8` onto the x87 stack (`fld dword ptr [005b24a8]`).
- Returns with `st(0)` holding that value; no other register, flag or memory cell is touched.

## State ownership

No canonical declaration exists for `005b24a8`. It is read-only in this body and is a proof-only constant cell (`startup_const_005b24a8`), initialized deterministically per scenario; no production layout is claimed.

## Owner conflicts

- Run1219 declares `float __cdecl startup_scale_0040b440(std::uint32_t value)`: it claims one stack argument, but the body reads none and never touches `[esp+4]`. The packet's declaration is the argument-less form.
- The frontier packet header assigned `void __cdecl child_0040b440()`; the body's `fld` result lives in `st(0)`, so this packet declares `float __cdecl child_0040b440()`.
- No registry or source-tree owner exists, so no second owner was created.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-40b440-1223/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`duplicate-load`, `swap-live`). Four x87 control words cross 20 scenarios that vary the constant's bit pattern (zero, negative zero, ±1, ±infinity, quiet and signalling NaN, denormal, max finite, a normal value and a per-scenario ramp). The single data site is patched and identity-checked. Each case compares EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
