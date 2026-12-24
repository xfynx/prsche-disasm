# Run1943: startup layer 004342e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 47-byte body at `004342e0..0043430e` (automatic-index extent `body_bytes=47`, checked against the SHA-checked file-backed PE bytes `568bf18b4c24088a86b800000084c08b44240c7506894e2c89463050518bcee80c000000c686b8000000005ec20800`, body hash `b2b2766fe151ca82b864dc2bb5b8dd16c53c28ac48e6c349d714c9f395025428`), the requested `?sink_004342e0@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::sink_004342e0(void*, void*, unsigned int, unsigned int)`). Sixteen instructions ending at `ret 8` at `0043430c`; one `0x90` pad byte precedes the next indexed body at `00434310`. No index entry overlaps or lies inside the body. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `source/recovered` or `runs/*/*.cpp` (existing occurrences in Runs 1670, 1687, 1778 and 1790 are call sites and declarations only), and unresolved in `build-1877.log` and `build-1878.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no indirect calls and no data relocations. `dumpbin /symbols` confirms the exact symbol `?sink_004342e0@porsche@@YIXPAX0II@Z` in both the `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all sixteen instructions, body hash, the direct call relocation at `+0x020` (`00434310`, type 20) and the single `ret 8` exit at `0043430c`. [Relocation table](relocation_table.inc) patches the call at opcode offset `0x01f`.

## Recovered behavior

A fastcall receiver method: ECX is `self`, EDX is ignored, two stack dwords are `lo` at `[esp+4]` and `hi` at `[esp+8]` on entry, the callee cleans both with `ret 8`, and return is void. It saves ESI, moves `self` into ESI, loads `lo` from `[esp+8]` (after `push esi`) into ECX, tests byte `[self+0xb8]`, and loads `hi` from `[esp+0xc]` into EAX. When the gate byte is zero, it stores ECX (`lo`) to `[self+0x2c]` and EAX (`hi`) to `[self+0x30]`; when nonzero, those two field stores are skipped. It then pushes EAX (`hi`) and ECX (`lo`), sets ECX=ESI (`self`), calls `00434310` with the incoming EDX unchanged, unconditionally writes byte zero to `[self+0xb8]`, restores ESI and returns `ret 8`. It reads no absolute data cells and touches no x87 state.

## State ownership

Owner declarations are in [startup_layer_004342e0_1943_owner.hpp](startup_layer_004342e0_1943_owner.hpp). No canonical `porsche/` declaration exists for this body. No absolute data cells, no new data owner and no data-cell owner conflicts.

Unowned direct callee admission would expose: `00434310` (`sink_00434310`, `void __fastcall(void* self, void* unused_edx, std::uint32_t lo, std::uint32_t hi)` with ECX receiver, EDX passed through, two stack args and callee `ret 8`; automatic-index body `00434310..00434482`, 371 bytes). It has no real definition in `source/recovered`, any non-probe run TU, or the registry at handoff. The call site preserves the incoming EDX through to the callee and relies on the callee's `ret 8` before this body's final `ret 8`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004342e0-1943/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`gate-inverted`, `field-low-offset`, `field-high-offset`, `call-high-arg`, `flag-clear-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver pointer into the arena, varied gate byte values covering zero and nonzero branches, distinct `lo`/`hi` arguments, and the bounded `sink_00434310` endpoint stub logging ECX, EDX, `lo` and `hi` (word log) before returning deterministic EAX `0x12345678` with `ret 8`. Each case resets the arena, log and fields between original and C++ invocations, patches the original call to the stub, and compares the whole arena, ordered call log with arguments, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all 6 material controls; no failed attempts and no dropped controls.

## Admission

One unowned direct callee admission would expose: `00434310` (371-byte automatic-index function, not currently provided). No data cells, no new data owner and no data-cell owner conflicts. `build-1877.log` baseline: 348 unresolved names / 455 references (325 unique function VAs, 316 in the automatic index); `build-1878.log` baseline: 336 unresolved names. Live-tree scan at handoff found real definitions for 155 of the 316 automatic-index VAs including these four packets, leaving **161 unprovided** (157 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`; concurrent workers still active). No startup or gameplay acceptance.
