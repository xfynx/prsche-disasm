# Run1893: startup layer 004672a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 29-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 29-byte body at `004672a0..004672bd` (index extent `body_bytes=29`, checked against the SHA-checked file-backed PE bytes: `568bf1578b7e108b4f0ce8d11e0d0033c08887340100008946105f5ec3`, ending at the plain `ret` at `004672bc`; body hash `d7248f8888a88f231c1823f95db15cb8d47512228ebe3cfdc5ff42efb817d6e4`). The requested `?sink_004672a0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_004672a0(void*, void*)`) was verified with `dumpbin /symbols` in both the `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1669/1775/1801 declare and call it as an unowned callee), and unresolved in `build-1846.log`, `build-1855.log` and `build-1875.log`. No 3DNow!, no external handler jump, no indirect calls, no data cells and no internal branches. [Scope evidence](scope-evidence.json) pins all 12 instructions, body hash, the single direct call relocation at `+0x00b` (target `00539180`) and the single plain `ret` exit at `004672bc`. [Relocation table](relocation_table.inc) lists the call at opcode offset `0x00a`.

## Recovered behavior

A two-argument fastcall receiver method with plain `ret`. ECX is `self` and EDX is unused. The body saves ESI/EDI, stores `self` in ESI, loads `child = *(void**)(self+0x10)` into EDI, loads `arg = *(void**)(child+0xc)` into ECX and calls `00539180` with that receiver (`__fastcall ECX=self, EDX unused`; EDX is still the incoming unused-register value because the body does not modify it). It then zeroes EAX, writes byte 0 to `child+0x134`, writes dword 0 to `self+0x10`, restores EDI/ESI and returns. No absolute data cells are read or written; all memory is relative to the incoming `self` pointer.

## State ownership

Owner declarations are in [startup_layer_004672a0_1893_owner.hpp](startup_layer_004672a0_1893_owner.hpp). There are no absolute data cells, hence no data-cell owner conflicts.

- Unowned callee exposed: `00539180` (`sink_00539180`, `void __fastcall(void* self, void* unused_edx)`). It is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp`; the binary index has `FUN_00539180` (36 bytes, 00539180..005391a3) called from `004672aa`, `004d3190` and `004d33ec`. No canonical `porsche/` declaration exists, so the run-local transport declaration is the only owner boundary; admission would expose `?sink_00539180@porsche@@YIXPAX0@Z` as a new unprovided function symbol. Its own body is not executed in this bounded proof (the fixture substitutes a logging endpoint).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004672a0-1893/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`child-offset`, `callee-self-offset`, `drop-call`, `nonzero-value`, `clear-byte-offset`, `store-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios over a non-periodic 0x4000-byte arena graph containing an outer `self` object, four distinct valid `child` objects and distinct valid target pointers at each child's `+0x0c`, `+0x10` and `+0x14` fields, so every relative-load mutation remains in-bounds. Both `child+0x130` and `child+0x134` are nonzero and distinct, and `self+0x10`/`self+0x14` hold valid distinct child pointers, making the clear/store offset mutations material. Each case resets the arena, calls and log between original and C++ invocations, asserts and patches the raw direct call at opcode offset `0x00a` (original target `00539180`), and compares the ordered call log with receiver and EDX arguments, the whole arena and unknown bytes, return EAX (zero), x87 control/status/top, both live 80-bit x87 registers, stack balance and nonvolatile registers. Stack below is cleared before each invocation.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts, no dropped controls and no generator correction.

## Admission

Unowned callees admission would expose: `00539180` (`sink_00539180`, `void __fastcall(void*, void*)`), a new symbol not present in the baseline unresolved lists because no previously compiled body called it. Batch of four packets (Runs1892-1895): latest local baseline `build-1875.log` has 363 unresolved function names (0 data names); these four packets close four of them. This packet adds the one new callee above, so with all other inputs unchanged the net unresolved function-name count is **360** (359 remaining baseline names + 1 newly exposed callee). No startup or gameplay acceptance.
