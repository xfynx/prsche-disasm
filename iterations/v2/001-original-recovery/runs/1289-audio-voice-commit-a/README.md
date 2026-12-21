# Run 1289: audio voice commit A (`005967c0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 138-byte body at `005967c0..00596849`, 66 instructions. [Scope evidence](scope-evidence.json) pins every instruction, body hash `5097019fe7db4a18de4d35552a30f9c9cc624c9909f3ce10d2268ac1905cfe3b`, and the single call relocation.

## Recovered behavior

`std::int32_t __cdecl audio_voice_commit_a_005967c0(void* record)`. When `record[0x10]` is nonzero it drives the object at `record[0x2c]` through three vtable slots:

- slot `0x2c` with 8 arguments `(self, 0, 2*record[0x20], &local0, &record_argument_slot, 0, 0, 0)`; its fourth and fifth arguments are out-parameters that the code reads back immediately as the next call's second and third arguments;
- slot `0x4c` with 5 arguments `(self, local0, argument_slot_value, 0, 0)`;
- slot `0x30` with 4 arguments `(self, 0, 0, flags)` where `flags` starts at 1 and is OR-ed with 1 when `record[0x14]` is nonzero.

`record[0x24]` receives the doubled field. If the last slot returns nonzero the body calls `00596850(record)` and returns -1; otherwise it returns 0. When `record[0x10]` is zero, `flags` is 2 and the first two slots are skipped. The local at `[esp]` is the caller's ECX saved by the entry `push ecx`.

The indirect COM-style methods are modeled as `__stdcall` (callee cleans 32/20/16 bytes). That is the only interpretation under which the body's final pop chain balances.

## State ownership

No globals and no data relocations. The record and the vtable-backed object are caller-local. Direct callee `00596850` is unowned and stays a controlled typed endpoint; the three vtable slots are controlled fixture stubs.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005967c0-1289/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios that vary the branch field, the doubled field, the flags field, the slot-0x30 return and the out-parameter writes. Each case compares the ordered vtable/direct-call log with arguments and out-pointer addresses, the whole arena (record, object, vtable and written fields), return register, x87 control/status/top, stack balance and nonvolatile registers.

Not admitted: a grouped build would expose the still-unowned transitive callee `00596850`. No startup or gameplay acceptance.
