# Run1141: closure callee 0049c3a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 6 mutations detected.

One 145-byte body at `0049c3a0..0049c430`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0049c3a0`.

## Recovered behavior

`void __cdecl child_0049c3a0()`. Reserves 0x50 bytes of stack and saves ESI.

- Formats a string into the stack buffer with `005a0fbf(buffer, 005cc588, [0065b348], 005d0c4c)`.
- Parses it with `0059ddd0(buffer+0x10)`; a non-positive result returns immediately.
- Allocates `0059ecb0(result, 1, 005d0c40)` and stores the pointer in `00628f88`, then loads the resource with `0059db50(buffer+0x14, allocated, result)`.
- On a positive load result it computes `result * 0x6c16c16d >> 32`, folds the high half back into a rounded average (`(result - high)/2 + high >> 8`), stores `00628f88` in `00628f84` and the average in `00628f80`.
- Otherwise it releases `00628f88` through `0059ecd0` and returns.

The body returns void; `EAX` holds the last helper result. `ESP` is balanced on every path and ESI is restored.

## State ownership

Reuses registry-owned callees: `formatter_entry_005a0fbf` (canonical `formatter_entry.hpp`), `application_context_member_block_0059ecb0` (`application_context_base.hpp`) and `context_table_release_0059ecd0` (`context_effects.hpp`).

New boundary declarations (no registry owner): `callee_0059ddd0` (cdecl, one argument, int result) and `resource_loadat_quiet_0059db50` (cdecl, three arguments, uint32 result; canonical declaration from Run658).

The four `.data` dword cells and the three string constants have no registry owner; the fixture declares them as proof-only transport and does not claim a production layout. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-closure-callee-49c3a0-1141/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios whose gate, size and loaded values cover zero, low bits, sign and high-bit patterns; each case compares the ordered endpoint log with arguments, all global cells, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: it failed with `divergence arena capacity` because the member-block stub reserved the raw size argument; the stub now caps the arena reservation to a fixed proof block with no change to the translation.

Mutations cover the first gate (`jle`/`jl`), the heap argument, the division magic, the average shift, the load gate mask and the stored count source. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned direct callee `0059ddd0`. No startup or gameplay acceptance.
