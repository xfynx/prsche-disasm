# Run1448: startup-vtable method 00438420

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport for `0065b928` and `0043ef80`. Attempt 001: 1 mutation detected.

One unindexed 23-byte body at `00438420..00438436`, the `005b3640` slot of `startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins seven instructions, the body hash and the two relocations (absolute `0065b928` at offset 1, call `0043ef80` at offset 0x12). The size comes from a CFG-aware linear decode of SHA-checked raw PE bytes recorded in [the supplement](../../../../../local/experiments/v2-startup-vtable-1447-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_00438420(void* self, void* unused)`: if the loader-zero word at `0065b928` is zero, reloads `ecx` from `[self+0x704]`, pushes `1` and tail-calls `0043ef80` as a thiscall-shaped callee with one stack argument; returns without touching the stack otherwise.

## State ownership

- `0065b928`: no canonical storage declaration exists. The only source view is `application_core_address_0065b928()` in `application_context_core_candidate.hpp`, an address view with no storage, so the packet declares a run-local `extern std::uint32_t application_core_0065b928`.
- `0043ef80`: unowned. It is an indexed 1334-byte function with no registry entry and no recovered source.

No other owner conflict: neither address appears in `source/recovered/functions.json` as an owned entry.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-vtable-438420-1448/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **1/1 mutation detected**.

Each case resets the arena and `0065b928`, patches the absolute operand and the call in the original page, and compares the whole arena, the global, the ordered callee log with arguments, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios alternate `0065b928` between zero and nonzero so both sides of the branch execute.

Mutant kept: `push 1` -> `push 2` (callee-log divergence). A branch-inversion control was not added because the alternating scenarios already execute both branch sides.

## Admission

Admitting this packet would expose the unowned callee `0043ef80` (and, transitively, its own callees).
