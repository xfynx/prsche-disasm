# Run1207: startup branch callee 005a81a6

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 4 mutations detected.

One 2597-byte body at `005a81a6..005a8bca` (906 instructions, one exit), an unowned callee of the `00414db0` startup-branch closure and the formatter output engine stubbed by Run1204. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has 47 direct call relocations and 26 data relocations. The registry had no owner for `005a81a6`.

## Recovered behavior

`int __cdecl child_005a81a6(void* stream, const char* format, void* arguments)`; three stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl child_005a81a6()`; the body fixes three arguments and an `int` result (the number of assigned conversions in EAX).

This is the scanf-shaped engine behind the sprintf-shaped wrapper `005a283c` (Run1204):

- `stream` is a CRT-shaped descriptor `{char* cursor; int count;}` consumed through the `005a8c02` getc / `005a8c1c` ungetc / `005a8c33` whitespace-skip boundaries.
- `format` is walked character by character; `%%`, literal matching, width, `h`/`l`/`L`/`w`/`F`/`N`/`I64` modifiers, `*` suppression and `%[...]` scansets are parsed, and the normalized set is held as a 32-byte bitmap on the frame.
- `arguments` is the `va_list` value: the body reads and advances the word at that address.
- Conversions dispatch on the lowercased specifier (`c d e f g i n o p s u x` and wide/uppercase forms), classify characters through the ctype table or `005a2eae`, and write the result through the argument pointer.
- Returns `-1` when no conversion assigned and EOF was hit, otherwise the count of assigned conversions.

## State ownership

Canonical providers reused from shared headers and stubbed in the fixture:

- `formatter_float_classify_005a2eae`, `formatter_float_character_width_005e54dc`, `formatter_float_decimal_word_005e54e0` (`porsche/formatter_float_helpers.hpp`).
- `formatter_text_space_005a2c7a` (`porsche/formatter_text.hpp`).
- `formatter_crt_memset_005abe90` (`porsche/formatter_crt_runtime.hpp`).
- `formatter_ctype_table_005e52d0` (`porsche/formatter_parser.hpp`).
- `formatter_float_assign_005e5790` (`porsche/formatter_bootstrap.hpp`), the indirect assign callback cell.

Boundaries with no registry owner, declared in this run's header: `formatter_stream_getc_005a8c02` (`int __cdecl(void*)`), `formatter_stream_ungetc_005a8c1c` (`int __cdecl(int, void*)`), `formatter_stream_skip_005a8c33` (`int __cdecl(int*, void*)`), `formatter_multibyte_005accba` (`int __cdecl(void*, const char*, int)`), `formatter_shift_left_005acde0` (original `__allshl` register ABI: value EDX:EAX, count CL), `formatter_unsigned_multiply_005a6c90` (`std::uint64_t __stdcall(std::uint64_t, std::uint64_t)`, the original `__allmul` with `ret 0x10`) and `formatter_digit_value_005a8bcb` (`int __cdecl(int)`).

Data defined in the fixture: `formatter_scan_set_s_005e5ebc` (`" \t-\r]"`) and `formatter_scan_set_c_005e5ec4` (`"]"`), read byte-for-byte from the PE.

Admission would expose the unowned direct callees `005a8c02`, `005a8c1c`, `005a8c33`, `005accba`, `005acde0`, `005a6c90`, `005a8bcb`.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `int FUN_005a81a6(undefined4 param_1,byte *param_2,undefined4 *param_3)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`, and it agrees on three arguments and an `int` result.
- `prototypes.h` also infers `__stdcall` for `005a8c02`, `005a8c1c`, `005a8c33`, `005accba` and `005a8bcb`; their bodies end in plain `ret`, so they are `__cdecl` here. `005acde0` is inferred `__fastcall`, which agrees with its register ABI.
- Run1204 declares `005a81a6` run-locally as `int __cdecl(void* stream, const char* format, void* args)`; this packet uses the same declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-startup-callee-5a81a6-1207/006/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`classify-mask`, `space-class`, `va-stride`, `percent-check`). Four x87 control words cross 20 scenarios that vary the format, the stream text (including empty), the character width, the decimal word and the ctype table, with argument words pointing into the arena. Each of the 73 call/data sites is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Preserved attempts: 001 compile failure (an asm label collided with a data symbol name); 002 raw call identity (call opcode offset is the relocation offset minus one); 003 mutation `argument-base` faulted (exit 11) and was dropped; 004 `precision-init` and 005 `assign-value` were non-material and were dropped.

No startup or gameplay acceptance.
