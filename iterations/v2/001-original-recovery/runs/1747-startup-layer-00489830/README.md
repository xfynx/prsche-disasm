# Run1747: startup layer 00489830

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 24-byte body at `00489830..00489848` (last instruction `ret 8` at `00489845`, followed by `0x90` padding; automatic-index extent 24 matches the SHA-checked file-backed PE bytes), the requested `?sink_00489830@porsche@@YIPAXPAX0II@Z` (`void * __fastcall porsche::sink_00489830(void *, void *, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. ECX is the receiver, EDX is ignored, two stack dwords are consumed and cleaned with `ret 8`. No 3DNow! or mid-function external handler jump is present. [Scope evidence](scope-evidence.json) pins the seven instructions, body hash and the empty relocation set; there are no direct calls or absolute data operands.

## Recovered behavior

A receiver-record initializer. It reads the low 16 bits of the second stack argument into DX, copies ECX (the receiver) to EAX, loads the first stack argument into ECX, stores that dword to `[receiver+0]`, writes zero to byte `[receiver+4]`, stores the DX word to `[receiver+6]`, returns the receiver pointer in EAX and cleans both stack arguments with `ret 8`. ECX finishes holding arg1 and EDX finishes as `(incoming EDX & 0xffff0000) | (arg2 & 0xffff)`; no globals, calls or other memory are touched.

## State ownership

Owner declarations are in [startup_layer_00489830_1747_owner.hpp](startup_layer_00489830_1747_owner.hpp). No canonical `porsche/` declaration exists for this body. Ghidra's `prototypes.h` infers `__thiscall void FUN_00489830(undefined4 *, undefined4, undefined2)`, which is the same ECX-receiver/two-stack-argument machine ABI (`ret 8`); the requested `__fastcall void*` spelling in build-1737.log matches the existing Run1701 owner declaration (`void* __fastcall sink_00489830(void*, void*, std::uint32_t, std::uint32_t)`) and is kept exactly. The body reads only the low word of the second stack slot, consistent with the declared `unsigned int` slot. No data cells are referenced, so there is no data-cell owner or conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00489830-1747/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`arg-word-from-first`, `return-shift`, `field-dword-from-second`, `dword-store-offset`, `byte-clear-value`, `byte-clear-offset`, `word-store-offset`, `word-store-source`). Four x87 control words cross 20 scenarios with non-periodic arena fills, varied receiver offsets inside the arena, distinct incoming EDX high words, distinct arg1/arg2 values with varying low and upper 16-bit halves. Each case compares the whole 0x2000-byte arena, the ordered call log (empty; no callees), the EAX/EDX/ECX output registers, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight controls; no control was dropped.

## Admission

Unowned callees admission would expose: none (the body contains no call instructions). No data cells or new owners are introduced. No startup or gameplay acceptance.
