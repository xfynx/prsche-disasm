# Run1165: closure callee 0053c290

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 5 mutations detected.

One 77-byte body at `0053c290..0053c2dc`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0053c290`.

## Recovered behavior

`void __cdecl child_0053c290(void* destination, unsigned int value, unsigned int count)`. Three stack arguments, cleaned by the caller (`ADD ESP,0xc`); no return value.

A fill dispatcher:

- If the global `shared_runtime_word_005deb1c` is non-zero, tail-calls the SSE fill `heap_fill_sse_005b0b00(destination, value, count)`.
- Otherwise, if `copy_flag_005deb18` is non-zero, calls the MMX fill `heap_fill_mmx_005b0a40(destination, value, count)` and then `EMMS`.
- Otherwise calls the scalar fill `heap_fill_scalar_005b0980(destination, value, count)`.

## State ownership

Canonical data names reused from shared headers: `shared_runtime_word_005deb1c` (`shared_runtime_globals.hpp`, also aliased `copy_flag_005deb1c`/`render_display_clock_005deb1c`) and `copy_flag_005deb18` (`heap.hpp`). New boundary declarations (no registry owner yet): `heap_fill_sse_005b0b00`, `heap_fill_mmx_005b0a40`, `heap_fill_scalar_005b0980` (all cdecl, three arguments, matching Run1153's `heap_fill_0053c290` view of this address).

No owner conflict for `0053c290`; Run1153 declared the same address as a boundary under `heap_fill_0053c290`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-closure-callee-53c290-1165/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the two global flags (all four combinations), the destination alignment, the value and the count (including zero). Each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the first flag branch, the second flag branch, the SSE count argument, the `EMMS` and the scalar-path argument order.

Dropped controls: none. Attempt 001 is preserved with a wrong call-opcode patch offset (operand offset used instead of opcode offset); attempt 002 is preserved as a `WinError 740` launch failure of the mutation executable named `flag-dispatch` (renamed `flag-branch`, see the Run581 note).

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned `heap_fill_sse_005b0b00`, `heap_fill_mmx_005b0a40` and `heap_fill_scalar_005b0980`. No startup or gameplay acceptance.
