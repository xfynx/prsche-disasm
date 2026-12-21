# Run1388: startup batch 40e330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 55-byte body and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 55-byte body at `0040e330..0040e366`, listed as `?startup_403e40_call_0040e330@porsche@@YIIPAX0M@Z`. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and both relocations (call at `+0x9`, float cell at `+0xf`).

## Recovered behavior

`ECX` is the receiver. Loads `[ecx+8]` and `[ecx+4]`, then calls `0040e740` as cdecl with `[ecx+4]` first and `[ecx+8]` second. The returned `ST(0)` is compared with `rectangle_zero_005b23f8`; if it is less, it is negated (`fchs`). The value is then compared with the stack float argument (`[esp+4]`): returns 1 when it is less than the argument, otherwise 0. `RET 4` cleans the float argument. The requested `unsigned int __fastcall (void*, void*, float)` signature matches the body.

## State ownership

Reads only `rectangle_zero_005b23f8` (canonical owner Run382 `rectangle.hpp`) and the receiver fields; the receiver is fixture transport. The `0040e740` endpoint is a logging stub that returns a scenario-selected float.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-40e330-1388/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with varying receiver fields, stack float bits and global cell values. Each case compares the ordered call log with arguments, the global state, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept controls: `abs-branch` (`test ah, 1` -> `2` on the second test), `compare-operand` (`fcomp [esp+4]` -> `[esp+8]`), `return-one` (`mov eax, 1` -> `0`), `stack-cleanup` (`ret 4` -> `ret`), `argument-load` (`mov eax, [ecx+8]` -> `[ecx+0xc]`). No control was dropped.

Not admitted: admission would expose the still-unowned callee `0040e740` (`startup_403e40_call_0040e740`, declared in Run1287 but unresolved in build-016). No startup or gameplay acceptance.
