# Run1770: startup layer 00483170

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 104-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 21 mutations detected.

One 104-byte body at `00483170..004831d7` (index extent `body_bytes=104`, checked against the SHA-checked file-backed PE bytes, last instruction `ret` at `004831d7`, followed by `0x90` padding), the requested `?sink_00483170@porsche@@YAXPAX@Z` (`void __cdecl porsche::sink_00483170(void *)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins 39 instructions, the body hash, three direct call relocations (`0059ef90` at opcode `+0x00f` and `+0x028`, `0059eff0` at `+0x04b`) and three absolute data relocations (`00628bd4` at `+0x001`, `+0x058`, `+0x061`). No 3DNow! or mid-function external handler jump is present.

## Recovered behavior

A lazy world-registry allocation helper with one stack pointer argument, ECX/EDX ignored, caller-cleaned plain `ret` and void return:

- Reads `world_registry_00628bd4`; if non-null returns immediately.
- Allocates `0x14` bytes with `startup_network_allocate_0059ef90(0x14)`. If null, stores zero back to `world_registry_00628bd4` and returns.
- Otherwise stores the stack argument at `[node]`, zeroes `[node+0xc]`, allocates `0xc` bytes with `startup_network_allocate_0059ef90(0xc)`, and when non-null zeroes `[block]`, `[block+4]` and `[block+8]` (else stores null).
- Stores that result at `[node+8]`, zeroes `[node+0xc]` again, allocates `0x4b0` bytes with `application_allocate_array_0059eff0(0x4b0)`, stores its result at `[node+0x10]`, publishes `node` at `world_registry_00628bd4`, restores EDI/ESI and returns.

## State ownership

Owner declarations are in [startup_layer_00483170_1770_owner.hpp](startup_layer_00483170_1770_owner.hpp). Canonical `porsche/` declarations reused from `porsche/application_alloc.hpp`:

- `0059ef90`: canonical admitted `startup_network_allocate_0059ef90` (`void* __cdecl(uint32)`, defined by `source/recovered/Porsche.exe/application_alloc.cpp`, which includes `porsche/application_alloc.hpp`). **Conflicts recorded:** `render_allocate_0059ef90` (`porsche/render_startup.hpp`), `render_display_allocate_0059ef90` (`porsche/render_display.hpp`), `application_core_effect_0059ef90` (`porsche/application_context_core_candidate.hpp`), and the same-spelling `startup_services.hpp` declaration.
- `0059eff0`: canonical admitted `application_allocate_array_0059eff0` (`void* __cdecl(uint32)`, same `application_alloc.cpp` definition). No conflicting owner found.
- `00628bd4`: canonical admitted owner `world_registry_00628bd4` (`void*`; Run1570 and admitted Run1574 data owners; declared by Run1372/Run1397). No conflicting owner found. No new data cells and no other data-cell conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00483170-1770/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 21/21 mutations detected** (`first-alloc-size`, `first-alloc-check`, `first-call-target`, `arg-stack-zero`, `arg-stack-offset`, `arg-store-value`, `arg-store-offset`, `node-first-12`, `second-alloc-size`, `second-zero-value`, `second-zero-offset`, `second-zero4-offset`, `second-zero8-offset`, `third-alloc-size`, `third-call-target`, `node8-store-offset`, `node10-store-offset`, `global-store-value`, `early-check-invert`, `second-12-store-value`, `ret-size`). Four x87 control words cross 20 scenarios with non-periodic 0x2000-byte arena fills, 12 scenarios with null initial registry covering first/second/third allocation failure and full success, and 8 scenarios with a non-null registry covering the early return. The canonical allocator stubs log marker+bytes and return arena blocks or null per scenario; each case compares the whole arena (allocation nodes/blocks inside it), the global registry pointer, the ordered call log with arguments, scratch registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. PatchData verifies all three original absolute operands equal `00628bd4`; PatchCall verifies all three raw `0xe8` call identities.

## Failed attempts and dropped controls

Attempt 001 passed all 21 retained material controls; no failed attempt. Config dropped two controls whose anchors were ambiguous: `second-alloc-check` (anchor `cmp eax, edi` matched both the initial registry null-check and the second allocation null-check) and `second-call-target` (anchor `push 0xc` + `call` did not match because the two node stores sit between them).

## Admission

Unowned callees admission would expose: none (`0059ef90` and `0059eff0` are already admitted owned providers). No new data-cell owners. No startup or gameplay acceptance.
