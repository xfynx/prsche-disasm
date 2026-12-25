# Run1624: startup layer 00431670

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 68-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 68-byte body at `00431670..004316b4`, the requested `?callee_00431670@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00431670(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-six instructions, the body hash and the six relocations.

## Recovered behavior

Saves EBX/ESI/EDI and keeps the receiver in ESI. Calls `00420820` and saves its EAX/EDX pair. Calls `00420b70` with the receiver still in ECX and the saved EDX. Pushes `1`, the addresses `00420b70` and `004206a0`, the saved EBX/EDI pair, and the second call's EDX/EAX, restores ECX from ESI and calls `0041c740`. It clears EAX, stores the vtable address `005b31a0` at `[receiver]` and zero at `[receiver+0xe0]` and `[receiver+0xe4]`, returns the receiver in EAX and restores the three saved registers.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00431670@porsche@@YIIPAX0@Z`). The body consumes ECX as the receiver and ignores EDX, which is consistent with the requested `__fastcall` ABI.

## State ownership

- Data cell `005b31a0`: `PTR_FUN`-shaped vtable slot recorded as `PTR_FUN_005b31a0` in the Ghidra canonical map (Run179 listing) with no C++ owner or header declaration anywhere in the tree. The fixture defines `porsche::data_005b31a0[4]` as bounded transport for the vtable store. No conflicting owner was found, but admission would expose this cell as unowned.
- Callees `00420820`, `00420b70`, `0041c740` and `004206a0` are **unowned**; no definition exists in the registry or in any run/source. The fixture provides naked bounded endpoints that record receiver/arguments and return deterministic hashes; their `ret` immediates match the observed stack cleanup (`0`, `0`, `0x1c`, and the address-only `004206a0` never called). These are transport for the proof, not ABI claims about the original callees. Admission would expose all four as unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-00431670-1624/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`first-callee`, `last-receiver`, `vtable-store`, `saved-second-return`, `pushed-constant`, `zero-field-lo`, `zero-field-hi`). Four x87 control words cross 20 scenarios that vary three receiver dwords and the vtable cell content. Each case compares the whole arena (including the vtable store and the two zeroed receiver fields), the ordered sink log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Generator note: `gen-body.py` emitted `mov dword ptr [esi], data_005b31a0`, a memory-to-memory operand; the store was corrected to `offset data_005b31a0` before the first attempt. No other control was dropped.

Attempt 003 re-proved this caller after aligning the sink_004206a0 declaration and fixture stub to the proved cdecl body ABI in Run2075 (unsigned int __cdecl(unsigned int, unsigned int), ?sink_004206a0@porsche@@YAIII@Z). Earlier attempts are preserved.

Attempt 004 re-proved this caller after aligning `sink_0041c740` to the true 7-stack-argument fastcall ABI proved by Run2124 (`unsigned int __fastcall(void*, void*, uint32 x7)`, `ret 0x1c`), updating the header declaration and fixture stub signature. The call site already supplies ECX=self and seven stack arguments.

## Admission

Admission would expose four unowned callees (`00420820`, `00420b70`, `0041c740`, `004206a0`) and one unowned data cell (`005b31a0`). No startup or gameplay acceptance.
