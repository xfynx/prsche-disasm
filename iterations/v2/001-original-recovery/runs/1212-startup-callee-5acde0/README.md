# Run1212: startup branch callee 005acde0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 31-byte body at `005acde0..005acdfe` (15 instructions, three exits), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. The registry had no owner for `005acde0`.

## Recovered behavior

Original `__allshl` register ABI: 64-bit value in EDX:EAX, shift count in CL, 64-bit result in EDX:EAX, plain `ret`. Declared `std::uint64_t __cdecl child_005acde0()`; the inputs are registers, not stack arguments.

- CL < 0x20: `shld edx,eax,cl` then `shl eax,cl`.
- 0x20 <= CL < 0x40: high word becomes the original low word, low word zero, then `shl edx,cl` with CL masked to 0x1f.
- CL >= 0x40: both words zero.

## State ownership

No calls, no data references, no globals. The body is self-contained.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `longlong __fastcall __allshl(byte param_1,int param_2)`. For `(unsigned __int64, unsigned)` the pinned MSVC compiler passes the count in ECX and the value on the stack with `ret 8`, which does not match this body's EDX:EAX value / CL count / plain `ret`. The declaration stays `std::uint64_t __cdecl child_005acde0()` with the register ABI documented; Run1207 declared the same boundary the same way.
- No registry or source-tree owner exists for `005acde0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5acde0-1212/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`zero-threshold`, `high-threshold`, `high-shift-mask`, `high-base`). Four x87 control words cross 20 scenarios varying EAX, EDX and the count in CL (0..255). Each case sets the input registers, calls the original patched bytes and the C++ translation through the same pointer, and compares EAX, EDX, ECX, flags, stack balance, each invocation's nonvolatile registers before/after the call, x87 control/status/top, both live 80-bit registers and the whole arena. The arena fill is a non-periodic LCG.

Preserved attempt 001 compared nonvolatile registers across the two call sites, where they legitimately differ; the check now compares each invocation's own before/after values.

No startup or gameplay acceptance.
