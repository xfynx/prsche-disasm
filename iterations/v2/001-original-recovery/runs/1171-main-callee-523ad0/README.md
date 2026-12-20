# Run1171: main callee 00523ad0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002 (attempt 001 preserved): 5 mutations detected.

One 39-byte body at `00523ad0..00523af7` from the `00414db0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`int __fastcall child_00523ad0(void* self, void* unused_edx, std::uint32_t, std::uint32_t)` - receiver in `ECX`, `EDX` unused, two stack arguments, `RET 8`, result in `EAX`. The original bytes read `[ecx]` and `[esp+4]`/`[esp+8]` and never touch `edx`.

Loads the receiver's first word and the first stack argument, calls `005240a0` with both; when that returns nonzero it passes the result to the CRT `atoi` boundary `005a1f4a` and returns that, otherwise it returns the second stack argument. Consumes two stack arguments (`RET 8`).

## State ownership

No storage. Boundaries: `child_005240a0` (unowned, declared locally with two pointer arguments and an int result) and the canonical `crt_atoi_005a1f4a(const char*)` from the shared headers.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-main-callee-523ad0-1171/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Attempt 002 re-proved the same body after the declaration was corrected from `void __cdecl ()` to the body's `int __fastcall(void*, void*, std::uint32_t, std::uint32_t)` shape. Four x87 control words cross 20 scenarios with the receiver word set, either stack argument null or set, and both return paths taken. Each case compares the ordered call log with arguments, the used return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
