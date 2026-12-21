# Run1287: startup-branch session extension D tick `00403e40`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 014: PASS, 3 mutations detected.

One 4705-byte body at `00403e40..004050a1` (1562 instructions, 11 `ret` exits, one absolute switch table at `004050a4`), an unowned callee of the `00414db0` startup branch. [Scope evidence](scope-evidence.json) pins every instruction, all 98 direct-call relocations, all 75 data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00403e40`; the recovered tree has no definition, only the Run889 declaration and a Ghidra-inferred prototype.

## Recovered behavior

`void __fastcall session_extension_d_tick_00403e40(void* self, void* unused_edx)`.

- Entry stores zero into `[self+4]+0x534` and `+0x530`, calls `00405110(self)`, then dispatches on `[self+0xc]` through the 10-entry table at `004050a4` (bound check `> 9` goes to the shared tail `00405092`).
- The body is a state machine over one session-extension object. Cases 0..5 and 9 finish, start, release or advance sub-objects held at `[self+8]` and `[self+0x58]`, driven by the substate `[self+0x20]` and the slots `[self+0x18]`, `[self+0x1c]`, `[self+0x24]`, `[self+0x54]`, `[self+0x5c]`, `[self+0x60]`, `[self+0x64]`, `[self+0x68]`.
- Objects are allocated through `0040b530` and constructed through `0040b510`, `0040b5d0`, `0040de10`, `0040e180`, `0040cb60` or `0040dba0`; the old `[self+8]` is released through its vtable slot 1 (the body stores the absolute vtable `005b252c` into each new object).
- Case 4 additionally walks the route registry `005e8c00` (count `005e8bfc`) comparing `[object+0xec0]` magnitudes against `005b23f8`/`005b2470`, and looks up `005e6774[[object+0x520]]`. Case 5 walks `005e8e2c` (count `005e8ae8`) and compares track record floats against `00628bc0` records.
- x87 is used for the tick-rate scaling (`fild [005e7540]`, `fmul [sub+0x24]`, `fdivr [005b24a8]`, `fmul [005b2480]`/`[005b2520]`), for the signed magnitude compares (`fchs` + `fcomp`), and for the two record scans (`fimul`, `fcompp`). The random state `005d1028 x 005d102c` is advanced and masked to 16 bits, with the product stored to `00655a0c`.

## State ownership

The `self` object, the context object at `[self+4]`, the extension object at `[self+8]`, the sub-object at `[self+0x58]`, the `+0xed4` target, the route registry entries, the primary list and the type table are all proof arena offsets. `rectangle_zero_005b23f8`, `session_tick_scalar_005b2470`, `_DAT_005b24a8`, `session_random_state_005d1028`, `session_random_multiplier_005d102c`, `session_ext_scale_005e7540`, `session_ext_primary_count_005e8ae8`, `application_audio_source_storage_005e8bfc`, `route_object_registry_table_005e8c00`, `session_ext_primary_list_005e8e2c`, `startup_sequence_word_00606ac4`, `track_road_data_00628bc0`, `data_00657430` and the `005cbee8`/`005cbea0` record tables reuse canonical names from earlier runs with run-local storage. Every endpoint is a logging stub. No production layout is claimed.

## Owner conflicts

The Run889 declaration `void __fastcall session_extension_d_tick_00403e40(void* self, void* unused_edx);` is kept exactly. `prototypes.h` (Ghidra inference) names the entry `FUN_00403e40(int param_1)`. No registry owner exists.

## Translation note

The body dispatches through the absolute table at `004050a4` (`jmp dword ptr [eax*4 + 0x4050a4]`). The original copy keeps the instruction with its displacement relocated to a fixture array (`session_extension_d_switch_table_004050a4`); the C++ translation expands it into an ordered compare chain over the same 10 original targets (cases 6, 7 and 8 all select the shared tail `00405092`). Every other instruction is preserved one-for-one, including the x87 sequence.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 014 receipt](../../../../../local/experiments/v2-startup-batch-403e40-1287/014/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`switch-bound`, `entry-state`, `case4-compare`). Four x87 control words cross 20 scenarios that vary the dispatch state `[self+0xc]`, the substate, the `005e6774`/registry indices, the context flag words, the float cells and the record tables. Every one of the 98 calls and 75 data sites is patched and identity-checked. Each case compares the ordered stub log with arguments, the global cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG. EAX is not compared because the body returns void.

Dropped controls: `context-field`, `context-field-2`, `branch-flag`, `random-mask`, `fpu-scale` and `random-product` were non-material (their stores were overwritten, their branch outcome was unchanged, or the path was not reached by the scenarios), so they were removed instead of kept as false controls.

No startup or gameplay acceptance.
