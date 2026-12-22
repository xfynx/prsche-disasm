# Run1469: startup-vtable body 0043a560

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for fifteen direct callees and thirteen absolute data cells.

One unindexed 2110-byte body at `0043a560..0043ad9e`, slot 15 of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the 566
instructions, the body hash and the relocations. The size comes from a CFG-aware
linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1469-supplement.jsonl);
the linear decode is contiguous and agrees with the CFG traversal, the next
indexed function is `0043adb0`, and no 3DNow! instruction is present.

## Recovered behavior

`void __fastcall vtable_slot_0043a560(void* self, void* unused)` with two plain
`ret` exits and no stack arguments. After `sub esp,0x10c` and four pushes it
loads `inner=[self+0xf4]`, `ebx=self+0x2dc` and copies three floats from
`inner+0x330` to `ebx+0xe8`, then gates on `[0065b928]`:

- non-zero gate: the short reset path at `0043ad64` stores 1.0f at `[ebx+8]`,
  calls `004408c0` three times with `ecx=ebx` and two stack arguments, clears
  `[ebx+0x190]` and returns from `0043ad9d`;
- zero gate: it builds four 4-float rows at `[ebp+...]` (`ebp=ebx+0x18`), calls
  `00473330` with `ecx=&stack buffer` and two arguments, calls `00456160`
  (`ecx=[00627dfc]`, two arguments) and dereferences its result, calls
  `00440920` or `00440910` with `ecx=ebx`, calls `00441140`
  (`ecx=[006115d8]`), drives `00441180`/`004408c0` from `[006197cb]`, stores
  the floats returned by `004411c0`/`004411e0` into `[ebx+4]`/`[ebx+8]`,
  calls `00532330` (four cdecl arguments), `00532910` twice (two cdecl
  arguments each, float result), `00539cd0` (two fastcall arguments),
  `0053a650` (two cdecl arguments), copies sixteen dwords to `[ebx+0x104]`,
  calls `004746a0` and dereferences its result, normalizes an x87 block from
  `[00627e5c]+0x11c` and `[005b2750]`, writes four floats through `ebp`,
  derives `[ebx+0x190]` from `[00628130]->[+0x10]->[+0x2c]==1`, calls the
  `00516950` no-op and returns from `0043ad63`.

## State ownership

No registry owner and no recovered definition of this slot. Fifteen callees
would be exposed by admission: `004408c0`, `00440910`, `00440920`, `00441140`,
`00441180`, `004411c0`, `004411e0`, `00456160`, `00473330`, `004746a0`,
`00532330`, `00532910`, `00539cd0`, `0053a650` and `00516950` (the last is the
accepted canonical no-op in `porsche/startup_service_516950.hpp`, reused here
as the only canonical declaration). Thirteen absolute data cells are
referenced: `005b2420`, `005b24a8`, `005b2750`, `006115d8`, `006197ca`,
`006197cb`, `00627dfc`, `00627e5c`, `00628130`, `00628bc0`, `00657424`,
`00657d64`, `0065b928`. No owner conflicts. The body writes `[ebx+...]`,
`[ebp+...]`, the stack frame and the buffers reached through the data pointers;
the fixture keeps all of it in its arena and pre-fills the unused part of the
callee frame with a fixed pattern.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 005 receipt](../../../../../local/experiments/v2-startup-vtable-43a560-1469/005/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations
detected**. The kept mutants flip the `[0065b928]` gate branch (`jne` -> `je` at
`0043a5a6`), replace `fsqrt` with `fchs`, and change the divisor
`[005b2750]` -> `[005b2420]`.

Attempts 001-004 are preserved failures. 001 failed to compile the generated
source (the `00516950` call was still a raw address), 002 failed to link (the
fixture did not define the canonical no-op), and 003/004 raised an access
violation at `0043ad54` because the `00516950` call site had no patch entry in
the fixture: the bind list was emitted from the scope evidence of the first
generation, before that call was added to the generator mapping. 004 also
carried the corrected `004746a0` stub, which must return the pointer its caller
dereferences.
