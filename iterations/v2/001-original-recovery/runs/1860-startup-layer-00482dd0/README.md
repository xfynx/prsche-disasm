# Run1860: startup layer 00482dd0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 14-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 6 mutations detected.

One 14-byte body at `00482dd0..00482ddd` (body hash `28635e6e925212a7336bb1a010c78a47b44453ee975d48b765defcfdc26a4e2c`), requested and kept as `?sink_00482dd0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::sink_00482dd0(void*, void*)`). ECX=self, EDX ignored on entry, no stack argument, plain `ret` at `00482ddd`, void return; `dumpbin /symbols` of both compile variants (`od-0.obj` and `o2-0.obj`) confirms the exact requested symbol. The automatic-index extent (14 bytes) matches the SHA-checked file-backed PE bytes: 6 instructions including one direct call to `004892f0` and one plain `ret` exit, with `0x90` padding after the body; no entry overlap and no interior entry. No 3DNow! and no external handler jump; no internal branch labels. [Scope evidence](scope-evidence.json) pins all instructions, body hash, the single direct-call relocation (relocation offset `0x9`, call opcode at `0x8`) and the ret exit.

## Recovered behavior

Assembly: `mov eax, dword ptr [ecx+0x18]; mov edx, dword ptr [ecx+0x1c]; push eax; push edx; call 004892f0; ret`. It calls endpoint `004892f0` with ECX equal to the unchanged receiver, EDX set to `[self+0x1c]`, and two stack arguments: first `[self+0x1c]` (count, pushed second) and second `[self+0x18]` (buffer, pushed first). Because the body has no stack cleanup, the called endpoint must return with `ret 8`; the original endpoint's body ends in `ret 8` (Ghidra prototype `void __thiscall FUN_004892f0(int param_1, int param_2, uint param_3)`), matching the thiscall-shaped declaration in the owner header. The body itself performs no memory writes and returns void; the value observed in EAX after it returns belongs to the endpoint, not to a declared return.

## ABI and state ownership

The requested mangling matches the body; no ABI correction was needed. The [owner header](startup_layer_00482dd0_1860_owner.hpp) records the ABI, the unowned callee declaration and state ownership. No canonical `porsche/` declarations are reused: no header under `iterations/v2/001-original-recovery` declares `004892f0`, and the available build libraries (`a1845`/`a1846`/`a1855`/`a1856` directory and bridge libraries) define neither `004892f0` nor any of the requested sinks (all four requested sinks appear only as `UNDEF` bridge references in each). The body references no absolute data cells (only the receiver in ECX and immediate offsets `0x18`, `0x1c`). No owner or data-cell conflicts recorded. Unowned direct callee: `004892f0` (`sink_004892f0`, declared with the repo thiscall-shaped `__fastcall` convention: ECX=self, EDX ignored/volatile, stack args `unsigned int count, void* buffer`, ret 8).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00482dd0-1860/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`load18-to-1c`, `load18-to-10`, `load1c-to-18`, `load1c-to-20`, `push-buffer-self`, `swap-args`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic arena fills, varied receiver addresses, distinct scenario-dependent fields at `+0x10/+0x14/+0x18/+0x1c/+0x20`, and varied entry EDX. The fixture provides a logging endpoint stub for `004892f0` (mangled `?sink_004892f0@porsche@@YIXPAX0I0@Z`) that records endpoint VA, ECX receiver, EDX value, stack arg1 `count`, stack arg2 `buffer` address, and call index through an ordered word log; the stub returns with `ret 8`, and the stack-balance assertion verifies both original and C++ invocations. The original body's call relocation is patched at call opcode offset `0x8` after verifying the raw call identity (`00482dd0 + 0x8 + 5 + rel32 == 004892f0`). Each case resets the arena, log and endpoint call count, then compares the whole 0x10000-byte arena, ordered log with arguments, endpoint call count (global), x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. No return register is compared because the function is void.

## Failed attempts and dropped controls

Attempt 001 passed all 6 material controls. No failed attempts and no dropped controls; all six mutation anchors were unique in the generated source.

## Admission

Unowned callees admission would expose (1 distinct): `004892f0` (`sink_004892f0`, thiscall-shaped: ECX=self, EDX ignored, stack args `count, buffer`, ret 8; declared in the owner header). No data cells referenced; no owner conflicts. No startup or gameplay acceptance.
