# Run1763: startup layer 00489370

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 41-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 41-byte body at `00489370..00489398` (index extent `body_bytes=41`, checked against the SHA-checked file-backed PE bytes, body SHA-256 `f8c6ef033fe375613bde4f99cbd1006296e3929aa3530e63cc57df5f26e4d053`, 21 instructions, ends at `ret 4` at `00489396`, followed by `0x90` padding), the requested `?sink_00489370@porsche@@YIXPAX00@Z` (`void __fastcall porsche::sink_00489370(void *,void *,void *)`). `dumpbin /symbols` confirms the exact requested symbol in both the `/Od` and `/O2` objects. [Scope evidence](scope-evidence.json) pins the body hash and one direct call relocation to `00489530` at `+0x17`; there are no data operands. `gen-body` was run without `--supplement` because the automatic-index extent (41 bytes) matches the SHA-checked raw PE bytes. No 3DNow! or mid-function external handler jump is present. The existing Run1701 transport declaration used the same ABI and symbol.

## Recovered behavior

A fastcall receiver routine: ECX is `self`, EDX is ignored, one stack pointer argument is consumed by `ret 4`, and the result is void. It saves ESI/EDI, sets EDI=self, clears ESI=0 and tests the unsigned loop bound `[self+0x18]`; zero returns immediately without touching EBX. Otherwise it saves EBX, loads stack argument `arg` from `[esp+0x10]`, and repeats: call `sink_00489530(ECX=self, index=ESI, stack arg=arg)` (fastcall receiver + two stack dwords, `ret 8`), reload the bound from `[self+0x18]`, increment ESI, and loop while `ESI < bound` (unsigned `jb`). It then restores EBX/EDI/ESI and returns through `ret 4`.

## State ownership

Owner declarations are in [startup_layer_00489370_1763_owner.hpp](startup_layer_00489370_1763_owner.hpp). No data cells are referenced; all state is the caller's receiver object (`self+0x18` loop bound and whatever the callee mutates through `self`) and the stack argument. The body has one direct callee:

- `00489530`: unowned `sink_00489530` (fastcall ECX=self, EDX ignored, two stack dwords index/arg, `ret 8`, 726-byte unowned body); declared as a proof-only transport endpoint, not a recovered body. No canonical declaration exists; Run179 only has Ghidra `FUN_00489530`. No data-cell or function-owner conflict was found for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00489370-1763/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected** (`first-count-offset`, `skip-zero-test`, `arg-stack-offset`, `arg-push-source`, `index-push-source`, `call-self-register`, `reload-count-offset`, `index-step`, `loop-condition`, `stack-cleanup`). Four x87 control words cross 20 scenarios with count values 0..6, distinct receiver words, distinct `arg` and ignored EDX pointers, and the callee stub decrementing `[self+0x18]` on even scenarios so reloading the bound is material. Each case compares the whole arena, the ordered callee log with self/index/arg/count, EAX/ECX/EDX outputs, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed all 10 material controls. No failed attempts and no dropped controls.

## Admission

Unowned callees admission would expose: `00489530` (`sink_00489530`, fastcall receiver + two stack dwords, `ret 8`). No data cells are introduced and no data-owner conflict exists. The `[self+0x18]` bound is reloaded after each callee call. No startup or gameplay acceptance.
