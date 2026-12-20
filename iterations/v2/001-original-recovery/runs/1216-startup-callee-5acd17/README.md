# Run1216: startup branch callee 005acd17

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 201-byte body at `005acd17..005acddf` (75 instructions, one exit at `005acd3f`), an unowned callee of the `00414db0` startup-branch closure and the multibyte conversion core behind `005accba` (Run1211). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has nine relocation sites: five data cells (three loaded twice) and one import slot (two indirect calls), plus one direct call. The registry had no owner for `005acd17`, and no definition of it exists in the recovered source tree (Run1211 only declares it as an external boundary).

## Recovered behavior

`int __cdecl formatter_multibyte_core_005acd17(void* destination, const char* source, int count)`; three stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl formatter_multibyte_core_005acd17()`; the body fixes three arguments and an `int` result, matching the boundary declared by Run1211.

A CRT-shaped `mbtowc` core:

- null `source` or zero `count` returns 0; an empty first byte stores a zero wide character to a non-null `destination` and returns 0;
- when `formatter_text_locale_006afd80` is zero (C locale) it widens the single byte and returns 1;
- otherwise it classifies the first byte through `formatter_ctype_table_005e52d0[byte * 2 + 1] & 0x80`:
  - lead byte: with `formatter_float_character_width_005e54dc > 1` and `count >= width` it calls the `MultiByteToWideChar` slot with flag 9, the default codepage, `width` bytes, and capacity `destination != null ? 1 : 0`; a non-zero result returns `width`;
  - on conversion failure it returns `width` when `count >= width` and the second byte is non-zero, otherwise it stores `EILSEQ` (0x2a) through `formatter_lowio_errno_005a669e()` and returns -1;
  - non-lead byte: it calls the same slot for one byte and returns 1 on success, else `EILSEQ` and -1.

## State ownership

Reused canonical declarations from shared headers (included and pinned): `formatter_text_locale_006afd80` from `porsche/formatter_text.hpp`; `formatter_ctype_table_005e52d0` from `porsche/formatter_parser.hpp`; `formatter_float_character_width_005e54dc` from `porsche/formatter_float_helpers.hpp`; `formatter_locale_default_codepage_006afd90` from `porsche/formatter_locale.hpp`, which also declares the exact Kernel32 adapter signature `formatter_locale_to_wide` for the `005b2178` import; `formatter_lowio_errno_005a669e` from `porsche/formatter_lowio.hpp`, whose registry owner is `source/recovered/Porsche.exe/formatter_crt_runtime.cpp`.

The IAT slot is declared run-locally because the shared header declares the adapter function, not the import cell: `extern int (__stdcall* formatter_locale_to_wide_005b2178)(std::uint32_t,std::uint32_t,const char*,int,std::uint16_t*,int);`

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005acd17(LPWSTR,byte*,uint)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`. Run1211 declares the same symbol as an external boundary with the identical `int __cdecl(void*,const char*,int)` signature, so the two runs agree.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5acd17-1216/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`empty-gate`, `c-locale-store`, `errno-value`, `error-result`). Four x87 control words cross 20 scenarios that vary the source text (ASCII, single high-bit, empty, two-byte lead, and two-byte sequences), the lead-byte classification, the locale cell (C locale and multibyte), the character width (1 to 3), the default codepage, the `count` (0, 1, 2, 5) and the destination (including null). The conversion stub is deterministic and logs every argument; it both succeeds and fails so the success, `width` and `EILSEQ` returns all run. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, all shared cells, the whole arena (including the error cell), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
