# Run1602: startup layer 0048ac70

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 31-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 3 mutations detected.

One 31-byte body at `0048ac70..0048ac8f`, the requested `?callee_0048ac70@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_0048ac70(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all eleven instructions, the body hash, the absolute-data relocation at `+0x1` and the relative call relocation at `+0x15`.

## Recovered behavior

Loads `timer_rate_005deb48` and shifts it left by 4. Reads the incoming stack argument from `[esp+4]` and `self+4`. Pushes four stack arguments in order `0`, the scaled rate, the incoming stack argument and `self+4`, then calls `0055d370`, discards the sixteen pushed bytes and returns the callee's EAX with `RET 4`, consuming the one incoming stack argument. `self` is only read at `+4`; nothing is written.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0048ac70@porsche@@YIIPAX0I@Z`).

## State ownership

- Data cell `005deb48` (read only): canonical owner `porsche/file_events.hpp` `std::uint32_t timer_rate_005deb48`. Same name and type reused; no conflict.
- Callee `0055d370`: **unowned**. No registry entry and no run or `porsche/` declaration. This run names it `callee_0055d370` with the observed `int __cdecl(void* object, unsigned int value, unsigned int scaled, unsigned int zero)` boundary: four stack arguments, plain `ret` (caller cleans), EAX result. It is a 177-byte body in the index.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0048ac70-1602/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 3/3 mutations detected** (`scale`, `arg-order`, `field`). Four x87 control words cross 20 scenarios that vary the rate over `{0, 1, 0x100, 0xffffffff, random}`, the incoming stack argument and the whole 0x100-byte object buffer. The fixture asserts the raw operand is exactly `0x005deb48` and the raw call target is `0x0055d370`, then redirects them to a fixture-owned rate cell and a logging four-argument stub. Each case invokes the original page and the C++ body and compares the whole object buffer, the rate cell, the ordered call log (object, value, scaled rate and zero per call), the return register, x87 control/status/top, both live 80-bit registers, stack balance (including `RET 4`) and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned callee `0055d370`. The data cell `005deb48` already has an owner. No startup or gameplay acceptance.
