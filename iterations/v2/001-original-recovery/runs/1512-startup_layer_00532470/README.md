# Run1512: startup-layer 3x3 matrix product 00532470

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs all three pointers (`out`, `a`, `b`) in the arena and varies the aliasing mode across scenarios. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl callee_00532470(void* out, void* a, void* b)` treats all three arguments as pointers to row-major 3x3 float matrices and computes the matrix product

`out[i*3+j] = sum_k a[i*3+k] * b[k*3+j]` for `i,j in 0..2`

(36 output bytes at `[ebx]..[ebx+0x20]`, each cell written exactly once). Before the arithmetic it copies `a` into a 9-dword local frame buffer when `out == a`, and it copies `b` over the same buffer when `out == b && a != b`; the multiply then reads the local buffer instead of the aliased input. When `out` does not alias an input, the original pointer is used directly.

Two requested manglings exist in the grouped log: `?callee_00532470@porsche@@YAXPAX00@Z` (`void(void*,void*,void*)`) and `?math_helper_00532470@porsche@@YAXIII@Z` (`void(unsigned,unsigned,unsigned)`). The body dereferences all three arguments and writes through the third, so the pointer form is kept and the integer form is rejected; `dumpbin /symbols` confirms the header emits `?callee_00532470@porsche@@YAXPAX00@Z`.

## State ownership

- The three arguments are caller-owned and arena-backed; every write lands in the arena, so the whole-arena comparison covers all stores (including any stray store outside the 36-byte output).
- No callee: the body calls nothing.
- No absolute data reference: the body reads and writes only through its argument pointers and its own stack frame.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-532470-1512/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, seeds both input matrices and the output matrix, selects one of four aliasing modes (`out`, `out == a`, `out == b`, all three equal), invokes the original page and the C++ body with identical arguments, and compares the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: first-row second-column source `[eax]` -> `[eax+4]`; last-cell source `[eax+0x20]` -> `[eax+0x1c]`; stray output store `[ebx+4]` -> `[ebx+0x24]`.

## Admission

No new callee, data owner or ABI binding would be exposed: the body calls nothing and references no absolute data.
