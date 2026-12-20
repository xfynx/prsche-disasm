# Run1247: startup callee 005a9d00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 11 mutations detected.

One 200-byte body at `005a9d00..005a9dc7`, an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the call/data relocations. The registry had no owner for `005a9d00` in `source/recovered/functions.json` and no recovered source defines it. Attempts 001 and 002 are preserved failures: a fixture compile error and a call-opcode offset that used the relocation offset instead of the opcode offset.

## Recovered behavior

`void* __cdecl callee_005a9d00()`.

- Acquires CRT stream lock 2 (`exit_registry_lock_api_005a4ba4(2)`), walks `crt_piob_006c0508[0..crt_nstream_006c1520)` and releases lock 2 on return.
- For each non-null descriptor (`flags = byte[+0xc]`): if `flags & 0x83` is set it is skipped; otherwise the index lock is taken (`formatter_stdio_lock_index_005a3719`), the descriptor is re-read and, if still unlocked, it is selected; a descriptor that became locked is unlocked (`formatter_stdio_unlock_index_005a376b`).
- A null slot allocates 0x38 bytes (`exit_registry_malloc_005a3be5`), stores it in the slot, initializes the critical section at `+0x20` (`InitializeCriticalSection`) and enters it (`EnterCriticalSection`).
- A selected descriptor gets `[+0x10] = -1` (OR with all ones) and zero at `+0`, `+4`, `+8`, `+0xc`, `+0x1c`; the descriptor pointer is returned in EAX (null when none was selected).

The requested signature `void __cdecl child_005a9d00()` is corrected: the body takes no arguments and returns the descriptor pointer in EAX. It matches the sibling Run1243 declaration `void* __cdecl callee_005a9d00()`.

## State ownership

Reused canonical declarations: `exit_registry_lock_api_005a4ba4`, `exit_registry_unlock_api_005a4c05` and `exit_registry_malloc_005a3be5` from `porsche/exit_registry.hpp`; `formatter_stdio_lock_index_005a3719` and `formatter_stdio_unlock_index_005a376b` from `porsche/formatter_stdio.hpp`. New boundary declarations (no registry owner): `crt_nstream_006c1520` and `crt_piob_006c0508` (same names as the Run838 CRT-shutdown packet), plus the two IAT slots `import_InitializeCriticalSection_005b207c` and `import_EnterCriticalSection_005b2078`.

No owner conflict for `005a9d00`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-5a9d00-1247/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the stream table, descriptor flags, allocation result and lock stubs are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, the global pointer state, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the loop bound, descriptor flag mask, locked branch, allocation size, slot scale, descriptor field, initial sentinel, result null check, release lock id, return value and selected slot.

## Admission

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callees `005a3719` and `005a376b` (declared in `formatter_stdio.hpp` but absent from the registry); `005a4ba4`, `005a4c05` and `005a3be5` are owned, and the two critical-section references are platform IAT imports. No startup or gameplay acceptance.
