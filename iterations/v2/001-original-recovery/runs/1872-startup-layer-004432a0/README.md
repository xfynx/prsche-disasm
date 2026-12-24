# Run1872: startup layer 004432a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 4-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

One 4-byte body at `004432a0..004432a3` (index extent 4 bytes, body hash `9c8eb3adab3133652cdccbd58b010e59bcef792f39806367b4a21f5a9815fbf5`, SHA-checked against the file-backed PE bytes `8b 41 54 c3`), the requested `?startup_vtable_callee_004432a0@porsche@@YIHPAX0@Z` (`int __fastcall porsche::startup_vtable_callee_004432a0(void *,void *)`). Two instructions, one plain `ret` at `004432a3`, followed by `0x90` padding up to the next indexed body; no index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in R1451/R1457 are call sites and declarations only), and unresolved in `build-1855.log`. No 3DNow!, no external handler jump, no indirect calls, no internal branches, no data relocations and no callees. `dumpbin /symbols` confirms the exact requested symbol `?startup_vtable_callee_004432a0@porsche@@YIHPAX0@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins both instructions, body hash and the single plain `ret` exit at `004432a3`. [Relocation table](relocation_table.inc) is empty (sentinel only). `gen-body` was run without `--supplement` because the index entry exists and matches the SHA-checked raw PE extent.

## Recovered behavior

A fastcall field getter with receiver in ECX, unused second argument in EDX and plain `ret`. It loads the dword at `[receiver+0x54]` into EAX and returns it; ECX, EDX and all other registers are unchanged, no memory is written, no calls are made and x87 state is untouched. The requested `int __fastcall(void*,void*)` ABI matches the ECX receiver, ignored EDX, plain `ret` and EAX return value.

## State ownership

Owner declarations are in [startup_layer_004432a0_1872_owner.hpp](startup_layer_004432a0_1872_owner.hpp). No canonical `porsche/` declaration, no data cells, no competing owner and no owner conflict were found. The receiver object and its `+0x50/+0x54/+0x58` fields are proof-only arena transport; no production layout is claimed.

- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004432a0-1872/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`field-offset-50`, `field-offset-58`, `receiver-edx`, `field-zero`, `stack-unwind`). Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with receiver pointers rotating over non-periodic arena offsets, a distinct unused EDX pointer, distinct field values at `+0x50/+0x54/+0x58`, varied incoming EAX and two live 80-bit x87 registers. Each case resets the arena between original and C++ invocations, checks the original EAX equals the `+0x54` field, and compares the whole arena, the ordered log (empty), EAX/ECX/EDX result registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees and no data cells. No owner conflict. Remaining unprovided function VAs in the `build-1855.log` baseline: 341 before this batch, 337 if only these four packets are applied; the live tree observed at handoff had real definitions for 116 of the 341 (leaving 225), with concurrent workers still active. No startup or gameplay acceptance.
