# Run1961: startup vtable callee 004408c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 71-byte body hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 71-byte body at `004408c0..00440907`, the requested `?startup_vtable_callee_004408c0@porsche@@YIXPAX0HH@Z` (`void __fastcall porsche::startup_vtable_callee_004408c0(void*, void*, int, int)`). [Scope evidence](scope-evidence.json) pins every instruction, body hash, call relocation and exit.

Scope substitution: the batch's fourth VA `00420c10` was recovered in this worker's Run1960 after concurrent `runs/1950-startup-layer-00420c00` defined the batch's third VA `00420c00`, and concurrent `runs/1965-startup-layer-00478e50` then took the next free 70-byte VA. Per the packet rule this run recovered the next smallest still-unprovided function VA, `004408c0` (71 bytes, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`).

## Recovered behavior

`__fastcall` call shape: receiver in ECX, unused EDX, two stack dwords `a` (first, at `[esp+4]`) and `b` (second, at `[esp+8]`), plain `ret 8`. Loads index `b`, allocates a 0x1c-byte local state buffer, loads pointer `a`, and unconditionally stores `a` into `[self + b*4 + 0xd0]` (with null exchange). If `a` is nonzero it copies seven dwords from `a+0x38` into the local buffer with `rep movsd`, pushes stack argument `1` and calls provided `scene_blur_state_flag_00537a70(buffer, 1)` (fastcall ECX=receiver, one stack argument, ret 4), then pushes the local buffer address and calls provided `scene_blur_state_commit_00536470(a, buffer)` (fastcall ECX=a, one stack argument, ret 4). Restores EBX/ESI/EDI, `add esp,0x1c`, `ret 8`. Void return; no absolute data cells and no x87 use.

## State ownership

No absolute data cells and no new data owners or owner conflicts. Reused accepted Run774 boundary declarations for provided callees `00537a70 scene_blur_state_flag_00537a70` (stores its stack value at receiver+0x14 and +0x18) and `00536470 scene_blur_state_commit_00536470` (commits 28 state bytes), declared locally with the same `__fastcall` signatures. No canonical `porsche/` declaration exists for `004408c0`; Run1469's probe boundary header uses the same spelling and signature, and this run keeps that exact spelling locally.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004408c0-1961/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with the receiver array index varying 0-15, the first stack dword alternating between null (every fourth scenario) and an arena object pointer, and the source's seven dwords varied and distinct; both call rel32 targets are patched to logging fixture endpoints whose `word()` records capture call identity, flag value, receiver/state offsets and all seven buffer dwords, and whose flag stub mirrors the real stores at +0x14/+0x18. The fixture resets the arena, stack scratch, global log and call counters between original and C++ invocations, and compares the ordered call log with arguments, the whole arena after each invocation, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. Kept mutations: `store-index-offset`, `guard-skip`, `source-offset`, `copy-count`, `copy-width`, `flag-arg`, `commit-self`, `stack-unwind`; no controls dropped. Dumpbin on the proof object confirms `?startup_vtable_callee_004408c0@porsche@@YIXPAX0HH@Z`.

Not admitted: admission would expose no new unowned callees (both callees are already admitted Run774 providers). No startup or gameplay acceptance.
