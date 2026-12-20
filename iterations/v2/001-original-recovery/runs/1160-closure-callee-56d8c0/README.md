# Run1160: closure callee 0056d8c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 5 mutations detected.

One 192-byte body at `0056d8c0..0056d97f`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0056d8c0`.

## Recovered behavior

`int __stdcall child_0056d8c0(void* stream, void* destination, int count)`. Three stack arguments cleaned by the callee (`RET 0xc`); the total copied count is returned in EAX.

A buffered read loop over the stream record at `stream`:

- Copies `min(count, limit-cursor)` bytes from `[stream+0xc]` to `destination` through `heap_copy_dispatch_005323e0`, then advances `destination`, `[stream+4]`, `[stream+0xc]` and the local total, and subtracts from `count`.
- When the cursor reaches the limit, it refills the 0x1c-byte buffer through `callee_005a20a1(buffer,1,capacity,handle)`, where `capacity` is `[stream+8]-[stream+4]` clamped to `0x1000`, and `handle` is `[stream]`. On a positive read it advances the limit by the returned item count; a zero or empty read ends the loop.
- Returns the accumulated copied count.

## State ownership

Registry-owned callee reused by name: `heap_copy_dispatch_005323e0` (owner `heap.cpp`). New boundary declaration (no registry owner yet): `callee_005a20a1` (cdecl, four arguments, item count result). No data.

No owner conflict for `0056d8c0`; Run1151 declared the same address as a boundary under `callee_0056d8c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-closure-callee-56d8c0-1160/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the count (including zero), the stream capacity, cursor and limit, and the read result. Each case compares the ordered endpoint log with arguments, the whole arena (stream record, buffer and destination), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations cover the count gate, the available clamp, the read size clamp, the read size argument and the return register.

Dropped controls: `capacity-limit` as `cmp eax,0x1000` was non-material because the following `mov eax,0x1000` produced the same value; attempt 004 uses `mov eax,0x1000`. Attempt 001 is preserved as a log-capacity overflow: the read stub treated the second argument as a byte size, but the original ABI passes `size=1` and the capacity as the item count. Attempts 002 and 003 are preserved with the raised log bound and the non-material capacity control.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the still-unowned `callee_005a20a1`. No startup or gameplay acceptance.
