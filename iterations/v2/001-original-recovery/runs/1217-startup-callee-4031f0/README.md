# Run1217: startup branch callee 004031f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected (attempts 001 and 002 stopped on fixture wiring before any comparison).

One 179-byte body at `004031f0..004032a2` (44 instructions, two exits at `00403298` and `004032a2`), an unowned callee of the `00414db0` startup-branch closure and a direct boundary of Run1136 (`004068a0`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004031f0`, and the recovered source tree has no definition: only the automatic catalog entry `FUN_004031f0` and Run1136's external declaration exist.

## Recovered behavior

`void __cdecl callee_004031f0()`; no stack arguments, caller-cleaned stack (`ret`). The assigned frontier signature was `void __cdecl callee_004031f0()`; the body keeps it (the EAX left at the exit is the allocator result and is not part of the contract).

- Zeroes the 24-dword table at `005e66bc..005e671b` (`rep stosd`, count 0x18), and clears `005e66b4` and `005e66b8`.
- Calls the allocator `0059ef90` with size `0x5c`. On a null result it clears the tail cell `005e671c` and returns.
- On success it writes the first vtable `005b2494` into the object, scans the zeroed table for the first empty slot and stores the object pointer there (the tail cell `005e671c` bounds the scan).
- It then clears object fields `+0x50`/`+0x54`, writes the second vtable `005b24a0`, copies `[[00628bc0]]` into `+4` and `[[00628bc0]]*8+4` into `+8`, and formats into `+0xc` through `005a0fbf` with the cells `0065b2e4`, `00657430` and the literal `00657444`.
- Finally it stores the object pointer into `005e671c`.

## State ownership

No canonical declaration exists for any of the touched cells, so the 005e66b4 group is proof-only transport reproducing the original offsets: `startup_branch_state[0]` = `005e66b4`, `[1]` = `005e66b8`, `[2..25]` = the table `005e66bc..005e671b`, `[26]` = the tail cell `005e671c`. `data_00628bc0` is the pointer cell dereferenced twice; `data_00657430` and `data_0065b2e4` are scalar cells. The two endpoints `0059ef90` and `005a0fbf` are logging stubs declared run-locally.

## Owner conflicts

`prototypes.h` (Ghidra inference) has `FUN_004031f0(void)` with an inferred `undefined` return and `__cdecl`; the body has no arguments and a plain `ret`, so the calling convention agrees. Run1136 declares `void __cdecl callee_004031f0()`; this packet keeps that exact declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-callee-4031f0-1217/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`zero-count`, `alloc-size`, `object-stride`, `final-vtable`). Four x87 control words cross 20 scenarios that vary the allocator result (success and null), the table prefill, the dereferenced pointer cell and the two scalar cells. Every call and data site is patched and identity-checked. Each case compares the ordered stub log with arguments, the whole 005e66b4 group, the data cells, the whole arena (the object lives in it), EAX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
