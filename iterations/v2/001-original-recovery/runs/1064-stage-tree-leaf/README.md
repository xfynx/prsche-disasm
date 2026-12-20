# Run1064: stage tree leaf

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 4 mutations detected.

One 17-byte body at `00455810..00455820`, exposed as an unowned callee by Run1059 in the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the single call relocation.

## Recovered behavior

`mov edx,[esp+4]` loads the one stack argument, `push ecx` saves the receiver, and `mov eax,esp; mov [eax],edx` replaces that saved slot with the argument. `call 0043fa80` then runs with the receiver still in ECX and the argument at `[esp]`; `0043fa80` consumes the argument and returns with `ret 4`. The wrapper returns the callee result in EAX and cleans its own argument with `ret 4`.

## State ownership

No data globals are read or written. The receiver is treated as opaque and only forwarded. New unowned boundary: `sim_stage_tree_insert_0043fa80` (ECX receiver plus one stack argument, callee-cleaned). Its transitive callees `0043fae0`, `005322b0` and `005322c0` (the latter two are the recorded heap enter/leave locks) remain unowned as well.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-stage-tree-leaf-1064/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with scenario-dependent receiver/argument arena pointers and a logging stub for `0043fa80`. Each case compares the ordered boundary log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: it passed the wrong call offset (`0x00a`, the rel32 field) to `patch_call` instead of the opcode offset (`0x009`), so the raw call identity check failed. Kept mutation controls: `forward-argument`, `receiver-slot`, `argument-source`, `stack-cleanup`.

Not admitted: the grouped build would expose the still-unowned `0043fa80` and its tree/lock closure. No startup or gameplay acceptance.
