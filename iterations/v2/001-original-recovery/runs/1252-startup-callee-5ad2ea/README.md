# Run1252: startup callee 005ad2ea

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 19 mutations detected.

One 719-byte body at `005ad2ea..005ad5b8`, an unowned callee of the `00414db0` startup-branch closure (the CRT `_sopen` worker already declared as a boundary `crt_sopen_005ad2ea` by Run1248). [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the call/data relocations. The registry had no owner for `005ad2ea` in `source/recovered/functions.json` and no recovered source defines it. Attempts 001-003 are preserved failures: a fixture compile error (`auto` with mixed `uint32_t`/`int32_t`), then one undetected mutant each (the append-seek and append-clear branches were not reached by the first scenario table).

## Recovered behavior

`int __cdecl child_005ad2ea(const char* path, int oflag, int shflag, int pmode)`.

The requested signature `void __cdecl child_005ad2ea()` is corrected: the body reads four stack arguments (`path`, `oflag`, `shflag`, `pmode`), returns a descriptor or -1 in EAX and returns with `ret` (caller cleanup).

- Initializes `SECURITY_ATTRIBUTES` at `[ebp-0x1c]` (length 12, null descriptor, inherit flag 1 unless `oflag & _O_NOINHERIT`), and a descriptor-flags byte: `0x10` for no-inherit, plus `0x80` when `oflag` carries neither `_O_TEXT` nor `_O_BINARY` and the default-mode global `006b0054` is not `_O_BINARY`.
- Maps `oflag & 3` to `GENERIC_READ`/`GENERIC_WRITE`/`GENERIC_READ|GENERIC_WRITE`, `shflag` `0x10/0x20/0x30/0x40` to the Win32 share mode, and `oflag & 0x700` to the creation disposition (`OPEN_EXISTING`, `OPEN_ALWAYS`, `CREATE_ALWAYS`, `CREATE_NEW`, `TRUNCATE_EXISTING`). An unsupported access, share or disposition sets errno to `0x16` (EINVAL), doserrno to 0 and returns -1.
- Builds the Win32 flags from `_O_CREAT`/pmode masked by `006afca8` (read-only attribute when the write permission bit is absent), `_O_TEMPORARY` (`FILE_FLAG_DELETE_ON_CLOSE` plus a descriptor byte bit), `_O_SHORT_LIVED` (`FILE_ATTRIBUTE_TEMPORARY`), `_O_SEQUENTIAL` and `_O_RANDOM`.
- Allocates a descriptor (`formatter_lowio_allocate_005ab4c6`); -1 sets errno `0x18` (EMFILE), doserrno 0 and returns -1. Then calls `CreateFileA`; failure maps `GetLastError` through `formatter_output_map_error_005a662b` and returns -1.
- `GetFileType` 0 closes the handle and takes the error path; 2 or 3 add `0x40` or `0x08` to the descriptor flags. The handle is attached (`formatter_lowio_attach_005ab5e9`) and the flags byte is stored in the descriptor record selected by `formatter_cleanup_handle_table_006c01e0[fd >> 5][(fd & 31) * 36]`.
- For `_O_RDWR` descriptors that need text and append positioning, it seeks to the end (`formatter_output_seek_inner_005a9b1d`), reads one byte (`child_005a78eb`), optionally pads the file with zeros (`child_005ae591`), re-seeks to 0, and finally marks the descriptor append-clear or append-mode before unlocking (`formatter_lowio_unlock_005ab785`) and returning the descriptor.

## State ownership

Reused canonical declarations: `formatter_lowio_errno_005a669e`, `formatter_lowio_doserrno_005a66a7`, `formatter_lowio_allocate_005ab4c6`, `formatter_lowio_attach_005ab5e9` and `formatter_lowio_unlock_005ab785` from `porsche/formatter_lowio.hpp`; `formatter_output_map_error_005a662b` and `formatter_output_seek_inner_005a9b1d` from `porsche/formatter_output.hpp`; `formatter_cleanup_handle_table_006c01e0` from `porsche/formatter_cleanup.hpp`. `crt_close_005a7568` reuses the Run838 declaration `int __cdecl crt_close_005a7568(std::uint32_t)` (its header is not shared).

New boundary declarations (no registry owner): `crt_default_mode_006b0054` (the text/binary default consulted by the `_O_TEXT`/`_O_BINARY` fallback; distinct from Run1248's `crt_fmode_006b002c`, and neither has a canonical owner), `crt_umask_006afca8` (the pmode mask), `child_005a78eb` (473-byte CRT read-like worker, `(fd, buffer, count) -> int`) and `child_005ae591` (293-byte CRT worker, `(fd, handle) -> int`), plus the IAT slots `import_CreateFileA_005b21fc`, `import_GetLastError_005b213c`, `import_GetFileType_005b20e0` and `import_CloseHandle_005b2164`.

No owner conflict for `005ad2ea`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-5ad2ea-1252/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 19/19 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; `oflag`, `shflag`, `pmode`, the default-mode and umask globals, the descriptor bank table, the error cells, both seek results, the read/write helpers and every Win32 answer are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, the CRT globals and error cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the no-inherit flag, default-mode check, text flag, access mapping, share mapping, creation disposition, umask complement, permission branch, CreateFileA access/share/flags arguments, allocation result check, descriptor flag byte, append seek origin, seek result check, doserrno check, file-type text/binary bits and the append-clear bit.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a78eb` and `005ae591`, the unowned globals `006b0054` and `006afca8`, and the four KERNEL32 IAT imports; `005a669e`, `005a66a7`, `005ab4c6`, `005ab5e9`, `005ab785`, `005a662b`, `005a9b1d`, `005a7568` and `006c01e0` are owned. No startup or gameplay acceptance.
