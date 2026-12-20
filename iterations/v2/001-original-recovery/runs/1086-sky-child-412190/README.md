# Run1086: sky child 00412190

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 22-byte body at `00412190..004121a5`, `void __cdecl child_00412190()`, plain `RET`. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Reads the frame-control enable word `005e940c`; when nonzero it pushes the index word `005e9410`, calls `input_slot_continue_ff_00533360(index)`, discards the argument with `pop ecx`, and returns. When the enable word is zero it returns without a call.

## State ownership

Reused canonical owners: `frame_control_enabled_005e940c` and `frame_control_index_005e9410` (`frame_loop_clusters_400.hpp`); `input_slot_continue_ff_00533360` is declared only in the Run683 header (`input_ff_render_leaves_683.hpp`) with no shared owner. No owner conflicts for this body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-child-412190-1086/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with the enable word alternating zero/nonzero and the index word varying. Each case compares the ordered endpoint log with arguments, both data globals, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Not admitted: the grouped build would expose the still-unowned callee `00533360`.
