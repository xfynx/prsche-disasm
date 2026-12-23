# Run1623: startup layer 004f4580

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 64-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 6 mutations detected.

One 64-byte body at `004f4580..004f45c0`, the requested `?callee_004f4580@porsche@@YGXPAX0@Z` (`void __stdcall callee_004f4580(void*, void*)`). [Scope evidence](scope-evidence.json) pins all thirty instructions, the body hash and the absence of relocations.

## Recovered behavior

ECX is a container; `[ecx+4]` holds the source end pointer. It loads the first stack argument (destination) into EAX and the second (source) into EDI, computes `count = (end - source) >> 2`, and if positive forward-copies `count` dwords from source to destination (EBX holds `source - destination`, EBP the moved dword). It then recomputes `end` and subtracts `((source - destination) >> 2) << 2`, stores the result back at `[ecx+4]`, and returns with `ret 8`. This is a forward range-copy that shrinks the container end by the moved byte count.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_004f4580@porsche@@YGXPAX0@Z`). `ret 8` matches the requested two-stack-argument `__stdcall` ABI; the body additionally consumes ECX as a container pointer, which the mangling does not express, so the declaration is unchanged from the linker request.

## State ownership

- No data cells and no callees: the body only touches its ECX container, the two stack arguments and their pointed-to arena. The fixture supplies a bounded arena container, so admission would expose nothing new.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-004f4580-1623/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`arg1-source`, `copy-base`, `end-pointer`, `element-stride`, `end-scale`, `stack-cleanup`). Four x87 control words cross 20 scenarios that vary the container end pointer, destination, source and copy count, including zero-count and negative-count paths. Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- Attempt 001: compile error C2466 from empty `kDataPatches[]/kCallPatches[]` initializers in [relocation_table.inc](relocation_table.inc); the arrays now carry skipped sentinel entries.
- Attempt 002: the `end-update` mutation executable could not be launched (`WinError 740`, elevation required) because the file name contains `update`, which trips Windows installer detection. The mutation was renamed `end-pointer` with identical anchors; this was a launch error, not a divergence or antivirus detection.
- Attempt 003: PASS.

## Admission

No unowned callee or data cell would be exposed. No startup or gameplay acceptance.
