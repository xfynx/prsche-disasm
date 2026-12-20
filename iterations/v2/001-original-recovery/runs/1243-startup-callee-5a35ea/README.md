# Run1243: startup callee 005a35ea

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 49-byte body at `005a35ea..005a361b`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the three call relocations. The registry had no owner for `005a35ea` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __cdecl callee_005a35ea(void* path, void* mode, int share)`.

- Acquires a stream with `callee_005a9d00()`; a null result returns immediately.
- Otherwise opens the file: `callee_005a9b90(stream, path, mode, share)` (arguments pushed right to left), keeps the result in EDI, unlocks the stream with `formatter_stdio_unlock_pointer_005a373c(stream)`, cleans the five pushed words (`add esp,0x14`) and returns the open result in EAX.

The requested signature `void __cdecl callee_005a35ea()` is corrected to three arguments returning a stream pointer: the body forwards three stack arguments and returns EAX.

## State ownership

Reused canonical declaration: `formatter_stdio_unlock_pointer_005a373c` from `porsche/formatter_stdio.hpp`. New boundary declarations (no registry owner yet): `callee_005a9d00`, a no-argument stream acquisition returning a pointer, and `callee_005a9b90(stream, path, mode, share)`, returning the open result. Sibling Run1239 already declares the same `005a35ea` boundary.

No owner conflict for `005a35ea`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5a35ea-1243/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the three boundary stubs log their arguments and return scenario-dependent stream pointers (occasionally null) while the two string arguments are distinct in-arena strings. Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the share slot, the unlock argument, the open result, the return value, the null check and the acquisition result.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a9d00` and `005a9b90` (plus the canonically declared `005a373c`). No startup or gameplay acceptance.
