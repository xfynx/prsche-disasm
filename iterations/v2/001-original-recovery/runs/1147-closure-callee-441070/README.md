# Run1147: closure callee 00441070

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 43-byte body at `00441070..0044109b`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00441070`.

## Recovered behavior

`void __cdecl child_00441070(void* param)`. Allocates 0x60 bytes through `0059ef90`.

- On success constructs the block with `004409d0(self = block, param)` (ECX receiver, RET 4) and stores its result at `006115d8`.
- On failure stores zero at `006115d8`.
- Both paths end in a plain `ret`; no nonvolatile register is touched and ESP is balanced.

## State ownership

Reuses 1 registry-owned callee with its canonical shared-header declaration: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`).

New boundary declaration (no registry owner yet): `callee_004409d0` (`__fastcall` ECX self, one stack argument, RET 4; derived from its disassembled epilogue `ret 4` and its `mov eax, ebx` return). The global cell `006115d8` has no registry owner; the fixture declares it as proof-only transport. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-441070-1147/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected**. Four x87 control words cross 20 scenarios that alternate the allocation gate and vary the parameter pointer. Each case compares the ordered endpoint log with arguments, the global cell, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose `004409d0`, still unowned. No startup or gameplay acceptance.
