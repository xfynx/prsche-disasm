# Run1143: closure callee 0049c460

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 13-byte body at `0049c460..0049c46c`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0049c460`.

## Recovered behavior

`void __cdecl child_0049c460()`. Loads `00628f88`, passes it to `0059ecd0`, pops the argument slot and returns. It is the release counterpart of the `00628f88` allocation in `0049c3a0`.

## State ownership

Reuses the registry-owned, native-differential-verified `context_table_release_0059ecd0` (canonical `context_effects.hpp`). The `00628f88` cell has no registry owner; the fixture declares it as proof-only transport. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-49c460-1143/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios with distinct `00628f88` values; each case compares the ordered endpoint log with arguments, the global cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the pushed source, the loaded value and a duplicated release call. No control was dropped.

Not admitted: this packet only proves the body against a stub boundary. No startup or gameplay acceptance.
