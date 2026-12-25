# Run1616: startup layer 0042a190

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 54-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 54-byte body at `0042a190..0042a1c6`, the requested `?callee_0042a190@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042a190(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-one instructions, the body hash and the six relocations.

## Recovered behavior

Saves EBX/ESI/EDI and keeps the receiver in ESI. Calls `00420840` and saves its EAX/EDX pair. Calls `00420b80` with the receiver still in ECX and the saved EDX. Pushes `1`, the addresses `00420b80` and `004206c0`, the saved EBX/EDI pair, and the second call's EDX/EAX, restores ECX from ESI and calls `0041c740`. It then stores the vtable address `005b2ccc` at `[receiver]`, returns the receiver in EAX and restores the three saved registers.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0042a190@porsche@@YIIPAX0@Z`). The body consumes ECX as the receiver and ignores EDX, which is consistent with the requested `__fastcall` ABI.

## State ownership

- Data cell `005b2ccc`: `PTR_FUN`-shaped vtable slot with no C++ owner or header declaration anywhere in the tree (the sibling `005b2b44` is recorded as `PTR_FUN_005b2b44` in the Ghidra canonical map, Run692). The fixture defines `porsche::data_005b2ccc[4]` as bounded transport for the vtable store. No conflicting owner was found, but admission would expose this cell as unowned.
- Callees `00420840`, `00420b80`, `0041c740` and `004206c0` are **unowned**; no definition exists in the registry or in any run/source. The fixture provides naked bounded endpoints that record receiver/arguments and return deterministic hashes; their `ret` immediates match the observed stack cleanup (`0`, `0`, `0x1c`). These are transport for the proof, not ABI claims about the original callees. Admission would expose all four as unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0042a190-1616/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`first-callee`, `last-receiver`, `vtable-store`, `saved-second-return`, `pushed-constant`). Four x87 control words cross 20 scenarios that vary three receiver dwords and the vtable cell content. Each case compares the whole arena (including the vtable store), the ordered sink log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 003 re-proved this caller after aligning the sink_004206c0 declaration and fixture stub to the proved cdecl body ABI in Run2076 (unsigned int __cdecl(unsigned int, unsigned int), ?sink_004206c0@porsche@@YAIII@Z). Earlier attempts are preserved.

Attempt 004 re-proved this caller after aligning `sink_0041c740` to the true 7-stack-argument fastcall ABI proved by Run2124 (`unsigned int __fastcall(void*, void*, uint32 x7)`, `ret 0x1c`), updating the header declaration and fixture stub signature. The call site already supplies ECX=self and seven stack arguments.

## Admission

Admission would expose four unowned callees (`00420840`, `00420b80`, `0041c740`, `004206c0`) and one unowned data cell (`005b2ccc`). No startup or gameplay acceptance.
