# Run1897: startup layer 0047cc80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 33-byte body at `0047cc80..0047cca0` (index extent `body_bytes=33`, checked against the SHA-checked file-backed PE bytes `8b 44 24 04 56 8b f1 50 e8 13 af ff ff 32 c0 c7 06 7c 47 5b 00 88 46 04 88 46 05 8b c6 5e c2 04 00`; body hash `ffe466b637f69068f490a334cf17f484cde123d4493bea0a22ad2f32f8f65f87`), the requested `?sink_0047cc80@porsche@@YIPAXPAX0I@Z` (`void* __fastcall porsche::sink_0047cc80(void*, void*, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing Run1701 occurrence is a call site only), and unresolved in `build-1855.log`. No 3DNow!, no branch and no mid-function label. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the single direct call at `+0x08` to `00477ba0`; it has no data relocations. [Relocation table](relocation_table.inc) patches that call to the fixture's `sink_00477ba0` stub.

## Recovered behavior

A fastcall receiver initializer. ECX is the receiver, EDX is ignored, and the single stack argument is forwarded with the receiver to `sink_00477ba0(self, arg)` (ret 4 callee). After the call the body clears `AL`, stores the constant `0x5b477c` at `[self]`, clears bytes `[self+4]` and `[self+5]`, returns `self` in EAX and executes `ret 4`. No registers or memory outside the receiver are written, no x87 state is touched, and the only callee is the direct `00477ba0`.

## State ownership

No canonical `porsche/` declaration exists; the run-local transport declaration matches Run1701 `startup_layer_004879d0_1701_owner.hpp` (`void* __fastcall sink_0047cc80(void*, void*, std::uint32_t)`). No absolute data cells and no data-cell owner conflicts.

Unowned callee admission would expose: `00477ba0` `sink_00477ba0` (`void* __fastcall(void*, void*, unsigned int)`, 37-byte body, ret 4). At Packet handoff it was unprovided (no canonical declaration or definition found, unresolved in `build-1855.log`, and transport declarations only in Run1701/Run1748/Run1758/Run1759); the concurrent live tree already has a Run1902 provider for it, which was not inspected or admitted by this packet.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0047cc80-1897/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`store-vtable`, `flag-byte-offset`, `flag-byte-two`, `flag-value`, `call-argument`, `return-receiver`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a rotating receiver, varying stack argument and ignored EDX. The fixture stubs `00477ba0` as a deterministic logging endpoint that writes marker fields inside the receiver arena, asserts the raw call opcode and original target `00477ba0`, and patches it for the original body. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered call log with arguments, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

One direct callee is exposed (`00477ba0`, recorded above; currently covered by concurrent Run1902 but not admitted here). No data cells, no new data owners and no owner conflicts. `build-1855.log` baseline: 372 unresolved names / 505 references. Of the 256 unique automatic-index function VAs named there, the live tree at handoff has real definitions for 78 including these four, leaving **178 unprovided** (concurrent workers still active). No startup or gameplay acceptance.
