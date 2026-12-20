# Run1253: startup callee 005ae591

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 21 mutations detected.

One 293-byte body at `005ae591..005ae6b5`, an unowned callee of the `00414db0` startup-branch closure, called by the Run1252 `_sopen` worker `005ad2ea`. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the call/data relocations. The registry had no owner for `005ae591` in `source/recovered/functions.json` and no recovered source defines it. Run1252 had declared it only as a boundary stub.

## Recovered behavior

`int __cdecl child_005ae591(std::uint32_t fd, std::int32_t size)`.

The requested signature `void __cdecl child_005ae591()` is corrected: the body reads two stack arguments (`fd` at `[ebp+8]`, `size` at `[ebp+0xc]`), returns 0 or -1 in EAX and returns with `ret` (caller cleanup). The Run1252 context "(fd, handle)" is only half right: the second argument is a requested length compared with the current file position, not an OS handle.

- Reserves a 0x1004-byte frame through the alloca probe `005a1e90` (size in EAX), keeping EBX/ESI and using EDI only inside the post-check path.
- Saves `tell = _lseek(fd, 0, SEEK_CUR)`; -1 returns -1 immediately.
- Reads `end = _lseek(fd, 0, SEEK_END)`; -1 returns -1 immediately.
- `delta = size - end`. Zero or negative takes the shrink path; positive takes the grow path.
- Grow path: zeroes a 0x1000 stack buffer (`formatter_crt_memset_005abe90`) once, switches the descriptor to binary mode (`crt_setmode_005aea10(fd, 0x8000)`) and remembers the previous mode. It then writes `min(delta, 0x1000)`-sized chunks through `formatter_output_write_inner_005a9eae`, subtracting each written count, until the remaining delta is non-positive. A write of -1 sets the failure result and, when `doserrno == 5` (ERROR_ACCESS_DENIED), sets errno to `0xd` (EACCES). It then restores the previous descriptor mode.
- Shrink path: seeks to `size` (`SEEK_SET`), resolves the OS handle (`formatter_lowio_handle_005ab6e4`), and calls `SetEndOfFile` through IAT `005b2240`. Failure (the return is folded to 0 for success, -1 for failure) sets errno `0xd` and doserrno to `GetLastError()`.
- Finally re-seeks to the saved position, restores EDI in the common path and returns the failure flag (0 on success, -1 on failure).

## State ownership

Reused canonical declarations: `formatter_output_seek_inner_005a9b1d` and `formatter_output_write_inner_005a9eae` from `porsche/formatter_output.hpp`; `formatter_crt_memset_005abe90`, `formatter_lowio_errno_005a669e` and `formatter_lowio_doserrno_005a66a7` from `porsche/formatter_crt_runtime.hpp`/`formatter_lowio.hpp`; `formatter_lowio_handle_005ab6e4` from `porsche/formatter_lowio.hpp`; `render_win_last_error_005b213c` from `porsche/render_loader.hpp` (the function behind the GetLastError IAT slot).

New boundary declarations (no registry owner): `callee_005a1e90` (the alloca probe, size in EAX, modeled in the fixture as pop-return/move-ESP/push-return as in Run1150), `crt_setmode_005aea10(fd, mode) -> previous mode` (descriptor flag byte in the lowio table, bit 0x80 set for `0x8000`, cleared for `0x4000`, invalid modes set errno EINVAL), and `import_SetEndOfFile_005b2240` (the KERNEL32 IAT slot; the GetLastError slot is reached through the canonical `render_win_last_error_005b213c` declaration plus a fixture slot).

No owner conflict for `005ae591`. Note that Run1252's boundary stub types the second argument as `std::uint32_t`; this packet types it `std::int32_t` (same register width, signed comparisons in the body).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5ae591-1253/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; `fd`, `size`, every seek answer, the mode answers, the write counts, the error cells and the Win32 answers are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, the error cells, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The 20 scenarios cover: both early seek failures, equal size, grow by one chunk and by several chunks, partial writes, write failure with doserrno 5 and with another doserrno, shrink success and shrink failure, and the restore seek. Mutants cover the seek origins (current/end/restore/shrink), both seek result checks, the size source, the delta arithmetic, the chunk size, the setmode mode, the saved mode, the doserrno test, both errno stores, the grow failure flag, the SetEndOfFile result mapping, the end-of-file error branch, the handle argument, the returned value and the equal-size branch.

## Admission

Not admitted: this packet proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a1e90` (alloca probe) and `005aea10` (setmode), and the IAT slots `005b2240` (SetEndOfFile) and `005b213c` (GetLastError); `005a9b1d`, `005a9eae`, `005abe90`, `005a669e`, `005a66a7` and `005ab6e4` are owned. No startup or gameplay acceptance.
