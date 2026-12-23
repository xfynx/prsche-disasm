# Run1641: startup layer 00415e00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 105-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 12 mutations detected.

One 105-byte body at `00415e00..00415e68`, the requested `?callee_00415e00@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00415e00(void*, void*)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash and seven absolute data operands (the block base, two offsets inside it, and the three `005cc818` flag bytes). There are no direct calls.

## Recovered behavior

The body initializes a fixed data block. `esi=00608af4`, `eax=00607af0`, `edx=ecx=ebx=0`. An inner loop of 128 iterations writes `bl=(ecx<1)` to `[eax]`, clears the four bytes `[eax-0x1000..eax-0xffd]`, then advances `eax` by 4. After each 128-iteration pass it stores 1 to `[esi]`, advances `esi` by 4, and repeats while `eax<00608af0`; that is eight passes, after which `esi` has advanced 0x20 bytes. Finally it stores 0 to `00608af0`, `[005cc818]` and the two bytes `005cc81d`, `005cc81c`. The exit is a plain `ret`; the return value is whatever EAX holds (the final block base).

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00415e00@porsche@@YIIPAX0@Z`.

## State ownership

- Block `00606af0..00608af8`: **no canonical owners found** for `00607af0`, `00608af0` or `00608af4` (only Ghidra `DAT_` names). They are modelled together in [the owner header](startup_layer_00415e00_1641_owner.hpp) as one fixed-layout struct so the body's relative addressing (`[eax-0x1000]`) keeps the original layout; this is a fixture-only shape, not a recovered structure.
- Cell `005cc818`: **owner conflict recorded.** [Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.hpp) declares `extern std::uint32_t data_005cc818[0x400]`, while [Run1580](../1580-startup-data-owners/startup_data_corrected.cpp) declares `std::uint32_t* data_005cc818 = nullptr`. Neither shape is silently preferred; the fixture binds the exact bytes.
- Bytes `005cc81c/005cc81d`: **owner conflict recorded.** Run1567 treats them as part of `data_005cc81c[0x400]`, [Run1089](../1089-sky-child-415e70/sky_child_415e70.hpp) and Run1133 name them `sky_flag_005cc81c/005cc81d`, and [Run481](../481-startup-gates/startup_gates_481.hpp) names them `startup_gate_byte_005cc81c/005cc81d`. All spellings are recorded; the fixture binds the bytes by offset.
- No callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00415e00-1641/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected** (`cmp-one`, `setl`, `store-word`, `clear-fff`, `clear-ffe`, `clear-ffd`, `clear-1000`, `step`, `stride`, `bound`, `flag-store`, `tail-store`). Four x87 control words cross 20 scenarios with randomized initial block and flag bytes. Each case compares the whole block and flag structs, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 was a setup failure: the bound symbol was an array base plus an offset, so `&symbol` scaled by the array size and patched an address outside the block, crashing the original invocation. The owner declarations were changed to exact struct members and the packet was re-run as attempt 002.

## Admission

There are no callees, so admission exposes no new unowned callee. The conflicting `005cc818/005cc81c/005cc81d` owners and the unowned `00607af0/00608af0/00608af4` block remain unresolved. No startup or gameplay acceptance.
