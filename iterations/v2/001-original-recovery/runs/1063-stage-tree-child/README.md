# Run1063: stage tree child

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 3-byte body at `00455250..00455252`, the unowned callee that Run1059 exposed from the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and exit. `__fastcall`, one ECX receiver, no stack arguments, no locals.

## Recovered behavior

`mov eax, dword ptr [ecx]` then `RET`: returns the first dword of the receiver object and touches nothing else. Both callers discard or forward the value - `004551e0` at `00455230` and `00455430` at `0045546a`, which feeds it into ECX of the next call.

## State ownership

No absolute data operands, no boundary calls and no new storage. The function is a leaf.

Naming: Run1059 used `scene_map_head_00455250` in its run header. This packet uses `sim_stage_tree_child_00455250`; the name is by call-site use and is not yet proved by an owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-stage-tree-child-1063/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the receiver offset and the words at `[self-4]`, `[self]`, `[self+4]` and `[self+8]` (scenario 0 stores a null first word). Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the next word, the previous word, the third word and returning the receiver itself. No attempt was lost: the run passed on attempt 001.

## Frontier

No unowned callees: the body is a leaf. No owner conflict: no registry row and no shared header declares `00455250`; the only declaration is Run1059's run-local header. Not admitted: no startup or gameplay acceptance.
