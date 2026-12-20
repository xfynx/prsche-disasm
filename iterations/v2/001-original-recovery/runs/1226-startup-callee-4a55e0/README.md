# Run1226: startup branch callee 004a55e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 2 mutations detected (attempt 001 faulted because the fixture passed the arguments in the wrong order).

One 46-byte body at `004a55e0..004a560c` (21 instructions, one exit at `004a560d`), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a55e0`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl child_004a55e0(void* source, void* destination, int count)`; three stack arguments, no stack cleanup (`ret`). The assigned frontier signature was `void __cdecl child_004a55e0()`; the body reads `[esp+4]`, `[esp+8]` and `[esp+0xc]`, so the declaration was adjusted. At entry `edx` is the third argument and `[esp+0x14]` after the three pushes is the second argument, which fixes the order as source, destination, count.

- Reads the stream cursor from `[source+8]` and copies `count` bytes from it to `destination` (`rep movsd` for `count/4` dwords, then `rep movsb` for `count&3` bytes).
- Advances the stored cursor by `count` and writes it back to `[source+8]`.
- Saves and restores `ebx`, `esi`, `edi`; `eax` is left holding the source pointer.

## State ownership

The stream object and the source/destination arenas are proof-only transport: a `{ pad[8]; cursor; }` shape plus two byte arenas initialized deterministically per scenario; no production layout is claimed. No absolute data cell is referenced, so no relocation is patched.

## Owner conflicts

- No registry or source-tree owner exists, so no second owner was created.
- The frontier packet header assigned `void __cdecl child_004a55e0()`; the body consumes three stack arguments, so this packet declares the three-argument form.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4a55e0-1226/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`count-mask`, `advance-one`). Four x87 control words cross 20 scenarios that vary the source bytes, the unaligned cursor offset and the copy length (0..64). Each case compares EAX, the advanced cursor, the whole destination arena, the untouched source arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
