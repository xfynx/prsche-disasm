# Run1215: startup branch callee 005acdff

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 110-byte body at `005acdff..005ace6c` (48 instructions, one exit at `005ace50`), an unowned callee of the `00414db0` startup-branch closure and the push-back core behind `005a8c1c` (Run1209). [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has one direct call relocation and no data relocations. The registry had no owner for `005acdff`, and no definition of it exists in the recovered source tree (Run1209 only calls it).

## Recovered behavior

`int __cdecl formatter_stream_ungetc_core_005acdff(int character, FormatterOriginalDescriptor32* stream)`; two stack arguments, caller-cleaned stack (`ret`, no operand). The assigned frontier signature was `void __cdecl formatter_stream_ungetc_core_005acdff()`; the body fixes two arguments and an `int` result.

A CRT-shaped `ungetc` core over the 32-byte formatter descriptor (`cursor` +0, `remaining` +4, `base` +8, `flags` +0xc):

- `character == -1` returns -1 immediately;
- the stream must be readable: `flags & 1` proceeds, otherwise `flags & 0x80` (read/write) is required and `flags & 2` (write) rejects, returning -1;
- when `base` is null it calls `formatter_cleanup_prepare_descriptor_005abef1(stream)`;
- when `cursor == base` and `remaining != 0` it returns -1, otherwise it bumps `cursor` past `base`;
- with `flags & 0x40` (a byte is already pushed back) it steps `cursor` back and succeeds only if the byte there equals the low byte of `character`, otherwise it restores `cursor` and returns -1;
- without `0x40` it steps `cursor` back, stores the low byte of `character`, then on success increments `remaining`, clears `0x10` (EOF), sets `1` (read) and returns `character & 0xff`.

## State ownership

Reused canonical declarations from shared headers (included and pinned): from `porsche/formatter_cleanup.hpp` the descriptor type `FormatterOriginalDescriptor32` (its canonical owner `porsche/formatter_original.hpp` models `cursor`, `remaining`, `base`, `flags`) and the callee `formatter_cleanup_prepare_descriptor_005abef1(FormatterOriginalDescriptor32*)`, whose registry owner is `source/recovered/Porsche.exe/formatter_output.cpp`.

No data cells are referenced. The body declares no new global state.

## Owner conflicts

`prototypes.h` (Ghidra inference) declares `FUN_005acdff(uint,int*)` with an inferred `__stdcall` ABI; the body ends in plain `ret` (caller cleanup), so it is `__cdecl`, and the second argument is the descriptor, not an `int*`. Run1209 declares the same symbol as an external boundary `int __cdecl formatter_stream_ungetc_core_005acdff(int,void*)`; the typed descriptor argument keeps the identical ABI.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-5acdff-1215/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`rw-gate`, `write-gate`, `eof-clear`, `stored-byte`). Four x87 control words cross 20 scenarios that vary the character (`-1`, `0x41`, `0x80`, `0x1ff`, `0x142`, `0`), the flag word (read, read/write, write, pushed-back, EOF), the base (including null, which reaches the prepare stub), the cursor (past base, at base with room, at base with no room) and `remaining`. Every call site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena (descriptor included), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Preserved attempts: 001 build and original invocation ran, but the fixture patched the call operand offset instead of the call opcode offset (`divergence raw call identity`); attempt 002 patches the opcode offset.

No startup or gameplay acceptance.
