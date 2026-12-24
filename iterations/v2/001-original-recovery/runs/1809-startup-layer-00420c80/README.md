# Run1809: startup layer 00420c80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 5-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 2 mutations detected.

One 5-byte body at `00420c80..00420c84`, the requested `?sink_00420c80@porsche@@YA_KXZ` (`unsigned __int64 __cdecl porsche::sink_00420c80(void)`). Raw PE bytes `33 c0 33 d2 c3` = `xor eax, eax; xor edx, edx; ret`. [Scope evidence](scope-evidence.json) pins the three instructions, body hash, empty relocation set and single exit at `00420c84`. No index overlap, no interior entry, no 3DNow!, no external jumps and no callees. `dumpbin /symbols` of the compiled body object confirms the exact requested mangled symbol.

## Recovered behavior

Clears EAX and EDX to zero and returns, so the 64-bit cdecl result `EDX:EAX` is 0. It reads no memory, writes no memory, calls nothing, and leaves the stack, nonvolatile registers and x87 state untouched.

The requested mangling matches the body: `unsigned __int64 __cdecl` with no arguments, result in `EDX:EAX`, plain `ret`. Existing caller boundary headers (`startup_layer_0042e710_1663_owner.hpp`, `startup_layer_0042f3a0_1678_owner.hpp`) declare the same `unsigned __int64 __cdecl sink_00420c80(void)`; no `porsche/` header declares it.

## State ownership

None: no data cell, no callee and no owner conflict. Nothing new is exposed to admission.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420c80-1809/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`zero-eax`, `zero-edx`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill and varied incoming EAX/ECX/EDX. Each case invokes the original page and the C++ body and compares the whole arena, empty ordered call log, EAX and EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

No unowned callee and no data cell, so admission exposes nothing new. No startup or gameplay acceptance.
