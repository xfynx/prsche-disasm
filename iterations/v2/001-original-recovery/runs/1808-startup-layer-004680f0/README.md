# Run1808: startup layer 004680f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 8-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 5 mutations detected.

One 8-byte body at `004680f0..004680f7` (body hash `cd9dc4f105b57282b7e4ea0314df2ca2fd48eda8249f9fdff80b4f8705971214`), the requested `?sink_004680f0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::sink_004680f0(void *,void *)`). The automatic-index extent (8 bytes) matches the SHA-checked file-backed PE bytes: three instructions `mov ecx, dword ptr [ecx + 0x70]`, `mov eax, dword ptr [ecx]`, `jmp dword ptr [eax + 0xc]`, followed by `0x90` padding and the next body at `00468100`; no entry overlap in the index and no interior entry. The function is a complete tail thunk (not a mid-function label), uses no 3DNow! and has no absolute external handler jump; its only external dispatch is the receiver-relative virtual slot `+0xc`. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions and body hash; there are no data relocations and no direct calls.

## Recovered behavior

Loads `ECX = [ECX + 0x70]` (the `__fastcall` receiver's inner object pointer), loads `EAX = [ECX]` (the inner object's vtable pointer), then tail-jumps through `[EAX + 0xc]`. The displaced target receives the inner object in ECX, the caller's original EDX, and returns directly to the original caller's return address. The thunk itself loads no result, touches no global cell, no x87 and no nonvolatile registers.

## State ownership

Owner declarations are in [startup_layer_004680f0_1808_owner.hpp](startup_layer_004680f0_1808_owner.hpp).

- No external data cells or direct callees: the `+0x70` receiver field and `+0xc` vtable slot are object-relative and name no global cell. No canonical `porsche/` declaration or prior shared owner name was found for this boundary; the declaration stays in the generated run header. Prior run-local transport declaration Run1669 used `std::uint32_t __fastcall sink_004680f0(void *,void *)`, the same signature and mangling.
- No owner conflicts.

The virtual slot `+0xc` is served by fixture-owned fake vtables and logging endpoints (no unowned symbol admission would expose).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-004680f0-1808/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`receiver-field-plus4`, `receiver-from-edx`, `vtable-field-plus4`, `slot-offset-plus4`, `slot-offset-zero`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver and EDX pointers, inner objects with two fake vtables whose `+0xc` slot targets log their ECX/EDX arguments and return distinct EAX values, and alternate valid fields so every mutation stays safe and diverges. Each case resets the arena and ordered log, then compares the whole arena, ordered log with arguments, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 failed the `/Od` native run with access violation `0xC0000005`: the fixture stored arena-relative offsets instead of absolute addresses in the receiver `+0x70` and inner-object vtable fields, so the thunk dereferenced a small offset as a pointer. Attempt 002 fixed the fixture to store absolute arena addresses and passed all 5 retained material controls. No dropped controls.

## Admission

No unowned direct callee would be exposed by admission (no direct callees; the virtual slot `+0xc` is fixture-owned). No data-cell owner conflicts. No startup or gameplay acceptance.
