# Run1182: closure callee 005a7886

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 7 mutations detected.

One 101-byte body at `005a7886..005a78ea`, a `00414db0` frontier-closure callee reached from `005a20d0`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the five call plus two data relocations.

## Recovered behavior

`std::int32_t __cdecl child_005a7886(std::uint32_t fd, const void* buffer, std::uint32_t length)` - the CRT low-level write wrapper. It accepts the handle only when `fd < formatter_cleanup_handle_limit_006c02e0` and the descriptor record `formatter_cleanup_handle_table_006c01e0[fd >> 5] + (fd & 0x1f) * 0x24` has bit 0 set in its flags byte at `+4`. For an accepted handle it locks (`formatter_lowio_lock_005ab726`), calls the underlying write `child_005a78eb(fd, buffer, length)`, unlocks (`formatter_lowio_unlock_005ab785`) and returns the write result. Otherwise it stores `9` (EBADF) through `formatter_lowio_errno_005a669e`, clears `formatter_lowio_doserrno_005a66a7` and returns `-1`. No frame; cdecl cleanup by the caller.

## State ownership

Reused canonical `formatter_lowio_lock_005ab726`, `formatter_lowio_unlock_005ab785`, `formatter_lowio_errno_005a669e` and `formatter_lowio_doserrno_005a66a7` (`porsche/formatter_lowio.hpp`), and `formatter_cleanup_handle_limit_006c02e0` / `formatter_cleanup_handle_table_006c01e0` (`porsche/formatter_cleanup.hpp`). Unowned callee declared by this packet: `child_005a78eb(std::uint32_t, const void*, std::uint32_t)`, cdecl 32-bit. `005a7886` was absent from `source/recovered/functions.json`; no owner conflict, though Run1178 declares it as an endpoint in its own local header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-5a7886-1182/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios with handle limits `0`, `1`, `8`, `0x20`, `0x21`, `0x40`, `0x100`, in-use descriptor flags set and clear, out-of-range, equal-to-limit and `0xffffffff` handles, buffer and length variation, and write results -1/0/1/0x40/positive. Each case compares the whole 4 KiB arena (descriptor records, errno cells, buffer and unknown bytes), the ordered callee log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations are material: range branch, descriptor flag mask, descriptor stride, write length argument, return register, errno value and doserrno clear.

Attempt 001 was a compile failure only (missing `using namespace porsche` in the fixture); it is preserved.

Not admitted: no startup or gameplay acceptance. Grouped admission would expose the still-unowned `child_005a78eb`.
