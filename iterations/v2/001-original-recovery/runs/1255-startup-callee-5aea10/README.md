# Run1255: startup callee 005aea10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 19 mutations detected.

One 97-byte body at `005aea10..005aea70`, an unowned callee of the `00414db0` startup-branch closure, used as the CRT descriptor mode switch (`_setmode` shape) by `005ae591` and other lowio paths. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the call/data relocations. The registry had no owner for `005aea10` in `source/recovered/functions.json` and no recovered source defines it; the catalog marks it `unrecovered`.

## Recovered behavior

`std::int32_t __cdecl child_005aea10(std::uint32_t fd, std::uint32_t mode)`. The requested signature `void __cdecl child_005aea10()` is corrected: the body reads two stack arguments and returns a value in EAX with a plain `RET` (caller cleanup).

- Indexes the descriptor bank: `formatter_cleanup_handle_table_006c01e0[fd >> 5]` selects a bank, `(fd & 0x1f) * 0x24` selects the descriptor, and byte `+4` is the CRT file-status flag (bit 0x80 is FTEXT).
- Reads the old flag byte and isolates bit 0x80.
- `mode == 0x8000` (O_BINARY) clears the text bit; `mode == 0x4000` (O_TEXT) sets it. Any other mode stores EINVAL (0x16) through the errno cell `formatter_lowio_errno_005a669e` and returns -1.
- Otherwise it writes the updated flag byte and returns the previous mode: 0x4000 (O_TEXT) when the text bit was set, 0x8000 (O_BINARY) when clear. That is the MSVC `_setmode` return contract.

## State ownership

Reused canonical declarations: `formatter_lowio_errno_005a669e` from `porsche/formatter_lowio.hpp` (registry owner `formatter_crt_runtime.cpp` at `005a669e`) and `formatter_cleanup_handle_table_006c01e0` from `porsche/formatter_cleanup.hpp`. No new boundary declarations and no duplicate global storage: the fixture binds the canonical symbols.

No owner conflict for `005aea10`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-callee-5aea10-1255/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 19/19 mutations detected**. Four x87 control words cross 20 scenarios that vary the file id (spanning several bank and slot indices), the mode (binary, text and invalid) and the descriptor text bit. The descriptor bank, the errno cell and the flag bytes are scenario-driven; the errno call logs its arguments. Each case compares the ordered log, the whole arena, the errno cell, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the slot mask, the bank shift, the descriptor stride, the binary constant, the flag read/write offsets, the old-mode mask, both mode comparisons, both mode branches, the bit set/clear, the mode-mapping arithmetic, the flag store, the return mask and bias, and the invalid-mode errno and result.

Dropped control (attempt 003): `file-id-source` (`[esp + 4]` to `[esp + 8]`). Using the mode as the file id drives the bank index out of the 64-entry table and the differential run faults instead of diverging cleanly. Attempts 001 and 002 are preserved as a fixture compile error (helper used before declaration) and a call-patch offset error (0x52 vs the opcode offset 0x51).

## Admission

Not admitted: this packet proves the body against bound boundaries. The only direct callee, `005a669e`, is already owned, so admission exposes no unowned callee; the errno cell and the descriptor-bank storage remain runtime owners bound through their canonical declarations. No startup or gameplay acceptance.
