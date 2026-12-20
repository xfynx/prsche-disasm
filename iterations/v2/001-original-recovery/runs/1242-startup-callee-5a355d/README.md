# Run1242: startup callee 005a355d

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 failed (a `buffer-size` mutation survived because the descriptor flags never reached the buffer-size path); attempt 002 passed with 7 mutations detected.

One 141-byte body at `005a355d..005a35ea`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the four call relocations. The registry had no owner for `005a355d` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`int __cdecl callee_005a355d(void* stream, void* buffer, int count)`.

- Rejects a descriptor whose flags at `[stream+0xc]` fail `test al,0x83`, or a third argument outside `0..2`, by storing `0x16` through `formatter_lowio_errno_005a669e()` and returning `-1`.
- Clears flag `0x10`; when the third argument is `1`, it calls `callee_005a33d0(stream)`, adds the result to the buffer argument, and zeroes the count.
- Calls `formatter_stdio_flush_005a76a1(stream)`, then normalizes the flags (`0x80` path clears bits 0-1, otherwise a `0x200` buffer size is installed when `al&1`, `al&8` and `!ah&4`).
- Issues `formatter_cleanup_file_aux_005a9ab8([stream+0x10], buffer, count)` and returns `0` for success (`eax != -1`) or `-1` for failure, via `setne`/`dec`.

## State ownership

Reused canonical declarations: `formatter_stdio_flush_005a76a1` from `porsche/formatter_stdio.hpp`, `formatter_cleanup_file_aux_005a9ab8` from `porsche/formatter_cleanup.hpp`, `formatter_lowio_errno_005a669e` from `porsche/formatter_lowio.hpp`. New boundary declaration (no registry owner yet): `callee_005a33d0`, the one-argument stream refill already declared by sibling Run1237.

No owner conflict for `005a355d`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5a355d-1242/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the descriptor, buffer and errno cell live in the compared arena, and the four boundary stubs log their arguments and return scenario-dependent values. Eight descriptor flag patterns cover every branch. Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the validity mask, the read-flag clear, the error-flag test, the buffer size, the write result comparison, the write handle and the count clear.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a33d0`, `005a76a1`, `005a9ab8` and `005a669e`. No startup or gameplay acceptance.
