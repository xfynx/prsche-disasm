# Run1046: stage block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 55-byte body at `004553f0..00455426`, a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

If the tree root `00627df0` is nonzero, calls `00455430` with it in ECX and frees it through `0059f050`. Then, if the group root `006221d8` is nonzero, calls `0059f1c0` with it in ECX and frees it through `0059f050`. Neither global pointer is cleared, so both are left dangling after release. `RET`.

## State ownership

It reuses the canonical `scene_stage_tree_root_00627df0` and `scene_stage_group_root_006221d8` (research ownership candidates from Run721) and the registered `application_release_0059f050`. `teardown_secondary_destroy_0059f1c0` is declared in Run701/Run707 headers but has no provider in the shared include; `scene_stage_tree_collect_00455430` is a new name. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-stage-block-release-1046/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that vary both global pointers between set and clear. Each case compares the ordered endpoint log and arguments, both pointer states, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both null gates, both pointer loads, both callee arguments and both release arguments.

## Frontier

`0059f050` is a registered function provider. Admission would expose two unowned names: `00455430` (317-byte `__fastcall` tree walker with one ECX parameter, no canonical owner) and `0059f1c0` (5-byte thunk to `0053f120`, also unowned in the shared include). Both global pointers are Run721 research ownership candidates that were explicitly "not on the game graph", so their owner types are not yet canonical.

Naming: Run976 retained this same address as the typed boundary `scene_teardown_sub_004553f0`; this packet uses `sim_stage_block_release_004553f0`. `00455430` is named `scene_stage_tree_collect_00455430` here for the first time, by the tree-walking behavior of its body; the name is not yet proved by an owner.

Not admitted: no startup or gameplay acceptance.
