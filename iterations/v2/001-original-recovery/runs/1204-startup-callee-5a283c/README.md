# Run1204: startup branch callee 005a283c

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 52-byte body at `005a283c..005a286f` (19 instructions), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has two call relocations (`005a6730`, `005a81a6`) and no data relocations. The registry had no owner for `005a283c`.

## Recovered behavior

`int __cdecl child_005a283c(char* buffer, const char* format, ...)`; three consumed argument dwords (the third is the first unnamed argument), caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005a283c()`; the body fixes the arguments and returns EAX.

- Builds a 16-byte local stream object `{_ptr=buffer, _cnt=strlen(buffer), _base=buffer, _flag=0x49}` - the same field order as the CRT `FILE` used by the formatter.
- Computes the length with the canonical `005a6730` strlen.
- Calls `005a81a6(&stream, format, va_start(arguments))` and returns its result in EAX.
- The single `add esp, 0x10` cleans all four pushed dwords (strlen's pointer and the three stream/output arguments).

This is a `sprintf`-shaped wrapper: the buffer is both the stream pointer and base, and the format text is the second argument.

## State ownership

- Reuses the canonical declaration `std::uint32_t __cdecl formatter_strlen_005a6730(const char*)` from `porsche/formatter_runtime.hpp` (owner `formatter_runtime.cpp`); the fixture links a proof-only strlen transport.
- Boundary (no registry owner): `child_005a81a6` (`int __cdecl(void* stream, const char* format, void* args)`), the 2597-byte formatter output engine. The third argument is the address of the first unnamed argument, so `args` is the `va_list` value.

Admission would expose the unowned direct callee `005a81a6`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `void FUN_005a283c(char *param_1,undefined4 param_2)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup) and reads a third argument, so it is variadic `__cdecl`.
- Run1201 declares the address run-locally as `int __cdecl child_005a283c(char*, const char*, void*, void*, void*, void*)`; the body only consumes three argument dwords plus the unnamed argument area, so the extra parameters over-declare it. Admission must pick one declaration.
- `prototypes.h` also declares `005a6730` `__stdcall`; the body pushes one pointer and cleans it with the shared `add esp, 0x10`, and the canonical header declares it `__cdecl`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5a283c-1204/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`flag-constant`, `length-source`, `format-argument`, `va-offset`). Four x87 control words cross 20 scenarios that vary the buffer text and length, the format text and the unnamed argument pointer. The `005a81a6` stub logs the format, the four stream words by value (two arena pointers, the count, the flag), and the first word of the unnamed argument area; it returns a deterministic value from the count and flag. Each case compares the ordered stub log, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
