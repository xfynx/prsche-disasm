# Run1899: startup layer 00539f00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 33-byte body at `00539f00..00539f20` (index extent `body_bytes=33`, checked against the SHA-checked file-backed PE bytes `8b 41 08 85 c0 74 19 8b 11 48 89 41 08 c6 41 18 01 c1 e0 06 03 c2 89 41 04 8b 41 10 40 89 41 10 c3`; body hash `793e6a82ac85ef55667ec4c3951a8cecdd58ed6eaa1e311095105bd45b291a19`), the requested `?startup_vtable_callee_00539f00@porsche@@YIHPAX0@Z` (`int __fastcall porsche::startup_vtable_callee_00539f00(void*, void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing Run1459 occurrence is a call site only), and unresolved in `build-1855.log`. No 3DNow!. The `je` at `00539f05` targets the internal label `L_00539f00_020` at `00539f20`, which is the shared `ret`; it is an ordinary intra-body branch, not a mid-function entry with external handler jumps. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction and body hash; there are no relocations, calls or data cells. [Relocation table](relocation_table.inc) is empty.

## Recovered behavior

A fastcall vtable/slot iterator. ECX is the receiver, EDX is ignored. If dword `[self+8]` is zero the body returns 0 immediately without modifying any field. Otherwise it loads base pointer `[self]`, decrements `[self+8]` to `old-1`, sets byte `[self+0x18]` to 1, computes `base + ((old-1) << 6)` into `[self+4]`, loads `[self+0x10]`, increments it, stores the incremented value back at `[self+0x10]` and returns that value in EAX. The body has no callees, no absolute data cells and no x87 use.

## State ownership

No canonical `porsche/` declaration exists; the run-local transport declaration matches Run1459 `startup_vtable_00443490_1459.hpp` (`int __fastcall startup_vtable_callee_00539f00(void*, void*)`). No data cells, no new data owners and no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539f00-1899/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`count-offset`, `branch-invert`, `decrement-step`, `flag-byte`, `element-stride`, `base-add`, `current-offset`, `counter-increment`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena and a rotating receiver whose count field alternates zero (`scenario % 4 == 0`) and non-zero, with varied base pointer, current pointer, counter, auxiliary dword and flag byte. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered log (empty), return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 8 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees; no data cells and no new data owners. `build-1855.log` baseline: 372 unresolved names / 505 references. Of the 256 unique automatic-index function VAs named there, the live tree at handoff has real definitions for 78 including these four, leaving **178 unprovided** (concurrent workers still active). No startup or gameplay acceptance.
