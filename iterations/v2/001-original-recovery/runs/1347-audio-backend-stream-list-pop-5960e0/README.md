# Run 1347: audio stream list pop (`005960e0`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 6 mutations detected.

One 78-byte body at `005960e0..0059612d`, 32 instructions, ending at the two `ret`. It is a normal automatic-index function (`FUN_005960e0`); [scope evidence](scope-evidence.json) pins every instruction and body hash. The two relocations are the two direct calls.

## Recovered behavior

`int __cdecl audio_backend_stream_list_pop_005960e0(void* state, void* list)` (Ghidra only had `FUN_005960e0`, `undefined4 FUN_005960e0(int,int*)`; the body ends in plain `ret`, so it is cdecl, and it always returns 1).

- If `((int*)list)[1] <= 0`, returns 1 without touching anything else.
- Otherwise takes `item = *(void**)list`, decrements `((int*)list)[1]` and stores it back, sets `((unsigned char*)state)[0xc] = 1`, and increments `((int*)item)[0x48/4]`.
- Calls `00595eb0(state, item)`; if it returns zero, clears `((int*)list)[1]`.
- Calls `00595aa0(item, state)` and returns 1.

## State ownership

The body mutates the caller's list count word, the state flag byte at `+0xc` and the item counter at `+0x48`; it preserves `ebx`, `esi` and `edi`. There is no global data. The state, list and item blocks are fixture-owned transport.

## Unowned callees exposed by admission

`00595eb0` and `00595aa0` are unowned at this admission. They are declared run-locally with the Run1344 measurement signatures: `int __cdecl audio_backend_stream_lock_00595eb0(void*,void*)` and `void __cdecl audio_backend_stream_position_00595aa0(void*,void*)`. The fixture provides deterministic proof-only stubs that log their arguments; the lock stub returns 0, 1 or -1 by scenario so both branches are covered. `00595aa0` is recovered in Run1349 of this batch; `00595eb0` remains unowned.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-audio-voice-005960e0-1347/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`count-gate`, `count-decrement`, `lock-branch`, `counter-increment`, `flag-store`, `position-args`). Four x87 control words cross 20 scenarios with list counts -2 through 3, lock returns 0/1/-1, and varying state/list/item addresses. Each case patches both calls and compares the ordered call log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`lock-args` (swap the two pushes before the lock call) was dropped because the pushes are not contiguous with the call in the generated source, so the anchor was not unique. The `position-args` control covers argument order for the second call.
