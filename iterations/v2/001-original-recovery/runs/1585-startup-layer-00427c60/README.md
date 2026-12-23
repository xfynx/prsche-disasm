# Run1585: startup layer 00427c60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 5-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 5-byte body at `00427c60..00427c65`, the requested `?callee_00427c60@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00427c60(void*, void*)`): `jmp 00435040`. [Scope evidence](scope-evidence.json) pins the instruction, body hash and the tail-transfer relocation.

## Recovered behavior

A pure tail transfer: ECX and EDX pass through unchanged, the target's EAX becomes the caller's result, no stack adjustment, no saved register, no data access. The index names it `thunk_FUN_00435040`.

The requested mangling matches the body: two fastcall register arguments forwarded, result in EAX.

## State ownership

No state of its own. Unowned callee exposed: `00435040` (index `FUN_00435040`, 8 bytes `mov byte ptr [0x5cd1e4], 0; ret`), declared `callee_00435040` here as a boundary. Its data cell `005cd1e4` carries the Ghidra spelling `DAT_005cd1e4` ([export](../179-ghidra-declarations/export/globals.h)); the target's own packet owns it.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00427c60-1585/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`swap-args`, `drop-return`). The fixture verifies the original byte is the `E9` jmp opcode and that `00427c60 + 5 + rel32 == 00435040` before redirecting it to the logging stub; the stub records ECX, EDX and a tick and returns a deterministic value. Each case compares the ordered stub log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose one unowned callee, `00435040`. No startup or gameplay acceptance.

## ABI reconciliation 2026-12-24

The body is `jmp 00435040`, and `00435040` is `mov byte ptr [0x5cd1e4], 0; ret` - `void __cdecl(void)`. The thunk therefore takes no arguments and returns nothing; `unsigned int __fastcall(void*, void*)` was wrong on both the provider and the Run1567 requester. Header, body, fixture endpoint stub and the two mutation controls were updated, and Run1567 declares the same ABI. [Attempt 002](../../../../../local/experiments/v2-layer-00427c60-1585/002/receipt.json) is authoritative (PASS, 2/2 mutations: `double-call`, `drop-call`). The attempt-001 receipt referenced by the earlier text is no longer present in the workspace; attempts are immutable and 002 does not reuse its number.