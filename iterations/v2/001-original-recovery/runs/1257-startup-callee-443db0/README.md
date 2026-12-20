# Run1257: startup callee 00443db0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 16 mutations detected.

One 294-byte body at `00443db0..00443ed5`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the nine call/data relocations. The registry had no owner for `00443db0` in `source/recovered/functions.json` and no recovered source defines it. Attempt 001 is a preserved fixture compile error (two globals referenced without their namespace); the fixture was fixed and attempt 002 passed.

## Recovered behavior

`void __fastcall callee_00443db0(void* self, void* unused_edx, void* selector)` - the requested signature is confirmed for the ABI: receiver in ECX, one stack argument, `ret 4`. The body treats the third argument as an unsigned index (`cmp ecx, count; jae`, `lea edi,[ecx+ecx*8]; shl edi,1`), so the grouped `void*` type is a declaration detail, not a pointer use.

1. Stores the selector at `[[self+0xf4]+0x558][0x514]`.
2. When `selector < sky_global_006115f8`, copies 18 dwords: for each byte of row `selector*18` in the byte table `sky_global_006115f4`, the dword `[[self+0xf4]+0x558][byte*4+0x218]` is written to `self+0x1c..self+0x60`.
3. Calls `child_00443ca0(self+0xa8, [[self+0xf4]+0x558]+0x218)`.
4. When `[self+0x47c]` is set, calls `child_00447c50(self+0x98, [self+0x90 or 0x94], [[self+0xf4]+0x56c])`; the `0x90/0x94` choice is `0x50 < [self+0xaa]`.
5. When `[self+0xf0]` is set, formats `[[self+0xf4]+0x568]+1` with `formatter_entry_005a0fbf(buffer, "value %u", value)`, passes `[self+4]` and the buffer to `child_00523e20`, then calls `child_00523b00(self+4, 0, "key")`; when that returns true it copies `[[[self+0xf4]+0x558]+0x21c]` to `self+0x34`.

## State ownership

Reused canonical declaration: `formatter_entry_005a0fbf` from `porsche/formatter_entry.hpp`.

Prior run-local names reused: `child_00523e20` (`int __cdecl(void*, void*)`, Run1140/1152/1198), `sky_global_006115f4` and `sky_global_006115f8` (`std::uint32_t`, Run1090/1140).

New boundary declarations (no registry owner): `child_00443ca0` (`void __cdecl(void*, void*)`, `ret`), `child_00447c50` (`void __fastcall(void*, void*, std::uint32_t, std::uint32_t)`, `ret 8`), `child_00523b00` (`int __fastcall(void*, void*, std::uint32_t, std::uint32_t)`, `ret 8`) and `string_005cd660`/`string_005cd630`.

No owner conflict for `00443db0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-443db0-1257/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 16/16 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena fill; the selector, the count, the table row, the object graph (`self`, `[self+0xf4]`, `+0x558`, `+0x568`, `+0x21c`), the branch flags and every stub answer are scenario-driven and log their arguments. Each case compares the ordered stub log with arguments, the whole arena, both data globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the index compare, the row stride, the copy count, the table index scale, the `0x47c` gate, the `0x50` threshold, the `0x90/0x94` selection, the `0xf0` gate, the formatted value, both string arguments, the `00523b00` result gate, the target field, the `0x514` store and two pushed addresses.

## Admission

Not admitted: admission would expose the still-unowned direct callees `00443ca0`, `00447c50`, `00523e20`, `00523b00`, the data cells `006115f4`/`006115f8` and the two string constants. `005a0fbf` is owned. No startup or gameplay acceptance.
