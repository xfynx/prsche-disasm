# Run1898: startup layer 00537d20

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 33-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 33-byte body at `00537d20..00537d40` (index extent `body_bytes=33`, checked against the SHA-checked file-backed PE bytes `8b 4c 24 04 8b 41 0c 8b d0 c1 e2 04 c1 e0 14 c1 fa 14 c1 f8 14 52 50 51 e8 03 fe ff ff 83 c4 0c c3`; body hash `4cc306e2507dbff78747b4cefedd9f361a39e3292dc9a796a8ebfc3c14efb5fa`), the requested `?sink_00537d20@porsche@@YAXPAX@Z` (`void __cdecl porsche::sink_00537d20(void*)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing Run1709 occurrences are call sites only), and unresolved in `build-1855.log`. No 3DNow!, no branch and no mid-function label. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the single direct call at `+0x18` to `00537b40`; it has no data relocations. [Relocation table](relocation_table.inc) patches that call to the fixture's `sink_00537b40` stub.

## Recovered behavior

A cdecl bitfield extractor and dispatcher. The single stack pointer argument is loaded into ECX; dword `[ECX+0xc]` is split into two signed 12-bit fields: `EDX = (value << 4) >> 20` arithmetic (bits 16..27, signed by bit 27) and `EAX = (value << 20) >> 20` arithmetic (bits 0..11, signed by bit 11). The body pushes `(EDX, EAX, ECX)` and calls `sink_00537b40(value, low, high)` with cdecl arguments, adds `0xc` and returns cdecl, leaving its own pointer argument for the caller to clean. It writes no memory, touches no x87 state and has no other callees.

## State ownership

No canonical `porsche/` declaration exists; the run-local transport declaration matches Run1709 `startup_layer_00422df0_1709_owner.hpp` (`void __cdecl sink_00537d20(void*)`). No absolute data cells and no data-cell owner conflicts.

Unowned callee admission would expose: `00537b40` `sink_00537b40` (`void __cdecl(const void*, int, int)`, 416-byte body, caller cleans). It was unprovided at handoff (absent from `functions.json`, no definition in `source/recovered` or `runs/*/*.cpp`, and no canonical declaration or provider found). It is not named in `build-1855.log`, so admitting this packet would add a new unresolved automatic-index callee `00537b40` unless a provider is supplied.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00537d20-1898/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`field-offset`, `high-shift`, `low-shift`, `high-sign`, `low-sign`, `push-high`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, a rotating sample object whose `+8` and `+0xc` dwords vary per scenario (including both sign-bit polarities), and varying `EAX`/`ECX`/`EDX` inputs. The fixture stubs `00537b40` as a deterministic logging endpoint, asserts the raw call opcode and original target `00537b40`, and patches it for the original body. Each case resets the arena and ordered log between original and C++ invocations and compares the whole arena, ordered call log with arguments, return EAX/EDX/ECX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls.

## Admission

One direct callee is exposed (`00537b40`, unprovided and not in the `build-1855.log` baseline; recorded above). No data cells, no new data owners and no owner conflicts. `build-1855.log` baseline: 372 unresolved names / 505 references. Of the 256 unique automatic-index function VAs named there, the live tree at handoff has real definitions for 78 including these four, leaving **178 unprovided** (concurrent workers still active); admitting this packet would additionally expose unprovided `00537b40`. No startup or gameplay acceptance.
