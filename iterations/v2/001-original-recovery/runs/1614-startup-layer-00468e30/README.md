# Run1614: startup layer 00468e30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: 4 mutations detected (001-003 are preserved failed attempts, see below).

One 47-byte body at `00468e30..00468e5e`, the requested `?callee_00468e30@porsche@@YIIPAX0I@Z` (`unsigned int __fastcall callee_00468e30(void*, void*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all thirteen instructions, the body hash and the two call relocations.

## Recovered behavior

Tests the low byte of the stack argument. When non-zero it loads `[receiver+4]` into ECX and calls `00466eb0` with the float pair `0x3e19999a`/`0x3f59999a`; otherwise it loads the same receiver and calls with `0.0f`/`1.0f`. Both paths end in `ret 4`, so the callee cleans the pushed pair and the body then pops the stack argument. The return value is the callee's EAX.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_00468e30@porsche@@YIIPAX0I@Z`). The body consumes ECX as the receiver and `[esp+4]` as the third argument, and ignores EDX, which is consistent with the requested `__fastcall` ABI.

## State ownership

- No data cells.
- Callee `00466eb0` was recovered in Run2007 as `unsigned int __fastcall sink_00466eb0(void* self, void* unused_edx, float a, float b)` (`?sink_00466eb0@porsche@@YIIPAX0MM@Z`); this caller declaration and the fixture endpoint stub were aligned to that fastcall signature in attempt 005. The stub records ECX/self and both float bit patterns and returns a deterministic hash, preserving the observed stack cleanup (`ret 8`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-layer-00468e30-1614/005/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`branch-invert`, `receiver-offset`, `first-float`, `second-float`). Four x87 control words cross 20 scenarios that alternate the branch and vary the receiver dword; the stack argument's low byte alternates 0/1 while its upper bytes are non-zero, so the byte-only test is exercised. Each case compares the whole arena, the return register, the recorded receiver and float arguments, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 failed to compile (`mov` memory-to-memory for the recorded sink values). Attempt 002 failed to link because the sink definition sat outside `namespace porsche`. Attempt 003 passed the main proof but the `flag-width` control (`mov al` -> `mov eax`) was not detected: `test al, al` still masks to AL, so the control was non-material and dropped. Attempts 004 and 005 are preserved: 004 passed with the obsolete `__stdcall(float,float)` declaration before Run2007 fixed the callee ABI; 005 re-proved against the aligned fastcall declaration/stub. All failed attempts are kept immutable.

## Admission

The callee `00466eb0` is provided by Run2007 (`?sink_00466eb0@porsche@@YIIPAX0MM@Z`). No data owner is needed. No startup or gameplay acceptance.
