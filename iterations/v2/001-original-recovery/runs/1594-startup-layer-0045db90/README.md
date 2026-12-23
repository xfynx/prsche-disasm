# Run1594: startup layer 0045db90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 23-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 2 mutations detected.

One 23-byte body at `0045db90..0045dba6`, the requested `?callee_0045db90@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0045db90(void*, void*)`). [Scope evidence](scope-evidence.json) pins all seven instructions, the body hash, the absolute-data relocation at `+0xd` and the relative tail-jump relocation at `+0x12`.

## Recovered behavior

Reads the byte object field `self+0x60` into AL and tests it. If it is non-zero it returns immediately, leaving AL holding the field and the upper 24 bits of EAX unchanged. If it is zero it stores 1 there, loads `scene_flare_aux_00627e1c` into ECX and tail-jumps to `00459a20`. EDX is never read; it is passed through to the tail target untouched. No return value is written before the tail jump or the `ret`.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0045db90@porsche@@YIIPAX0@Z`).

## State ownership

- Object field `self+0x60`: caller-owned memory, read and conditionally written. No global.
- Data cell `00627e1c` (read only): canonical owner [Run882](../882-flare-cleanup-slots/flare_cleanup_slots_882.hpp) `void* scene_flare_aux_00627e1c`. Same name reused; no conflict.
- Tail target `00459a20`: **unowned**. No registry entry and no run or `porsche/` declaration. This run names it `callee_00459a20` with the observed `void __fastcall(void* self, void* unused_edx)` boundary: the body writes its result through ECX, pops nothing and reads no stack arguments (Ghidra's inferred `__fastcall` prototype agrees). It reads the also-unowned data cells `00657d9c` and `00627e18`.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0045db90-1594/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`store-value`, `branch-flip`). Four x87 control words cross 20 scenarios that vary `self+0x60` over `{1,0,2,0xff}` and the global pointer, with a whole 0x80-byte object buffer. The fixture asserts the raw operand is exactly `0x00627e1c` and the raw `jmp` target is `0x00459a20`, then redirects them to a fixture-owned pointer cell and a logging tail stub. Each case invokes the original page and the C++ body with the same object pointer and compares the whole object buffer, the global cell, the tail-call log (count, ECX, EDX), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned tail target `00459a20` and its unowned data cells `00657d9c` and `00627e18`. The data cell `00627e1c` already has an owner. No startup or gameplay acceptance.
