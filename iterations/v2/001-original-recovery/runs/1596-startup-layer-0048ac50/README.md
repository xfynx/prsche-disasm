# Run1596: startup layer 0048ac50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 26-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Final attempt 002: 2 mutations detected (attempt 001 stopped at link because the fixture did not define the canonical `timer_rate_005deb48`; the definition was added).

One 26-byte body at `0048ac50..0048ac6a`, the requested `?callee_0048ac50@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0048ac50(void*, void*)`). [Scope evidence](scope-evidence.json) pins all nine instructions, the body hash, the absolute-data relocation at `+0x1` and the relative call relocation at `+0x12`.

## Recovered behavior

Loads `timer_rate_005deb48`, multiplies it by 4 into EDX and loads `self+4` into EAX. It pushes the rate-derived value, then the object field, calls `0055d270` (two stack arguments: object first, value second), discards the eight pushed bytes and returns the callee's EAX. `self` itself is not dereferenced beyond `+4` and is not modified.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0048ac50@porsche@@YIIPAX0@Z`).

## State ownership

- Data cell `005deb48` (read only): canonical owner `porsche/file_events.hpp` `std::uint32_t timer_rate_005deb48`. Same name and type reused; no conflict.
- Callee `0055d270`: **unowned**. No registry entry and no run or `porsche/` declaration. This run names it `callee_0055d270` with the observed `int __cdecl(void* object, unsigned int value)` boundary: two stack arguments, plain `ret` (caller cleans), EAX result. Its body calls `00580050`, `0053c290` and `00580080`, reads `[object+0x248]`, and allocates/touches a 0x6c-byte structure.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0048ac50-1596/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`scale`, `arg-order`). Four x87 control words cross 20 scenarios that vary the rate over `{0, 1, 0x100, 0xffffffff, random}` and the whole 0x100-byte object buffer. The fixture asserts the raw operand is exactly `0x005deb48` and the raw call target is `0x0055d270`, then redirects them to a fixture-owned rate cell and a logging two-argument stub. Each case invokes the original page and the C++ body with the same object pointer and compares the whole object buffer, the rate cell, the ordered call log (object and value per call), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose the unowned callee `0055d270`, and through it its unowned callees `00580050`, `0053c290`, `00580080` and the object field `[object+0x248]`. The data cell `005deb48` already has an owner. No startup or gameplay acceptance.
