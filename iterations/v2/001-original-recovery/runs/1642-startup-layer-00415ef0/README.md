# Run1642: startup layer 00415ef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 107-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 12 mutations detected.

One 107-byte body at `00415ef0..00415f5b`, the requested `?callee_00415ef0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00415ef0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 38 instructions, the body hash and eight absolute operands (the count cell twice, the source/copy/zero/counter members, and one direct call).

## Recovered behavior

`ebp` comes from the caller's stack argument (`[esp+8]` after `push ebp`) masked with `0x7f`; the register arguments ECX/EDX are not read. `eax` starts as the count at `00658084`. While `count>0`, the body copies one dword at a time with `heap_copy_dispatch_005323e0(source+4*i, 00606af0+ebp*4+0x200*i, 4)`, reloading the count after each call. While the count is still positive it then stores zero to `00607af0+ebp*4+0x200*i` for each remaining count. Finally it reads the dword at `00608af0`, increments it, writes it back, and returns it in EAX with a plain `ret`.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs; it consumes an argument from the stack slot `[esp+8]`. The requested mangling is kept exactly (an ABI observation, not a correction): `dumpbin /symbols` of the compiled body object shows `?callee_00415ef0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00415ef0(void *,void *)`).

## State ownership

- Block `00606af0..00608b14+`: **no canonical owners** for `00606af0`, `00607af0`, `00608af0` or `00608b14` (only Ghidra `DAT_` names). [The owner header](startup_layer_00415ef0_1642_owner.hpp) models them as one fixed-layout struct so the original relative addressing is preserved; this is a fixture-only shape. [Run1641](../1641-startup-layer-00415e00/startup_layer_00415e00_1641_owner.hpp) independently models the overlapping `00606af0..` block as `StartupRegion_1641` (`words`, `tail`, `after`); the member names differ but no shared owner is claimed.
- Cell `00658084`: **canonical reference owner recorded.** [application_globals.cpp](../../../source/recovered/application_globals.cpp) defines `std::uint32_t& global_00658084 = application_state_006573e8.words_[...]` and [application_state.hpp](../../../source/include/porsche/application_state.hpp) owns the arena. No header declares the cell directly, and a C++ reference cannot be named as a data operand in inline asm, so the fixture binds the exact 4-byte cell as `startup_count_00658084`.
- Callee `005323e0`: canonical [porsche/heap.hpp](../../../source/include/porsche/heap.hpp) `void __cdecl heap_copy_dispatch_005323e0(void*, const void*, std::uint32_t)`; reused unchanged.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-00415ef0-1642/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`mask`, `arg-slot`, `index-init`, `copy-size`, `copy-stride`, `source-stride`, `loop-compare`, `zero-value`, `zero-stride`, `counter-step`, `counter-store`, `source-base`). Four x87 control words cross 20 scenarios with randomized region and count values. Each case compares the whole region, the count cell, the call log (destination, source, size for every call), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 crashed in the original invocation: the count cell was first bound as `application_state_006573e8.words_+0xc9c`, but the generated patch expression `&member+0xc9c` applies pointer arithmetic to the array pointer and scales the offset by the array size. The cell is now bound as an exact named cell. Attempt 002 failed to compile the `source-base` mutation (`offset` of a byte array into a 32-bit register, C2443); the mutation now targets the dword `zero_dest` member.

## Admission

The only callee, `heap_copy_dispatch_005323e0`, is owned by `porsche/heap.hpp`, so admission exposes no new unowned callee. The `00606af0..` block and the `00658084` cell remain unresolved owners. No startup or gameplay acceptance.
