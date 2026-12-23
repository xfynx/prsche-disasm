# Run1663: startup layer 0042e710

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 256-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 256-byte body at `0042e710..0042e80f`, the requested `?callee_0042e710@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0042e710(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 80 instructions, the body hash, 21 data relocations and the single exit at `0042e80f`.

## Recovered behavior

A constructor-shaped body with the receiver in ECX (`mov esi, ecx`). It calls `00420920` twice, `00420c80` and `00420be0` (each returning a 32-bit pair in `EDX:EAX`), stores the results on the stack, then selects a base cell from `00657dc0` (non-zero) or `00657df4` (zero) and reads further configuration cells (`00657df8`, `00657e1c`, `00657e18`, `00657e00`, `00657dfc`, `00657e14`, `00628a28`, `005b3060`). It converts two integer cells with `fild`/`fmul` to float, indexes the tables `005ccf0c`, `005ccf1c`, `005ccf18`, `005ccefc` and calls `004212a0` with the receiver in ECX and 24 stack words (10 of them the captured call results and computed values, including the two function-literal addresses `0x420be0` and `0x4207c0`). Finally it writes the vtable address `0x5b3020` into `[esi]`, returns `esi` in EAX and restores the four saved registers (`pop edi/esi/ebp/ebx; add esp,0x1c; ret`).

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads the receiver from ECX (`mov esi, ecx`), never reads EDX, takes no stack word and ends in a plain `ret`; the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0042e710@porsche@@YIIPAX0@Z`.

## State ownership

- All 15 absolute cells (`00657dc0`, `00657df4`, `00657df8`, `00657e1c`, `00657e18`, `00657e14`, `00657e00`, `00657dfc`, `00628a28`, `005b3060`, `005ccf0c`, `005ccf1c`, `005ccf18`, `005ccefc`, `005ccf94`) have **no canonical `porsche/` owner**; each is bound as a 16-dword cell because the body indexes `005ccf0c/18/1c` and `005ccefc` by small scenario values (see `startup_layer_0042e710_1663_owner.hpp`).
- `005b3020` is a vtable address stored as an immediate and gets no owner.
- Callees `00420920`, `00420c80`, `00420be0` (return a 32-bit pair in `EDX:EAX`, no arguments) and `004212a0` (ECX receiver, 24 stack words, `ret 0x60`) are unowned; the owner header declares them as transport only. Admission would expose all four.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042e710-1663/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`branch-invert`, `base-source`, `arg-constant`, `pointer-constant`, `vtable-store`, `index-scale`). Four x87 control words cross 20 scenarios; each case compares the whole arena, ordered call log, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Admission

Unowned callees admission would expose: `00420920`, `00420c80`, `00420be0`, `004212a0`. No startup or gameplay acceptance.
