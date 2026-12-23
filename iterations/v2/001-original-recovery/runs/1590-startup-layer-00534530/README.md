# Run1590: startup layer 00534530

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 12-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001 failed to compile the fixture (`C2415`, memory-to-memory `mov` in the logging harness); attempt 002 passed.

One 12-byte body at `00534530..0053453c`, the requested `?callee_00534530@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00534530(void*, void*)`): `push offset 005de650; call 00534480; pop ecx; ret`. [Scope evidence](scope-evidence.json) pins all four instructions, the body hash, one absolute-data relocation at `+1` and one relative-call relocation at `+6`.

## Recovered behavior

Passes the fixed address `005de650` as the single stack argument to `00534480`, discards the callee's result, removes the argument, and returns whatever `00534480` left in EAX. Neither fastcall register argument (ECX, EDX) is read and x87 is untouched.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00534530@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `005de650` (read as an address, never written): canonical owner `porsche::cursor_snapshot_prefix_005de650[12]` in [Run371](../../371-cursor-snapshot/cursor_snapshot.hpp). The same name is reused; no conflict.
- Callee `00534480`: canonical owner [Run521](../../521-render-initialize/render_descriptor_view_521.cpp) `porsche::render_descriptor_bind_00534480(void*)` (registry `native-differential-verified`; the pointer/integer facades `render_display_texture_bind_00534480` and `splash_progress_bind_texture_00534480` are the same VA under other spellings).

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00534530-1590/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`argument-symbol`, `double-call`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios that refill the 12-byte array with a non-periodic pattern. The fixture first asserts the raw operand is exactly `0x005de650` and the raw call target is `0x00534480`, then redirects them to a fixture-owned array and a logging stub. Each case invokes the original page and the C++ body with the same arguments and compares the array, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

The one data cell and the one callee already have owners, so admission exposes nothing new. No startup or gameplay acceptance.
