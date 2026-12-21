# Run1401: startup branch call `0040cb60`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 007: PASS, 9 mutations detected.

One 164-byte body at `0040cb60..0040cc02` (48 instructions, one exit `ret 0x20` at `0040cc01`), an unowned callee of the `00403e40` startup branch. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0040cb60`, and the recovered source tree has no definition.

## Recovered behavior

`void* __fastcall startup_403e40_call_0040cb60(void* self, void* unused_edx, void* a1, ... void* a8)`; receiver in `ecx`, eight stack arguments, callee stack cleanup (`ret 0x20`), returns `self` in `eax`.

- Stores vtable `005b2500` and `a1` into `self[0]`/`self[+4]`, then calls `00403620` with receiver `self+8` and three pushed arguments (`a1`, `a2`, `a8`).
- Stores vtable `005b26c8` and `a4` into `self[+0x7c]`, then calls `0040cca0` with receiver `self` and two pushed arguments (`a2`, `a3`).
- Writes `1.0f` into the child record (`self[+4]`) at `+0x1098`/`+0x109c`, and `a5`..`a7` into `self[+0x80]`..`self[+0x88]`, zero into `self[+0x44]`, `+0x8c`, `+0x90`.
- Derives a flag from `data_00657430` and compares it with `child[+0xeb0]` (flags only).

## State ownership

`data_00657430` is a run-local proof cell. The receiver object and the child record are arena offsets. The two callees are fixture endpoint stubs that only log their arguments; no production behavior is claimed for them.

## Owner conflicts

No registry owner exists for `0040cb60`. `0040cca0` reuses the canonical Run1287 declaration `void __fastcall startup_403e40_call_0040cca0(void*, void*, std::uint32_t, std::uint32_t)`. `00403620` has no canonical declaration; it is declared here as a `__fastcall` endpoint with a receiver and three stack arguments. `00657430` has several conflicting names in older headers (`global_00657430` reference, `data_00657430`); this packet uses `data_00657430`. Both callees remain unowned entries admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 007 receipt](../../../../../local/experiments/v2-startup-batch-40cb60-1401/007/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected** (`stub1-first`, `self-offset`, `arg8`, `second-arg-index`, `vtable-second`, `field-7c`, `float-one`, `field-84`, `return`). Four x87 control words cross 20 scenarios that vary the eight arguments, the child record, the data cell and the child-window field. Both call sites are patched and identity-checked against their original targets; the single data site is patched and identity-checked. Each case compares the ordered stub log, all data cells, the whole arena, the used return register `eax`, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempts 001-006 were discarded: the call-identity helper compared a relocated target against the original VA, the receiver was not passed in `ecx`, the callee-owned argument cleanup was double-counted, and a first-vtable control was unobservable because the second vtable store overwrites it. No false control was kept.

No startup or gameplay acceptance.
