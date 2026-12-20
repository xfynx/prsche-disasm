# Run1248: startup callee 005a9b90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 18 mutations detected.

One 368-byte body at `005a9b90..005a9cff`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the call/data relocations. The registry had no owner for `005a9b90` in `source/recovered/functions.json` and no recovered source defines it. Earlier attempts are preserved: 001 crashed the `descriptor-pointer` mutant (an access violation, not a differential failure, so it was dropped), 002 and 003 kept a non-material `plus-guard` control until the mode set parsed a character after the second `+`.

## Recovered behavior

`void* __cdecl callee_005a9b90(const char* path, const char* mode, int share, void* file)`.

- Parses the MSVC `fopen` mode string into `_sopen` flags, seeded with `crt_fmode_006b002c` (`_fmode`): leading `r`/`w`/`a` select `O_RDONLY`/`O_WRONLY|O_CREAT|O_TRUNC`/`O_WRONLY|O_APPEND|O_CREAT`, then `+`, `b`, `t`, `c`, `n`, `S`, `R`, `D`, `T` adjust the flags in the original order and with the original duplicate/invalid-flag guards.
- Calls `crt_sopen_005ad2ea(path, oflag, share, 0x1a4)` (arguments pushed right to left). A negative descriptor returns null.
- On success increments `formatter_output_allocations_006afcf8`, fills the caller's file struct: `[+0xc] = flags`, `[+0x10] = fd`, zero at `+0`, `+4`, `+8`, `+0x1c`, and returns the struct pointer in EAX.

The requested signature `void __cdecl child_005a9b90()` is corrected to four arguments returning the file pointer. The first argument is the path (forwarded to `_sopen`), the second the mode string, the third the share flag and the fourth the file struct.

## State ownership

Reused canonical declaration: `formatter_output_allocations_006afcf8` from `porsche/formatter_output.hpp`. New boundary declarations (no registry owner): `crt_sopen_005ad2ea` (the 719-byte CRT open worker, which creates the Win32 file handle) and `crt_fmode_006b002c` (the CRT default-mode global, referenced only from this body).

Owner conflict: none in the registry, but the sibling Run1243 header declares this same boundary as `void* __cdecl callee_005a9b90(void*, void*, void*, int)` and treats the first argument as a stream. This body proves the first argument is forwarded as the `_sopen` path, so that sibling declaration is stale; the sibling packet's stub is unaffected because it ignores the value.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-5a9b90-1248/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 18/18 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the mode strings exercise every parser branch, `_fmode` takes 0/0x4000/0x8000, and the `_sopen` stub logs all four arguments and returns negative, zero or positive descriptors. Each case compares the ordered stub log with arguments, the whole arena, the CRT globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the read/write/append flags, mode termination, text/commit flags, binary clear, permission mode, share argument, open result check, allocation count, descriptor fd/flags, plus flags and guard, default `_fmode`, null return and the parse-stop flag.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callee `005ad2ea` (the CRT open worker) and the unowned `_fmode` global `006b002c`. No startup or gameplay acceptance.
