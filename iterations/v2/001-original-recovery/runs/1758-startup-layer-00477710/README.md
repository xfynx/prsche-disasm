# Run1758: startup layer 00477710

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 9 mutations detected.

One 33-byte body at `00477710..00477730` (index extent `body_bytes=33`, checked against the SHA-checked file-backed PE bytes, `ret 4` at `0047772e`, last byte `00477730`), the requested `?sink_00477710@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::sink_00477710(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects, and the undefined `?sink_00477ba0@porsche@@YIPAXPAX0I@Z` callee reference. [Scope evidence](scope-evidence.json) pins the 12 instructions, body hash and one direct-call relocation (`00477ba0` at opcode offset `0x008`); there are no data relocations. `gen-body` was run without `--supplement` because the automatic-index extent (33 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A fastcall constructor-shaped body with the receiver in ECX and one stack argument (`ret 4`). It loads the stack argument from `[esp+4]` into EAX, saves ESI, moves ECX into ESI, pushes the saved argument and calls the unowned base constructor `00477ba0` with ECX=receiver and that one stack word. It ignores the callee's EAX result, sets AL=1, stores the vtable address `0x5b46b8` into `[esi]`, stores byte AL=1 into both `[esi+4]` and `[esi+5]`, returns ESI in EAX and restores ESI. EDX is never read; the requested ABI matches the body exactly, so no correction is required. The direct callee `00477ba0` is an unowned 37-byte fastcall body (ECX receiver, one stack arg, `ret 4`, returns the receiver in EAX) with no registry owner.

## State ownership

Owner declarations are in [startup_layer_00477710_1758_owner.hpp](startup_layer_00477710_1758_owner.hpp). No canonical `porsche/` declaration exists for this body or its callee.

- Unowned direct callee `00477ba0`: declared with observed ABI as `sink_00477ba0(void* self, void* unused_edx, std::uint32_t arg)`, fastcall ECX receiver + one stack arg, `ret 4`, 37-byte body, automatic index only, no registry owner. The fixture supplies a logging stub.
- `005b46b8`: vtable address stored as an immediate and gets no owner here (older Ghidra auto-name `PTR_LAB_005b46b8` is not an owner).
- No data cells and no data owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00477710-1758/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`arg-zero`, `push-zero`, `receiver-edx`, `flag-value`, `vtable-imm`, `vtable-dest`, `flag-low-dest`, `flag-high-dest`, `return-zero`). Four x87 control words cross 20 scenarios with rotating arena objects, prefill byte patterns distinct from the written vtable/flags, varying receiver/EDX/stack-argument values and non-periodic arena fills. The `00477ba0` stub logs its three arguments through the ordered word log; each case compares the whole arena, ordered call log, stub counter/globals, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 9 material controls. No failed attempts and no dropped controls.

## Admission

Unowned direct callees admission would expose: `00477ba0` (fastcall ECX receiver + one stack arg, `ret 4`, 37-byte body, returns the receiver in EAX). `005b46b8` is a vtable address stored as an immediate and gets no owner. The requested `void* __fastcall(void*, void*, unsigned int)` symbol matches the body. No startup or gameplay acceptance.
