# Run1428: startup frame call `0049e220`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 6 mutations detected.

One 531-byte body at `0049e220..0049e432` (115 instructions, one exit at `0049e432`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `0049e220`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_0049e220(void* frame)`; the admission decorated name `?startup_frame_call_0049e220@porsche@@YAXI@Z` names one stack argument, and the body dereferences it as the frame pointer (corrected from `unsigned int`).

- Reads `owner = *(void**)(frame+0x558)`; when `owner[0xc] == 1` stores `2` into the bytes at `frame+0xd7e`/`frame+0xd82`, otherwise `1`.
- Clears a block of frame state bytes and words (`+0xd7c..+0xd94`, `+0xd98`) and sets `frame[0xd81] = 1`.
- Four times snapshots one view record: calls `view_slot_snapshot_00473190(view = frame+0x7ec+i*0xc4-0x30, source = frame+8)`, then clears the 0xc4-stride record at `frame+0x7ec+i*0xc4` (fields `0..0x58`), writing `1.0f` at `+0x1c` and `1` at `+0x58`.
- Rewrites `frame[0xdb0]` from its old value: `0` becomes `0x3c`, anything else becomes `1` (via `neg`/`sbb`/`and 0x3b`/`inc`).
- Clears the remaining frame counters (`+0x540`, `+0x54c`, `+0x86c`, `+0x878`, `+0x930`, `+0x93c`, `+0x9f4`, `+0xa00`, `+0xab8`, `+0xac4`, `+0xac8..+0xacc`, `+0xd2c..+0xd6c`, `+0xd90..+0xe94`) and marks `frame[0xc] = -1`.

## State ownership

No heap and no owned tables. The body reads and writes the frame object (offsets `0x8..0x1044`) and one owner object (`+0xc`). Both are fixture-defined proof-only transport inside the arena; the whole arena and every cell are compared. No production layout is claimed.

The harness primes the stack below `ESP` with a fixed pattern, pushes 24 padding words above the real argument and fixes `ecx`/`edx` before each call. The body reads caller registers it never sets, so the fixed values keep both invocations on identical inputs; this is harness code, not original behavior.

## Owner conflicts

No registry owner exists for `0049e220`. The single callee, `view_slot_snapshot_00473190`, is owned by Run701 and is reused with the `void __fastcall(void*, void*, const void*)` declaration from the Run850 header (its body ends in `ret 4`). Admission would expose no unowned callee. No data operands exist.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-49e220-1428/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`owner-state`, `view-stride-base`, `receiver-offset`, `slot-count`, `snapshot-word`, `phase-mask`). Four x87 control words cross 20 scenarios that vary the owner state word, the `0xdb0` counter, the frame prefill and the whole arena. The direct call is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole arena, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
