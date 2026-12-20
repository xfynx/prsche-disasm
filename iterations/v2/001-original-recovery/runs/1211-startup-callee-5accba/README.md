# Run1211: startup branch callee 005accba

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected.

One 93-byte body at `005accba..005acd16` (39 instructions, one exit), an unowned callee of the `00414db0` startup-branch closure and the multibyte conversion boundary of the scanf-shaped engine `005a81a6` (Run1207). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has four data relocations and three direct call relocations. The registry had no owner for `005accba`.

## Recovered behavior

`int __cdecl child_005accba(void* destination,const char* source,int count)`; three stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005accba()`; the body fixes three arguments and an `int` result.

A CRT-shaped multibyte conversion guarded by the locale reader/writer protocol:

- increments `formatter_text_locale_readers_006c02e8`;
- if `formatter_text_locale_writer_006c02e4` is nonzero, decrements the readers again and takes the conversion lock (`005a4ba4(0x13)`);
- converts `(destination, source, count)` through `005acd17` and stores the result over the count stack slot;
- releases the lock (`005a4c05(0x13)`) when it was taken, otherwise decrements the readers;
- returns the conversion result.

## State ownership

Reused canonical declarations from shared headers (included and pinned): from `porsche/formatter_text.hpp` the data cells `formatter_text_locale_writer_006c02e4`, `formatter_text_locale_readers_006c02e8` and the callback cells `formatter_text_increment_005b2258` / `formatter_text_decrement_005b2254` (`FormatterTextAtomic`, `std::int32_t __stdcall(std::int32_t*)`); from `porsche/exit_registry.hpp` the lock boundaries `exit_registry_lock_api_005a4ba4` / `exit_registry_unlock_api_005a4c05` (`void __cdecl(std::uint32_t)`), whose registry owner is `source/recovered/Porsche.exe/formatter_crt_runtime.cpp`.

No registry owner for the conversion core, so it is declared run-locally: `int __cdecl formatter_multibyte_core_005acd17(void*, const char*, int)`.

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005accba` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`. The shared header already fixes the four data/callback cells, and the body's indirect `call edi` also goes through the canonical decrement cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-5accba-1211/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`writer-branch`, `lock-flag`, `conversion-count`, `result-store`). Four x87 control words cross 20 scenarios that vary the writer flag, the reader count, the destination (including null), the source text (including high-bit bytes and empty) and the count (zero to five), so both the locked and unlocked paths run. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, both locale globals, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Preserved attempts: 001 PASS with the lock/unlock boundaries under run-local names; 002 compile failure after those boundaries were replaced by the canonical `exit_registry` declarations (the fixture still referenced the old names). Attempt 003 repeats the proof with the canonical declarations.

No startup or gameplay acceptance.
