# Run1647: startup layer 00436ea0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 116-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 116-byte body at `00436ea0..00436f14`, the requested `?callee_00436ea0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00436ea0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 52 instructions, the body hash, one absolute operand and seven direct calls.

## Recovered behavior

A constructor taking `this` in ECX and returning it in EAX. It first calls `0042a360(this, 0)`, clears `[this+0x14]` and `[this+0x18]`, sets byte `[this+0x24]=1` and stores the vtable address `005b350c` at `[this]`. It then allocates `0x34` bytes through `0059ef90`. If the allocation is null it stores 0 at `[this+0x10]`; otherwise it sets up a nine-argument call to `00430ed0` (receiver = the new block): six zero/pending words, then the result of `00420490()`, then `0xfffab400`, then the result of `004205e0()`, and stores `00430ed0`'s result at `[this+0x10]`. Both paths finish through `00437360(this)`.

The pushes before `00420490` and `004205e0` are not popped at those calls: those two originals end in plain `ret` and leave the words in place, and `00430ed0`'s original body ends in `ret 0x24`, popping all nine words. That layout is what fixes `00430ed0` as a nine-stack-argument boundary.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads ECX as `this`, never reads EDX, and returns `this` in EAX; the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00436ea0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00436ea0(void *,void *)`).

## State ownership

- Vtable address `005b350c`: **no owner anywhere** (no registry entry, no run or `porsche/` declaration). Bound as an exact 4-byte cell; the constructor only stores its address.
- Callee `0059ef90`: **canonical owner** `startup_network_allocate_0059ef90` in [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) (defined by `application_alloc.cpp`; the admitted build defines `?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z` and leaves the `render_*` spellings undefined). Reused directly.
- Callees `0042a360`, `00420490`, `004205e0`, `00430ed0`, `00437360`: **unowned stand-ins.** No registry entry and no run or `porsche/` declaration. [Owner header](startup_layer_00436ea0_1647_owner.hpp) declares them from their own observed cleanup: `__fastcall` + one stack argument (`ret 4`), `__cdecl` no arguments (plain `ret`), `__cdecl` no arguments (plain `ret`), `__fastcall` + nine stack arguments (`ret 0x24`), and `__fastcall` no stack arguments (plain `ret`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00436ea0-1647/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`flag-store`, `member-store`, `alloc-branch`, `alloc-size`, `third-pending-arg`, `init-receiver`, `eighth-pending-arg`, `vtable-store`). Four x87 control words cross 20 scenarios with randomized receiver, allocation buffer and vtable contents; the allocator returns null every fifth scenario to cover the second exit. Each case compares the whole receiver, the vtable cell, the full ordered stub log, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: gen-body emitted `mov dword ptr [esi], vtable_005b350c`, which MASM reads as a memory-to-memory move (C2415). The operand is now `offset vtable_005b350c`; it still assembles to the same patched immediate.

## Admission

Callees `0042a360`, `00420490`, `004205e0`, `00430ed0` and `00437360` are unowned, so admission would expose all five. The `005b350c` vtable cell has no owner. No startup or gameplay acceptance.
