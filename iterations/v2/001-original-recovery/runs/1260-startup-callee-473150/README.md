# Run1260: startup callee 00473150

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 60-byte leaf at `00473150..0047318b`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry had no owner for `00473150` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_00473150(void* self, void* unused_edx)` - the requested `void __cdecl child_00473150()` signature is adjusted: the receiver arrives in ECX and is returned in EAX, `ret` with no stack cleanup, and EDX is scratch.

- Initializes a fixed-size record at `self`: a zero word at `self+0` and byte at `self+2`, the sentinel `-1` at `self+4`, zero bytes at `self+8/9/a`, and zero words at `self+0x24`.
- Zeroes the dword slots `self+0xc/0x14/0x18/0x1c/0x28/0x2c` and writes `1.0f` (`0x3f800000`) to `self+0x10` and `self+0x20`.
- No callee is called and no state outside `self` is touched; the return value is the receiver.

## State ownership

No external data cells: the body has no data relocations. No owner conflict for `00473150`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-473150-1260/001/receipt.json): **20 cases at /Od + 20 at /O2 = 40 comparisons; 8/8 mutations detected**. Every case compares the whole 64 KiB arena with a non-periodic fill, the return register, stack balance and the nonvolatile registers against the original bytes executed from `VirtualAlloc` memory.

Mutants cover the sentinel field, both unit-float slots, the shared unit constant, the word slot, the tail dword slot, one zero byte and the widening of the first word store.

## Admission

Not admitted in this packet: the body is self-contained, but the record layout and its constructor caller are still unowned. No startup or gameplay acceptance.
