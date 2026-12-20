# Run1156: closure callee 00406d50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 7 mutations detected.

One 416-byte body at `00406d50..00406eef` (77 instructions), an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the one global-data relocation (`00657430`). The registry had no owner for `00406d50`.

## Recovered behavior

`void __cdecl child_00406d50(void* self)`; the receiver is the single stack argument and the body ends with `RET` (caller-cleaned stack).

1. Read `self->0x52c` into `edx` (only its low byte `dl` is used later).
2. Derive a flag from the global `00657430`: `neg`/`sbb`/`and 0xfffffffe`/`inc` yields `1` when the global is zero and `0xffffffff` when it is nonzero. Store it at `self->0xeb0` and `self->0xeac`.
3. Initialize the receiver state block: clear `0x538`, `0xe7c`, `0xea8`, `0xeb4`-`0xed0`, `0xedc`, `0xee4`-`0xef0`, `0x101c`, `0x1048`, `0x1050`, `0x1064`-`0x1080`, `0x10a0`, `0x10a4`, `0x10ac`, `0x10b0`, `0x10b4`, `0x10c0`-`0x10d0`, `0x10e0`. Set `0xed4 = self`; `0x104c = 1`; `0x1020 = 7`; `0x1024 = 100.0f`; `0x10cc = 0xffffffff`. Set `1.0f` at `0xea0`, `0x1028`, `0x1098`, `0x109c`, `0x10a8`, `0x10bc`, `0x10d4` and `0x1088 = 2.6f`.
4. If `dl & 1`, `self->0x10b8 = 1`; otherwise `0`.
5. If `!(dl & 8)` and `(dl & 2)`, clear the byte at `self->0x7f`.

No return value is used.

## State ownership

No registry owner and no new global storage. The single global cell is declared locally as `data_00657430`; the body only reads it. The receiver structure and every written field live in the fixture arena. `00406d50` itself is declared locally as `child_00406d50(void*)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-406d50-1156/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 7/7 mutations detected**. Four x87 control words cross 20 scenarios whose `0x52c` low byte covers every independent combination of bits 0, 1 and 3 (plus other values) and whose global cell alternates zero/nonzero. Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Mutations cover the global-derived mask, the final increment, the `dl` bit-1 test, the conditional `0x10b8` store, the table count, a byte-store offset and the sentinel store. No control was dropped.

## Open boundaries and owner conflict

No owner conflict for `00406d50`. The body has no direct call, so admission exposes no unowned callee; the only external reference is the read-only global cell `00657430`, which has no data owner. The registry has no entry and no body-range overlap for `00406d50..00406eef`. Not admitted: this packet only proves the body against a stub global. No startup or gameplay acceptance.
