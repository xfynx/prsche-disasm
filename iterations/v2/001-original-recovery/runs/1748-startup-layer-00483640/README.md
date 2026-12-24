# Run1748: startup layer 00483640

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 25-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 7 mutations detected.

One 25-byte body at `00483640..00483659` (last instruction `ret 4` at `00483656`, followed by `0x90` padding; automatic-index extent 25 matches the SHA-checked file-backed PE bytes), the requested `?sink_00483640@porsche@@YIPAXPAX0I@Z` (`void * __fastcall porsche::sink_00483640(void *, void *, unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. ECX is the receiver, EDX is passed through unused to the callee, one stack dword is consumed and cleaned with `ret 4`; ESI is saved/restored and EAX returns the receiver. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the nine instructions, body hash, one direct call relocation (`00477ba0`) and one absolute data relocation (`005b4814`).

## Recovered behavior

A receiver constructor/setter. It loads the stack argument from `[esp+4]`, saves ESI, keeps the ECX receiver in ESI, pushes the stack argument, and calls `00477ba0` with ECX still holding the receiver (one stack argument, callee-cleaned `ret 4`). It ignores the callee's return value, stores the vtable pointer `005b4814` at `[receiver]`, returns the receiver in EAX, restores ESI and returns with `ret 4`. The requested mangling matches the body and the existing Run1701 declaration; no header correction is needed.

## State ownership

Owner declarations are in [startup_layer_00483640_1748_owner.hpp](startup_layer_00483640_1748_owner.hpp). No canonical `porsche/` declaration exists for this body.

- Direct callee `00477ba0`: **unowned**; no definition exists in the registry, runs or source. Ghidra's `prototypes.h` infers `undefined4 * __thiscall FUN_00477ba0(undefined4 *, undefined4)`. The body's direct disassembly (`00477ba0..00477bc5`, 37 bytes) confirms ECX receiver, one stack dword, returns receiver in EAX and ends in `ret 4`; it calls `00489160` and stores vtable `005b46e8` internally. The fixture provides `porsche::sink_00477ba0` as a bounded proof-only transport endpoint (logs receiver/EDX/arg and returns the receiver); it is not a recovered provider. Admission would expose `00477ba0` as an unowned callee.
- Data cell `005b4814`: recorded only as Ghidra provisional `PTR_FUN_005b4814`; no canonical `porsche/` declaration, prior C++ owner or conflicting owner was found. This packet introduces `porsche::data_005b4814[4]` in the owner header as the vtable store owner; the fixture supplies the 4-word cell as bounded transport. Admission would expose `005b4814` as a newly owned but unprovided data cell.
- No other data cells and no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00483640-1748/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected** (`arg-stack-zero`, `receiver-save-shift`, `call-receiver`, `call-arg`, `vtable-store-value`, `vtable-store-target`, `return-value`). Four x87 control words cross 20 scenarios with non-periodic arena fills, varied receiver offsets, varied EDX sentinels and stack arguments, and deterministic 4-word `data_005b4814` contents. The endpoint log records the marker `00477ba0`, receiver address, incoming EDX and stack argument; each case compares the whole 0x2000-byte arena, the data cell, the ordered call log with arguments, EAX/EDX output registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. PatchData verifies the original immediate equals `005b4814` before relocating it; PatchCall verifies the raw `0xe8` call identity to `00477ba0`.

## Failed attempts and dropped controls

Attempt 001 passed all 7 material controls; no failed attempt and no dropped control. Generator note: `gen-body.py --data 5b4814=data_005b4814` emitted memory-to-memory `mov dword ptr [esi], data_005b4814`, which was corrected to `mov dword ptr [esi], offset data_005b4814` before attempt 001 (same generator behavior recorded in Run1615/Run1622).

## Admission

Unowned callees admission would expose: `00477ba0` (fastcall ECX receiver + one stack dword, ret 4, returns receiver). New data owner `005b4814` (`data_005b4814`, vtable pointer store) has no conflicting owner and would need a provider at admission. No startup or gameplay acceptance.
