# Run1649: startup layer 00468f30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 122-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 122-byte body at `00468f30..00468faa`, the requested `?callee_00468f30@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00468f30(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 40 instructions, the body hash, three absolute operands and eight direct calls.

## Recovered behavior

Tears down four owned sub-objects, each non-zero one through the same pair: destroy it (`00466e90`, receiver in ECX) then release it (`0059f050`, one stack argument). The sources are `[this+4]`, the global `00628144` (cleared to zero right after its release), `[this+8]` and `[this+0xc]`. Finally it clears the global `00628140`. Returns whatever EAX the last release left.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads ECX as `this`, never reads EDX, and ends in a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00468f30@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00468f30(void *,void *)`).

## State ownership

- Global `00628140`: **owner conflict recorded.** [Run1567](../1567-startup_layer_004152e0/startup_layer_004152e0_1567.hpp) declares `std::uint32_t data_00628140[0x400]` while [Run1580](../1580-startup-data-owners/startup_data_corrected.cpp) declares `std::uint32_t* data_00628140`. Both mangle to `?data_00628140@porsche@@3PAIA`; the admitted build defines that symbol as a 4-byte `unsigned int *`. This run binds the exact 4-byte cell as a scalar and does not prefer either owner.
- Global `00628144`: **no C++ owner** anywhere (only Ghidra `DAT_00628144`, `int`). Exact 4-byte cell.
- Callee `0059f050`: **canonical owner** `application_release_0059f050` in [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) (defined by `application_alloc.cpp`). Reused directly.
- Callee `00466e90`: **unowned stand-in.** No registry entry and no run or `porsche/` declaration. Its original body takes ECX and ends in a plain `ret`, so [owner header](startup_layer_00468f30_1649_owner.hpp) declares `void __fastcall callee_00466e90(void*, void*)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00468f30-1649/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`tail-cell`, `global-clear-cell`, `first-branch`, `third-field`, `global-source`, `fourth-field`). Four x87 control words cross 20 scenarios with randomized receiver fields and globals, so every branch is taken both ways. Each case compares the whole receiver, both global cells, the ordered destroy/release log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

Callee `00466e90` is unowned, so admission would expose it. `00628140` has a recorded two-way owner conflict and `00628144` has no owner. No startup or gameplay acceptance.
