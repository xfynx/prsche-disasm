# Run1437: session extension C tick `00406020`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 3 mutations detected.

One 1104-byte body at `00406020..00406470` (nine exits, the switch default block `00406460` after the first RET, and the 7-entry jump table at `00406470`). Ghidra left `00406016..00406490` unindexed, so [original-index-supplement.jsonl](original-index-supplement.jsonl) records the complete raw CFG. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00406020`; the recovered source tree has no definition.

## Recovered behavior

`void __fastcall session_extension_c_tick_00406020(void* self, void* unused_edx)`; the admission decorated name `?session_extension_c_tick_00406020@porsche@@YIXPAX0@Z` matches a thiscall-shaped receiver in `ecx` with no stack arguments.

It is a switch on `self->field_000c` (0..6, jump table `00406470`) that drives a small session-extension state machine. Each arm allocates a 16- or 8-byte object through `0040b530`, optionally binds it with `0040b510`, runs the object's vtable entry 1, calls the frame routine `0049b090`, multiplies the 16-bit LCG state `005d102c * 005d1028` into `00655a0c`, and updates `self->field_0008`/`field_000c`/`field_0018`/`field_001c`. Several arms finish with the sub-tick `0040b4d0`; the arm at `0040627c` reads a 16-byte record indexed by `5 * (int16_t)object->field_0008` through `table_00628bc0` and forwards an x87 product to `0040cb40`.

## State ownership

No heap and no owned tables. The body reads and writes the self object `self+0004/0008/000c/0018/001c`, its child object `field_0004` (`0008`, `052c`, `0530`, `0534`, `0eb0`), the objects behind `self->field_0008`, the global seed words `005d102c`, `005d1028`, `00655a0c`, the table pointer `00628bc0`, the vtable `005b252c` and the switch table `00406470`. All are fixture-defined proof-only transport; the whole arena, the switch table and the vtable are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call.

## Owner conflicts

No registry owner exists for `00406020`. `0040b530` (Run864), `0040b510` (Run889) and `0040b4d0` (Run896) are owned; the remaining direct callees `0040de10`, `0049b090`, `00407820`, `0040b5d0`, `00407030`, `00405ed0` and `0040cb40` are unowned, so admission would expose them. `0049b090` is the subject of Run1438 in this batch. The three vtable slots are indirect calls, so they are fixture stubs (`__stdcall`, one pop-1 slot and one pop-0 slot). The data names are run-local.

One source correction: gen-body emitted `mov dword ptr [edi], vtable_005b252c` because the `[edi]` destination made the operand look indirect; it was written as `offset vtable_005b252c` so MASM stores the table address.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-batch-406020-1437/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`switch-bound` and `state-field` diverge, `final-cleanup` faults). Four x87 control words cross 20 scenarios that walk all seven switch arms plus the default and vary the flag/field bits. Every direct call and every absolute data operand is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the data cells, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped as non-material under these scenarios: the seed multiply, shift and mask mutations, `cmp eax, 8` to `7`, and the record float offset.

No startup or gameplay acceptance.
