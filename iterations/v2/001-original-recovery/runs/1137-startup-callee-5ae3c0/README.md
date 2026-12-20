# Run1137: startup callee 005ae3c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 208-byte body at `005ae3c0..005ae48f`, the `child_005ae3c0` startup-frontier callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

Case-insensitive two-string comparison with `int` result. While the locale cell `[006afd78+8]` is zero it folds ASCII `A-Z` inline and returns the signed difference (`-1/0/1`) at the first mismatch. With a locale it increments the reader count, and when the writer cell is set it decrements, locks id `0x13`, calls the lower service on both bytes, then unlocks id `0x13`; otherwise it decrements the reader count after the walk. The two stack arguments are read at `[ebp+8]` and `[ebp+0xc]` and the result is returned in `EAX`, so the packet signature is `int __cdecl child_005ae3c0(const char*, const char*)` (the frontier stub said `void ()`).

## State ownership

Reused canonical: `formatter_text_lower_inner_005a22b7`, `formatter_text_locale_writer_006c02e4`, `formatter_text_locale_readers_006c02e8` (`formatter_text.hpp`), `exit_registry_lock_api_005a4ba4` and `exit_registry_unlock_api_005a4c05` (`exit_registry.hpp`). Run-local (no shared owner): `formatter_text_locale_table_006afd78[3]`; its `+8` word is the canonical `formatter_text_locale_006afd80`.

Admission would expose no unowned callees; the only unowned data dependency is the `006afd78` locale block base.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5ae3c0-1137/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`locale-field`, `reader-direction`, `writer-gate`, `argument-order`, `compare-sign`, `unlock-flag`). Four x87 control words cross 20 scenarios with the locale block, writer/reader cells and mixed-case, high-byte and NUL-terminated strings. Each case compares the ordered endpoint log with arguments, every global, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No controls were dropped. No owner conflict: `005ae3c0` was unowned in `functions.json`.
