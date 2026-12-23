# Run1646: startup layer 0044b080

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 112-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 112-byte body at `0044b080..0044b0f0`, the requested `?callee_0044b080@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0044b080(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 49 instructions, the body hash and one absolute operand plus one direct call.

## Recovered behavior

Walks the singly-linked list headed at `00619768`. For each node it reads the entry count at `+0x18`, then for each of `[node]`'s entries reads that entry's element count at `+8`. For every element it converts the element's `+0xc` record word through `0044a220` (receiver `[entry+0x14]`, one stack argument, callee-pops) and stores the result at `+8` of the same record; the record stride is `0x10`. It then advances to `[node+0x24]` and repeats. A zero head or zero count just falls through. The body preserves EBX/EBP/ESI/EDI and returns whatever EAX holds (no defined return value).

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX and returns with plain `ret`s, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0044b080@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0044b080(void *,void *)`).

## State ownership

- List head `00619768`: **owner conflict recorded, not silently resolved.** The admitted build (a1600 `porsche_game_entry_bridges.lib`) contains both `?data_00619768@porsche@@3PAXA` (`void *`, declared by Run1148 and defined by Run1573) and `?data_00619768@porsche@@3IA` (`unsigned int`, declared by Run1099 and defined by Run1133). This run binds the exact 4-byte cell as `void *` because the body dereferences it as a pointer; [owner header](startup_layer_0044b080_1646_owner.hpp) records both spellings.
- Callee `0044a220`: **unowned stand-in.** No registry entry and no run or `porsche/` declaration. This run declares it `unsigned int __fastcall callee_0044a220(void*, void*, unsigned int)`: ECX receiver, EDX a live second register word, one stack argument; the original callee ends in `ret 4`, so the stub must pop the argument. Ghidra independently infers `__thiscall FUN_0044a220(int param_1, uint param_2)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044b080-1646/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`outer-count-bound`, `inner-count-bound`, `inner-loop-bound`, `stack-arg-source`, `callee-this-source`, `record-stride`, `result-store`, `list-next-step`). Four x87 control words cross 20 scenarios over a randomized two-node arena (counts, links and a null head vary). Each case compares the whole arena, the head cell, the ordered callee log (receiver, EDX, stack argument), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: the fixture assigned `Rec_1646[4]` to a `U*` member; fixed with `reinterpret_cast<U*>`.

## Admission

Callee `0044a220` is unowned, so admission would expose it. The `00619768` head has a recorded two-way owner conflict. No startup or gameplay acceptance.
