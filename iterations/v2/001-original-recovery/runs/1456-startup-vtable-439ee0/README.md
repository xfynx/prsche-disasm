# Run1456: startup-vtable body 00439ee0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the three callees.

One unindexed 174-byte body at `00439ee0..00439f8e`, the `005b3638` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the six relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1456-supplement.jsonl).

## Recovered behavior

`int __fastcall vtable_slot_00439ee0(void* self, void* unused, int a, int b)`
with `ret 8`: formats `a+1` into a stack buffer, parses the buffer through
`00523e20`, and on success calls `00523b00` and formats a second buffer from the
parsed bytes, the mode flag and the saved byte; it repeats the parse/call pair
with the handle at `[self+4]` and returns the saved byte. The two early-exit
paths return that byte unchanged.

## State ownership

No registry owner and no recovered definition of this slot. `005a0fbf` reuses
the canonical declaration `formatter_entry_005a0fbf`; `dumpbin /symbols` on the
admitted `porsche_original.lib` shows its only definition is
`int __cdecl formatter_entry_005a0fbf(char*, char const*, ...)` (SECT3); the
other `005a0fbf` names in `porsche/` are undefined references. Two unowned
callees would be exposed by admission: `00523e20` and `00523b00`. The format
string pointers `005cd71c`, `005cd714` and `005cd704` are immediates only; the
body reads no absolute data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 003 receipt](../../../../../local/experiments/v2-startup-vtable-439ee0-1456/003/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.
Attempt 001 is a preserved compile failure (`std::va_list` does not exist; the
fixture now includes `<cstdarg>` and uses `va_list`). Attempt 002 is a preserved
undetected control: the candidate mutation `mov al, bl` -> `mov al, 1` is
equivalent on the tested path because `bl` is already 1 there, so it was
replaced by `mov bl, 1` -> `mov bl, 3`. Kept mutants change the first branch, the
format argument, the mode argument, the second handle and the saved byte.
