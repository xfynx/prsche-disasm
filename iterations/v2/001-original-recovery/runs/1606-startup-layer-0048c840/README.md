# Run1606: startup layer 0048c840

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 36-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 36-byte body at `0048c840..0048c863`, the requested `?callee_0048c840@porsche@@YIIPAX0II@Z` (`unsigned int __fastcall callee_0048c840(void*, void*, unsigned int, unsigned int)`). [Scope evidence](scope-evidence.json) pins all thirteen instructions, the body hash and the relative call relocation at `+0x13`.

## Recovered behavior

Reads the second stack argument (`a4`) and stores it at `[a1+0x40]`. Saves ESI, takes `a1` as ESI, then calls the copy routine `005a28a0(dest=a1, src=a3, count=0x3f)` with three stack arguments. After the callee cleans the twelve bytes, it writes a zero terminator at `[a1+0x3f]`, returns `a1` in EAX, restores ESI and returns with `ret 8`. The second register argument (EDX) is not read.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_0048c840@porsche@@YIIPAX0II@Z`).

## State ownership

- No data cells.
- Callee `005a28a0`: registry-owned (`formatter_strings.cpp`), canonical declaration `formatter_error_copy_n_005a28a0(char*, const char*, std::uint32_t)` from `porsche/formatter_bootstrap.hpp`; the automatic index labels the same body `_strncpy`.

No data-cell owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0048c840-1606/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`field-offset`, `length`, `terminator`, `source-arg`). Four x87 control words cross 20 scenarios that vary the 0x40 field value, the source buffer and the seeded object bytes, filling the arena non-periodically. The fixture asserts the raw call target is `0x005a28a0`, redirects it to a logging three-argument stub that performs the bounded copy, and pushes two stack arguments before the call so the original `ret 8` and the C++ `ret 8` stay balanced. Each case invokes the original page and the C++ body with the same registers and compares the whole arena, the ordered stub log (dest, src, count), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped.

## Admission

Admission would expose no new unowned callees: `005a28a0` has a registry owner. No startup or gameplay acceptance.
