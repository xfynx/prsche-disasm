# Run1097: sky callee 0044d660

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 008: 9 mutations detected.

One 164-byte body at `0044d660..0044d704`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`ECX` is the receiver. It walks the intrusive list rooted at `[this+8]`: starting from `[[this+8]]`, the entry node is `[[[this+8]]+8]`. For each node, if `[node+0x1d]` is set it dispatches `[node+0x18]` through the service at `[this]` (one stack argument, callee cleanup); otherwise, when `[node+0x18]` is nonzero, it performs an indirect thiscall on it with stack argument `1`. `00423840` advances the iterator, and the loop repeats until the iterator equals `[[this+8]]`. It then drains the secondary list at `[[this+8]]+4`: for each node it calls `0044db20` with the sentinel and `[node+0xc]`, then clears `0x20` bytes through `004237d0`, finally resetting the sentinel links (`+8`, `+4`, `+0xc`) and the count at `+4`.

## State ownership

No registry owner for any touched cell or for the endpoints; all storage is fixture-local. The `00423840` endpoint takes its argument in `ECX` (thiscall shape) and is declared `__fastcall`. The indirect target has no recovered owner, so the fixture supplies two logging vtable slots (`vcall_a`, `vcall_b`) through a proof-only arena object. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-sky-callee-44d660-1097/008/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios that vary the outer iteration count, the node branch, the vtable presence and the inner list length; each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover both gates, the service receiver, the vcall argument and slot, the clear size and value, the unlink argument and the inner count clear. Dropped controls: a stack-restore mutation (the stray `RET` crashes before any divergence) and an iterator-slot mutation (the loop derails into a crash).

Not admitted: the grouped build would expose the still-unowned transitive callees `00536220`, `00423840` and `0044db20` (and `004237d0`, unowned in the registry although the admitted build already defines `application_context_clear_004237d0`). No startup or gameplay acceptance.
