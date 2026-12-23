# Run1638: startup layer 00423890

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 95-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 95-byte body at `00423890..004238ee`, the requested `?callee_00423890@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00423890(void*, void*)`). [Scope evidence](scope-evidence.json) pins all instructions, the body hash, one direct call to `00531f90` and the absolute data cell `0060c99c` twice.

## Recovered behavior

The body walks the tree reachable from `[0060c99c]`: `c=[0060c99c]`; if it is null it returns; `h=[c]`; `n=[h+8]`; if `n==h` it returns. Each iteration releases the payload pointer `[n+0x1c]` through `00531f90` and then advances to the in-order successor: if `n` has a right child (`+0xc`) descend it and then follow left children (`+8`); otherwise climb while `n` is the `+0xc` child of its parent (`+4`), step to the parent, and re-link when the parent's `+0xc` is not the current node. The walk ends when the successor equals the head `[c]`. All exits are `pop esi; ret`; the return value is whatever EAX holds (the last successor computation or the early-exit head value).

This is the standard MSVC tree-iterator successor shape applied while freeing each payload; the tree itself is not modified by this body.

## ABI

The requested mangling is `__fastcall` with two pointer arguments and an `unsigned int` return. The body reads neither ECX nor EDX as inputs and returns with a plain `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_00423890@porsche@@YIIPAX0@Z`.

## State ownership

- Cell `0060c99c`: **no canonical owner found** in the registry, recovered sources or earlier runs; it is declared here as `extern void* container_0060c99c`, a pointer to a container whose first word is the head sentinel.
- Direct callee `00531f90`: registry-owned (`heap.cpp`), canonically `std::uint32_t __cdecl free_00531f90(void*)` from [Run1038](../1038-pool-entry-release/pool_entry_release_1038.hpp). The fixture provides a bounded logging stub.
- Node layout `+4` parent, `+8` left, `+0xc` right, `+0x1c` payload and the head sentinel `+8` leftmost / `+0xc` self-link are inferred from this body only; no canonical tree structure declaration is established here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00423890-1638/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`key-field`, `right-child`, `left-descend`, `pop-register`, `free-arg`, `arg-register`). Four x87 control words cross 20 scenarios that vary the container null branch, tree size 0..16, random binary-search-tree shapes and payload keys. Each case compares the whole arena, the ordered stub log with ids and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

Attempt 001 failed: the `parent-field` control (`[esi+4]` -> `[esi+8]`) sent the successor walk through a payload field and crashed with an access violation instead of producing a differential failure marker. The control was dropped as non-material and the packet was re-run as attempt 002. Two further candidate controls on the climb/head comparisons were not kept for the same reason: they can leave the walk outside the tree instead of diverging.

## Admission

The only callee is registry-owned, so admission exposes no new unowned callee. The unowned data cell `0060c99c` and the inferred tree layout remain unverified outside this body. No startup or gameplay acceptance.
