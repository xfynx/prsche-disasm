# Run1625: startup layer 00536da0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 68-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 68-byte body at `00536da0..00536de3`, requested as `?callee_00536da0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00536da0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all twenty-seven instructions, the body hash and the single relocation to `00536df0`.

## Recovered behavior

Saves ESI and takes the first stack argument into it as a container. If bit 0 of `[container+8]` is set, it forms `container + [container+4]` and calls `00536df0` with that pointer and the second stack argument, discarding the two pushed arguments afterwards; otherwise it takes the second stack argument directly. The resulting index is bounds-checked against the element count at `[table+0xc]`, where `table = container + [container + 0x10 + 2*index]` and `index` is the word at `[container+0xe]`. A valid index returns `table + [table + 0x10 + 4*index]`; a negative or too-large index returns zero. ESI is restored before both returns.

## ABI correction

The requested mangling is `__fastcall` with two pointer arguments, but the body reads both arguments from the stack (`[esp+8]` after `push esi`, then `[esp+0x10]`/`[esp+0xc]`) and returns with a plain `ret`, and every inspected caller pushes two arguments and cleans eight bytes (for example `push 0x46c4; call 0041e160; push eax; call 00536da0; add esp, 8` at `0042c21b`). The body therefore implements the `__cdecl` protocol, and the header declares `unsigned int __cdecl callee_00536da0(void*, void*)`. `dumpbin /symbols` of the compiled object shows `?callee_00536da0@porsche@@YAIPAX0@Z`; the requested `?callee_00536da0@porsche@@YIIPAX0@Z` is disproved, not kept. The earlier fastcall declaration in Run1568's caller header is the source of the request and is inconsistent with the original call sites.

## State ownership

- Callee `00536df0` is **unowned**: no definition exists in the registry or in any run/source. The fixture provides a naked bounded endpoint that logs both stack arguments and returns a small deterministic value derived from them; its plain `ret` matches the original call site's caller cleanup. This is transport for the proof, not an ABI claim about the original callee. Admission would expose it as unowned.
- No data cells: the body only dereferences the container and table reached through the arguments.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00536da0-1625/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`branch-flag`, `arg1-base`, `table-index`, `count-offset`, `entry-offset`, `miss-return`). Four x87 control words cross 20 scenarios that vary the branch flag, the container delta, the table index, the element count, the entry offsets and the second argument, so both the call path and the direct path reach negative, in-range and too-large indices. Each case compares the whole arena, the ordered sink log with both arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

Admission would expose one unowned callee (`00536df0`). No startup or gameplay acceptance.
