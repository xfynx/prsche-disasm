# Run1446: four startup-vtable leaves

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Four unindexed entries from the three startup vtables decoded in
[part2-vtable-decode.json](../../../../../local/experiments/v2-startup-admission-1188/part2-vtable-decode.json)
are recovered as instruction-preserving packets: `0044ff80` (3 bytes),
`0043ada0` (6 bytes), `0043c160` (8 bytes) and `00443710` (13 bytes). They are
the four smallest of the 30 unowned vtable slots. Each size was fixed by a
CFG-aware linear decode of SHA-checked raw PE bytes, recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-leaves-supplement.jsonl)
and in each [scope-evidence.json](scope-evidence.json) entry.

## Scope

| target | bytes | vtable slot(s) | body |
| --- | --- | --- | --- |
| `0044ff80` | 3 | `005b360c`, `005b3610` (also `005b37dc`, `005b37e0`, `005b3860`, `005b3864`, `005b3cc4`, `005b3cc8`) | `ret 8` |
| `0043ada0` | 6 | `005b3660` | `mov eax, 7; ret` |
| `0043c160` | 8 | `005b3600` | `sub ecx, 0xc; jmp 00437a50` |
| `00443710` | 13 | `005b3630` (also `005b3800`) | `mov eax, [esp+4]; mov [eax], 0x40a; ret 4` |

None has a registry owner in `source/recovered/functions.json`, and no recovered
source defines them. Their Ghidra names are only labels (`LAB_<va>`) except for
the `00437a50` tail target, which is `FUN_00437a50`. No canonical `porsche/`
declaration exists, so the symbols are named from their vtable role:
`vtable_slot_<va>`.

## Recovered behavior

- `void __fastcall vtable_slot_0044ff80(void* self, void* unused, int, int)`
  (`ret 8`): does nothing and returns with 8 bytes of argument cleanup.
- `int __fastcall vtable_slot_0043ada0(void* self, void* unused)`: returns 7.
- `void __fastcall vtable_slot_0043c160(void* self, void* unused)`: adjustor
  thunk; subtracts 12 from the receiver in `ecx` and tail-jumps to `00437a50`.
- `void __fastcall vtable_slot_00443710(void* self, void* unused, int* out)`
  (`ret 4`): stores `0x40a` through the first stack argument.

## State ownership

The vtable cells themselves have no shared header owner and are not declared by
these packets; the native proof treats them as data only. The single unowned
callee is `00437a50`, the tail target of the `0043c160` thunk, so admission of
this packet would expose it. It is itself one of the remaining vtable targets
(`005b3620` slot 0). The other three bodies have no callees.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../../../local/experiments/v2-startup-vtable-leaves-1446/002/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.
Attempt 001 is a preserved failure: the raw `jmp` identity check compared the
rel32 against the relocated page base instead of the original VA, so it aborted
before any invocation.

Each case pins the original bytes by SHA-256, compares the whole arena, the
ordered stub log, the used return register, stack balance, callee-saved
registers, and x87 control/status/top, over 20 scenarios and four x87 control
words. The `00437a50` tail target is patched and identity-checked in the original
page. No body executes an x87 instruction, so live 80-bit registers are out of
domain rather than compared.

Mutants cover `ret 8` -> `ret 4`, the `0043ada0` return value, the adjustor
constant and the `00443710` stored value.
