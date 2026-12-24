# Run1852: startup layer 0044fe90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 6-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 5 mutations detected.

**Batch substitution:** assigned VA `00443670` is already provided by committed Run970 (`runs/970-tiny-leaves-10/tiny_leaves_10_970.cpp` defines `tiny_store_byte_00443670` at `00443670` with the exact 20-byte body `8b81d40200008b5424048a4c2408880c10c20800`), so it is not unprovided. Per instructions this packet recovers the next smallest unprovided function VA in `build-1845.log`, `0044fe90` (6 bytes), after existing providers and concurrent live-tree claims. Run provenance: the `0044fe90` target is absent from `source/recovered/functions.json`, has no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1451 is only a call site and fixture), and is unresolved in `build-1845.log`.

One 6-byte body at `0044fe90..0044fe95` (index extent `body_bytes=6`, checked against the SHA-checked file-backed PE bytes: `a1 30 81 62 00 c3`, two instructions: `mov eax, dword ptr [0x628130]`; `ret`; body hash `43066f38a1fb9e20359947669ff4ed5a796141a8423cfc10a15582dd459cc588`, pinned in the config from `pe_at`). The requested `?startup_vtable_callee_0044fe90@porsche@@YAHPAX@Z` (`int __cdecl porsche::startup_vtable_callee_0044fe90(void*)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects; the compiled disassembly is byte-identical to the original. No 3DNow!, no external handler jump, no indirect calls, no internal branches and one absolute data relocation at `+0x001` (`00628130`). [Scope evidence](scope-evidence.json) pins both instructions, body hash, relocation and the single `ret` exit at `0044fe95`. [Relocation table](relocation_table.inc) binds the operand to canonical `porsche::render_display_00628130`.

## Recovered behavior

A no-side-effect cdecl getter with plain `ret`. It ignores its one four-byte stack argument, loads the dword stored in the canonical global pointer cell `render_display_00628130` (`00628130`) into EAX and returns that 32-bit value as an `int`; the caller cleans the argument. It makes no calls, writes no memory, leaves ECX/EDX/flags untouched and changes no x87 state.

## State ownership

Owner declarations are in [startup_layer_0044fe90_1852_owner.hpp](startup_layer_0044fe90_1852_owner.hpp). Reused canonical `porsche/` declaration from [render_startup.hpp](../../source/include/porsche/render_startup.hpp): `extern RenderDisplay* render_display_00628130;` (`00628130`, admitted definition in `source/recovered/Porsche.exe/render_startup.cpp`).

- `00628130`: reused canonical owner `render_display_00628130` (`RenderDisplay*`). **Owner/identity conflict recorded:** Ghidra `globals.jsonl` (Run179) marks `Global::DAT_00628130` `conflict=True`: `int` for 56 consumers, `undefined4*` for `004677e0`, and `undefined4` for `0044fe90` and `0047f890`. All three are the same 4-byte pointer-shaped storage at the same address; the canonical C++ owner is `RenderDisplay*`. The candidate header `porsche/application_context_core_candidate.hpp` also exposes an address-only view `application_core_address_00628130()` with no separate storage defined, so it is not a competing owner.
- Callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0044fe90-1852/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`load-vs-address`, `load-zero`, `argument-return`, `load-byte-only`, `load-bit-flip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with distinct scenario-varying pointer values in `render_display_00628130` and distinct ignored arguments, varied incoming EAX/ECX/EDX, a non-periodic arena and two live 80-bit x87 registers. Each case resets the arena and pointer cell between original and C++ invocations, asserts the raw absolute operand is `00628130`, patches it to the fixture cell, and compares the whole arena, the pointer cell, return EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 passed all 5 material controls. No failed attempts and no dropped controls.

## Admission

No unowned direct callees. `00628130` already has canonical owner `render_display_00628130`; the recorded `int`/`undefined4*`/`undefined4` identity conflict needs no new C++ owner. Remaining unprovided function VAs in the `build-1845.log` baseline (341 unresolved function VAs): 222 before these four packets with live-tree/concurrent providers, **218 with these four applied** (214 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); observed live-tree handoff count 218. No startup or gameplay acceptance.
