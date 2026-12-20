# Run1057: scene entry unlink

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 8-byte body at `004562f0..004562f7`, an unowned callee exposed by Run1048 in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`mov eax, [esp + 4]; add eax, 8; ret`. Returns the node pointer advanced by eight bytes, i.e. the address of the link field at offset 8 of the node record. `RET` with no argument cleanup, so the single pointer argument is caller-cleaned (`__cdecl`). No calls, no absolute data and no storage.

## State ownership

No globals, no data and no callee boundaries. The name `scene_node_link_004562f0` with `void* __cdecl (void*)` follows Run1048's run-local declaration; there is no shared owner yet. The registry has no entry for this address.

Discrepancy recorded: Ghidra's automatic declaration export infers `__stdcall int FUN_004562f0(int)`. The body reads `[esp + 4]` and returns with a plain `ret`, which is `__cdecl` with one argument returning a full pointer in EAX; the inferred stdcall clean-up is not present in the code.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-scene-entry-unlink-1057/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected**. Four x87 control words cross 20 scenarios with a scenario-dependent node pointer into a filled arena. Each case compares the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `argument-offset` (`[esp + 4]` -> `[esp + 8]`) and `link-bias` (`add eax, 8` -> `add eax, 7`).

Not admitted: the caller `00455ff0` (Run1048) is itself unadmitted, and admission would expose no new name from this leaf. No startup or gameplay acceptance.
