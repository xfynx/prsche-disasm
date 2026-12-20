# Run1239: startup callee 005a361b

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 19-byte body at `005a361b..005a362d`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single call relocation. The registry had no owner for `005a361b` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __cdecl callee_005a361b(const char* path, const char* mode)`.

- Pushes share flag `0x40`, then `mode`, then `path` (right to left).
- Calls `callee_005a35ea(path, mode, 0x40)` and returns its EAX result unchanged after cleaning the three arguments (`add esp, 0xc`). Plain `RET`.

This is the open path of the formatter stdio family: `005a35ea` acquires a locked stream and hands `(path, mode, share)` to `005a9b90`.

## State ownership

New boundary declaration (no registry owner yet): `callee_005a35ea`, a 49-byte `__cdecl` wrapper taking `(void* path, void* mode, int share)` and returning a stream pointer. Its own body calls the still-unowned `005a9d00`, `005a9b90` and `005a373c`. No data references.

No owner conflict for `005a361b`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5a361b-1239/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the callee is a logging stub returning a scenario-dependent stream pointer (occasionally null) and the two arguments are distinct in-arena strings. Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the share flag and both forwarded argument slots.

## Admission

Not admitted: this packet only proves the body against a stub boundary. Admission would expose the still-unowned direct callee `005a35ea`, and transitively `005a9d00`, `005a9b90` and `005a373c`. No startup or gameplay acceptance.
