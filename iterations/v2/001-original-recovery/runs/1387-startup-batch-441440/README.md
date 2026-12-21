# Run1387: startup batch 441440

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 48-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 48-byte body at `00441440..0044146f`, listed as `?callee_00441440@porsche@@YAXPAX000@Z`. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations.

## Recovered behavior

The decorated name claims `void __cdecl (void*, void*, void*, void*)`. The body reads three of those arguments: `EDX` is the source cursor (`[esp+4]`), `EBX` becomes the end cursor (`[esp+8]` after the `push ebx`), and `EAX` is the destination cursor (`[esp+0xc]` at entry). While the source cursor differs from the end cursor it copies `0x12` dwords (`0x48` bytes) with `REP MOVSD` when the destination is non-null, then advances both cursors by `0x48`. The fourth argument is never read. `EAX` ends at the advanced destination cursor. `RET` (cdecl).

## State ownership

Writes only the destination range inside the fixture arena; source, end and destination are proof-only transport, not claimed production objects. No globals and no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-batch-441440-1387/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with disjoint, overlapping and aliased arena placements and non-periodic fills. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `destination-stride` (`add eax, 0x48` -> `0x44`), `copy-count` (`mov ecx, 0x12` -> `0x11`), `copy-guard` (`test eax, eax` -> `test eax, 1`), `source-pointer` (`mov edx, [esp+4]` -> `[esp+8]`), `stack-cleanup` (`ret` -> `ret 4`). No control was dropped.

Attempt 001 is preserved. It faulted in the original body when a scenario combined a null destination with a non-empty range: the guard only skips the first copy, so the second iteration wrote through `0x48` and raised an access violation. The scenario now uses a second non-null arena region.

Not admitted: no unowned callee is exposed. No startup or gameplay acceptance.
