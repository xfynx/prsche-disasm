# Run1241: startup callee 005a33d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempts 001 (fixture compile: unqualified handle-table name) and 002 (data relocation not patched, access violation) failed and are preserved; attempt 003 passed with 6 mutations detected.

One 353-byte body at `005a33d0..005a3531`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the six relocations (four calls, two handle-table references). The registry had no owner for `005a33d0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`int __cdecl callee_005a33d0(void* stream)`.

- Seeds `esi` from the descriptor handle at `[stream+0x10]`, clamps a negative buffered count at `[stream+4]` to zero, and asks `formatter_cleanup_file_aux_005a9ab8(handle, 0, SEEK_CUR)` for the current position.
- On a negative result it returns `-1` after storing `0x16` through `formatter_lowio_errno_005a669e()` when the descriptor is neither unbuffered nor in an error state.
- Otherwise it computes the available byte span from the buffer base `[stream+8]` and end `[stream]`, counts newlines, and (when the descriptor is buffered) reconciles buffered data with the file position: a second `formatter_cleanup_file_aux_005a9ab8` call either shifts the position or re-seeks, and the final result is the newline-adjusted span plus the pending count.
- Per-file state is read through the `006c01e0` handle table (`formatter_cleanup_handle_table_006c01e0`), indexing `[id>>5]` and byte `36*(id&31)+4` for the buffered/error flags.

## State ownership

Reused canonical declarations: `formatter_cleanup_file_aux_005a9ab8` and `formatter_cleanup_handle_table_006c01e0` from `porsche/formatter_cleanup.hpp`, `formatter_lowio_errno_005a669e` from `porsche/formatter_lowio.hpp`. The packet defines no duplicate global storage; the fixture binds the handle table to arena storage.

No owner conflict for `005a33d0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-5a33d0-1241/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the descriptor, buffer, handle table and errno cell all live in the compared arena, and the three boundary stubs log their arguments and return scenario-dependent values. Each case compares the ordered stub log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the descriptor flag mask, both seek origins, the newline comparison, the errno value and the buffer-base field.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a9ab8` and `005a669e` (declared canonically already) and the `006c01e0` handle table owner. No startup or gameplay acceptance.
