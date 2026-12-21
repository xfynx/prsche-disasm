# Run1414: startup frame call `00405110`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 009: PASS, 12 mutations detected.

One 257-byte body at `00405110` (70 instructions, single exit `00405210`), a call-free receiver function requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, the thirteen data relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00405110`, and no run or recovered source defines it.

## Recovered behavior

`void __fastcall startup_403e40_call_00405110(void* self, void* unused_edx)`; the receiver arrives in ECX and EDX is unused, following the repository convention for a thiscall-shaped body. The requested decorated name `?startup_403e40_call_00405110@porsche@@YIXPAX0@Z` is kept.

- Returns unless `self[+0xc] == 4`, `self[+0x58]` is non-null, `self[+0x58][+4][+0x52c]` has bit 3 set, and the global time is not below `self[+4][+0x10a4]`.
- Converts `self[+0x58][+0x8c]` from float to int and returns when it exceeds one.
- Advances a two-word LCG: `result = hi * lo` is published, the low word becomes the new `lo`, and `(product >> 8) & 0xffff` is scaled by `startup_speed_scale_005b253c` for the later comparison.
- When the view count `application_audio_source_storage_005e8bfc` is positive, walks that many entries of `startup_view_table_005e8c00`: each entry indexes `startup_slot_table_005e6774` through `[entry+0x520]`. When the record's `+0x94` value exceeds `self[+0x58][+0x94]` and `startup_counter_005e6654 * startup_interval_scale_005b2538` is above the scaled LCG value, it writes `time + 0x280` to `self[+4][+0x10a4]`.

## State ownership

`application_audio_source_storage_005e8bfc` and `startup_view_table_005e8c00` reuse the Run1410 names; the remaining scalar cells, the view structs and the slot records are run-local. The receiver object and its two linked records are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00405110`. No unowned callee is introduced: the body makes no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 009 receipt](../../../../../local/experiments/v2-startup-batch-405110-1414/009/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`state-cmp`, `p-null`, `flag-mask`, `time-cmp`, `time-branch`, `float-field`, `fistp-cmp`, `fistp-branch`, `rand-mul`, `store-lo`, `lo-target`, `count-branch`). Four x87 control words cross 20 scenarios that vary the receiver state, the flag bit, the time threshold, the float field, the LCG words, the view count and the table indices. All thirteen data sites are patched and identity-checked. Each case compares the whole arena, the view and slot tables, the scalar cells, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Preserved attempts: 001 rejected `fistp-cmp` because the float field never produced a rounded value of one; 002 repeated it after widening the field, before a pointer-arithmetic bug in the fixture was found; 003 failed to compile (`C2100` on an over-indirected byte store); 004 and 005 discarded `rand-shift` and `rand-mask` as not material for the single floating comparison; 006-008 discarded `edi-source` (and the other loop-interior controls it shadowed) until the fixture drove the update path deterministically. Attempt 009 keeps only material controls.

No startup or gameplay acceptance.
