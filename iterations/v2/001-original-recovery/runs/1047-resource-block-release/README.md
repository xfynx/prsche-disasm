# Run1047: resource block release

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 5 mutations detected.

One 111-byte body at `0043eda0..0043ee0e`, a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

The body is `void __cdecl` with no arguments and returns with a plain `RET`. It works on the global stage root `006115c0` (`R`) and a list header `H = [R]`.

1. If `R` is null, return.
2. If `[R+4]` is nonzero, walk the chain at `[H+4]`. For each node `N`, call `0043f7b0` with `ECX = R` and the word at `[N+0xc]`, then call `0043f750(N, 1)`, and advance `N = [N+8]` until the chain ends. Then reset the sentinels `[H+8]=H`, `[H+4]=0`, `[H+0xc]=H` and `[R+4]=0`.
3. Clear `0x14` bytes at `H` to zero through `004237d0` and release `R` through `0059f050`.

## State ownership

It reuses the canonical `scene_stage_root_006115c0` (already declared by Run716), `application_context_clear_004237d0` and `application_release_0059f050`. `0043f7b0` and `0043f750` are unowned boundaries declared locally and stubbed as proof-only endpoints. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-resource-block-release-1047/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the stage root set or clear, the count word zero or nonzero, and varying chain length and node payloads. Each case compares the ordered endpoint log and arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the clear size, the array-release count, the node argument, the head next reset and the root count reset.

## Open boundaries

Admission would expose unowned callees `0043f7b0` (self-recursive list unlink, `ret 4`) and `0043f750` (array release consulting the heap manager at `005e4fe8`, `ret`). `004237d0` has several declarations; the admitted build defines `application_context_clear_004237d0`, so that one is canonical. `0059f050` likewise has several declarations, with `application_release_0059f050` canonical. Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
