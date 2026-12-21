# Run1405: startup branch call `0040cca0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 176-byte body at `0040cca0..0040cd4f` (62 instructions, single exit `0040cd4d` `ret 8`), an unowned callee of `00403e40`. [Scope evidence](scope-evidence.json) pins every instruction, both call relocations and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040cca0`, and the recovered source tree has no definition.

## Recovered behavior

`void __fastcall startup_403e40_call_0040cca0(void* self, void* unused_edx, void* record, void* source)`; `ret 8` cleans two stack arguments. It returns nothing used.

- If `self[0x48]` differs from `record`, calls `00403650(&self[8], record)`; the callee cleans its push (`ret 4`), which is why the following `[esp+0x14]` still addresses `source`.
- Stores `record` at `self[0x48]` and copies `source[0..2]` to `self[0x4c..0x54]`.
- Zeroes `self[0x58]` and `self[0x5c]`, then compares the copied floats against `-record[0x3a8]` and `record[0x3a8]`, setting `self[0x5c]` to `-1`, `0` or `1`; the same three-way test against `record[0x3b0]` sets `self[0x58]`.
- Zeroes `self[0x70..0x78]` and calls `0040cd70(self)`; all x87 pushes balance.

## State ownership

The host object, the record and the three-dword source are proof-only arena offsets. The two callees are fixture endpoint stubs that log their arguments; the first stub's `__fastcall` declaration reproduces the original `ret 4` cleanup. No production data owner is claimed.

## Owner conflicts

No registry owner exists for `0040cca0`. The requested name `startup_403e40_call_0040cca0` is kept. Neither callee (`00403650`, `0040cd70`) has a registry owner or canonical declaration; they remain unowned entries admission would expose and are declared here as `startup_403e40_call_00403650` and `startup_frame_finish_0040cd70`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-batch-40cca0-1405/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`slot-compare`, `call-receiver`, `source-copy-base`, `minus-one`, `record-field`, `x87-test`, `flag-store`, `tail-field`). Four x87 control words cross 20 scenarios that vary the slot match, the record floats, the object float and the arena fill. Both call sites are patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the used return register `eax`, x87 control/status/top, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
