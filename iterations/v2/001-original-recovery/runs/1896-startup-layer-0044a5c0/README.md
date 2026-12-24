# Run1896: startup layer 0044a5c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 32-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 32-byte body at `0044a5c0..0044a5df` (index extent `body_bytes=32`, checked against the SHA-checked file-backed PE bytes `8b 54 24 08 8b c1 8b 4c 24 04 89 08 8b 4c 24 0c 89 50 04 8b 54 24 10 89 48 08 89 50 0c c2 10 00`; body hash `57f9adde7e32b480059e3fde6242f3705bd9070fa8c41d7ba5f9e6c9838e011d`), the requested `?sink_0044a5c0@porsche@@YIPAXPAX0IIII@Z` (`void* __fastcall porsche::sink_0044a5c0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing Run1729 occurrences are call sites only), and unresolved in `build-1855.log`. No 3DNow!, no branch and no mid-function label. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction and body hash; there are no relocations, calls or data cells. [Relocation table](relocation_table.inc) is empty.

## Recovered behavior

A fastcall four-dword assignment helper. ECX is the receiver, EDX is ignored; the four stack arguments at `[esp+4]`, `[esp+8]`, `[esp+0xc]` and `[esp+0x10]` are written to `[self]`, `[self+4]`, `[self+8]` and `[self+0xc]` respectively, EAX returns `self`, and `ret 0x10` cleans the four stack arguments. No registers or memory outside the receiver are written, no x87 state is touched, and there are no callees.

## State ownership

No canonical `porsche/` declaration exists; the run-local transport declaration matches Run1729 `startup_layer_0044a770_1729_owner.hpp` (`void* __fastcall sink_0044a5c0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t)`). No data cells, no new data owners and no owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044a5c0-1896/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`first-store-offset`, `second-value-arg`, `third-source-arg`, `fourth-source-arg`, `return-pointer`, `fourth-store-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a rotating receiver inside the arena, distinct scenario-varying stack arguments and ignored EDX. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered log (empty), return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved. The `return-pointer` control was initially `xor eax, eax` in place of `mov eax, ecx`; that also cleared the base register before the four stores, so the mutant faulted (WinError 3221225477) instead of diverging. Attempt 002 changed the control to `lea eax, [ecx + 4]`, which keeps the stores in the arena and differs materially in arena state and return EAX. No controls were dropped; all six material controls passed.

## Admission

No unowned direct callees; no data cells and no new data owners. `build-1855.log` baseline: 372 unresolved names / 505 references. Of the 256 unique automatic-index function VAs named there, the live tree at handoff has real definitions for 78 including these four, leaving **178 unprovided** (concurrent workers still active). No startup or gameplay acceptance.
