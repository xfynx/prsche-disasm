# Run1222: startup branch callee 00406ba0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempts 001 (a mutation faulted the process instead of diverging) and 002: PASS at 002 with 5 mutations detected.

One 303-byte body at `00406ba0..00406cce` (96 instructions, one exit at `00406cce`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1219 (`startup branch callee 004068f0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00406ba0`, and the recovered source tree has no definition: only Run1219's external declaration exists.

## Recovered behavior

`void __cdecl child_00406ba0(void* object)`; one 32-bit stack argument, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl child_00406ba0()`; the body reads `[esp+0x10]` after saving three registers, so the declaration was adjusted to take the object pointer.

- Consumes eleven dwords from the stream `004a55d0(object)`: three become `005e6d08`, `005e6d0c`, `005e6d10`; four are scaled through `004a53f0` and stored as floats at `005e6d14`, `005e6d18`.
- Loops twice (`ebx = 0, 1`), selecting the target block `005e6d1c` for the first iteration and `005e6d48` for the second. Per iteration it fills eleven dwords at `+0..+0x28`: nine scaled floats, and two values converted with `fild` and multiplied by `005b25b8`.
- Restores `edi/esi/ebx` and returns.

## State ownership

No canonical declaration exists for the touched cells. `005e6d08..005e6d18` are scalar cells, `005e6d1c` and `005e6d48` are eleven-dword blocks, and `005b25b8` is a read-only scale constant; all are proof-only transport (`startup_state_*`, `startup_value_*`, `startup_block_*`, `startup_const_005b25b8`) and are reset deterministically between invocations so every store is material. The receiver object lives in the compared arena; `004a55d0` advances its cursor at `+8`, exactly as the original leaf does. No production layout is claimed.

## Owner conflicts

- Run1219 declares `void __cdecl startup_bind_00406ba0(void* object)`, which agrees with this packet's argument count and convention.
- No registry or source-tree owner exists, so no second owner was created.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-406ba0-1222/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`state-store`, `value-store`, `second-block`, `bulk-bytes`, `loop-count`). Four x87 control words cross 20 scenarios that vary the scale constant, the random arena feed consumed by `004a55d0` and the reset pattern of every written cell. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, all eight global regions, EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
