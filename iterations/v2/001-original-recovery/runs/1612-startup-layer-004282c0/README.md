# Run1612: startup layer 004282c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 43-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: 4 mutations detected (001 and 002 are preserved failed attempts, see below).

One 43-byte body at `004282c0..004282ea`, the requested `?callee_004282c0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_004282c0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all eighteen instructions, the body hash and the absence of relocations.

## Recovered behavior

Reads three arguments from the stack (`[esp+4]`, `[esp+8]`, `[esp+0xc]`) as begin, end and destination. When begin equals end it returns immediately. Otherwise it preserves ESI and loops while begin differs from end, copying the two dwords at `[begin]`/`[begin+4]` to `[destination]`/`[destination+4]` when the destination is non-null, then advancing begin and destination by 8. The destination pointer is still advanced after a skipped store. It returns the advanced destination in EAX.

The requested mangling is kept exactly (`dumpbin /symbols` of the compiled object shows `?callee_004282c0@porsche@@YIIPAX0@Z`). The body disproves that ABI for the arguments: it consumes neither ECX nor EDX and reads three stack arguments, i.e. it behaves as `unsigned int __cdecl (void* begin, void* end, void* destination)`. The name is kept as requested and the discrepancy is recorded here rather than silently renamed.

## State ownership

- No data cells and no callees. The body only reads the caller-provided ranges and writes through the destination argument.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-004282c0-1612/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`dst-stride`, `first-word-source`, `second-word-source`, `high-word`). Four x87 control words cross 20 scenarios that vary the element count over `0..4`, the source content, a null destination at count 0 or 1, and a non-periodic arena fill. The harness pushes the begin/end/destination sentinel triple; each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 timed out: the null-destination scenario used count 3, and the original advances the destination pointer after a skipped store, so the second iteration faulted at address 8 and Windows Error Reporting hung. Attempt 002 passed the main proof but the `src-stride` control (`add ecx, 8` -> `4`) doubled the iteration count and faulted the same way for the null-destination count-1 case. Both are kept immutable. The `src-stride` control was dropped as non-material for this fixture design and replaced by `first-word-source`; the null destination is now exercised only at count 0 or 1.

## Admission

Admission would expose no new unowned callees or data cells. No startup or gameplay acceptance.
