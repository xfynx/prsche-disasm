# Run1224: startup branch callee 004a55d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 2 mutations detected.

One 16-byte body at `004a55d0..004a55de` (6 instructions, one exit at `004a55df`), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004a55d0`, and the recovered source tree has no definition.

## Recovered behavior

`int __cdecl child_004a55d0(void* stream)`; one stack argument, no stack cleanup (`ret`). The assigned frontier signature was `void __cdecl child_004a55d0()`; the body reads `[esp+4]` and returns a 32-bit value in `eax`, so the declaration was adjusted to `int` with one pointer argument.

- Loads the stream's cursor from `[stream+8]`.
- Returns the dword at that cursor in `eax`.
- Advances the stored cursor by 4 and writes it back to `[stream+8]`.

## State ownership

The stream object is proof-only transport: a `{ pad[8]; cursor; }` shape initialized deterministically per scenario; no production layout is claimed. No absolute data cell is referenced, so no relocation is patched.

## Owner conflicts

- No registry or source-tree owner exists, so no second owner was created.
- The frontier packet header assigned `void __cdecl child_004a55d0()`; the body returns a dword in `eax` and consumes one stack argument, so this packet declares `int __cdecl child_004a55d0(void* stream)`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-4a55d0-1224/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 2/2 mutations detected** (`cursor-stride`, `load-offset`). Four x87 control words cross 20 scenarios that vary the arena bytes and the cursor offset. Each case compares EAX, the advanced cursor, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
