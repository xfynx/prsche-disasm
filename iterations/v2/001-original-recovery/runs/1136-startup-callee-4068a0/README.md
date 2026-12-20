# Run1136: startup callee 004068a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 11 mutations detected.

One 73-byte body at `004068a0..004068e8`, an unowned callee of the startup path, reached from the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `004068a0`.

## Recovered behavior

`void __cdecl child_004068a0()`. Saves `ECX`, clears the global dword `005e7550`, and seeds the saved slot with 1. It then fills the 19-dword table `005e7554..005e759f`: each iteration loads the counter with `fild`, divides the float constant `005b24a8` by it (`fdivr`), increments the counter and the destination pointer, and stores the quotient; the loop ends when the pointer reaches `005e75a0`. Afterwards it calls `0040e670`, `004031f0` and `00516950` in that order, restores `ECX` and returns. `005e7550` is only cleared, never incremented.

## State ownership

`00516950` is the owned no-op `startup_service_noop_00516950` (`startup_service_516950.cpp`). The other two endpoints `0040e670` and `004031f0` are unowned; the fixture stubs them as logging boundaries. No registry owner exists for the `.data` group `005e7550`, `005e7554..005e75a0` or the float `005b24a8`; [the layout header](startup_callee_4068a0_layout.hpp) is proof-only and reproduces the original offsets (`count +0`, `value +4`, `end +0x50`) so the table boundary is exact. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4068a0-1136/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected**. Four x87 control words cross 20 scenarios with distinct nonzero divisors and seeded group contents; each case compares the ordered endpoint log, the whole reciprocal group, the divisor cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the count clear, the seed, the table stride, the counter step and source, the end bound, the divide direction, the store offset, the loop condition and both call targets. No control was dropped.

Not admitted: this packet proves the body against stub boundaries; admission would expose the still-unowned callees `0040e670` and `004031f0`. No startup or gameplay acceptance.
