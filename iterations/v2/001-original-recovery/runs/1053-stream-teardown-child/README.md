# Run1053: stream teardown child

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 81-byte body at `00460ab0..00460b00` (29 instructions), an unowned callee reached from `0045dd10` ([Run1044](../1044-stream-block-release/README.md)), a member of the `004690f0` frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer (there are none of the latter two).

## Recovered behavior

A thiscall-shaped receiver teardown (`void __fastcall f(void* self, void* unused_edx)`, `RET`):

1. Clear `self[1]`. If `self[0]` is nonzero, release it through its virtual slot 0 with argument 1.
2. For 40 entries, stepping the slot pointer from `self+0x198` and the flag from `self+8`: if the flag is nonzero, release the slot through its virtual slot 0 with argument 1 when the slot is nonzero, then clear both slot and flag. A zero flag leaves the slot untouched even when it is nonzero.
3. Restore `esi`/`edi` and return.

No return value is used; the last `EAX` is the final flag/slot load.

## State ownership

No global state and no absolute data operand. The only boundaries are the two indirect virtual calls through the receiver structure's own slots; the fixture supplies arena-backed objects whose slot 0 is a logging `__fastcall` stub (receiver in ECX, one callee-cleaned stack argument), matching the original call shape. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-stream-teardown-child-1053/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with the primary object set or clear and the 40 element flag/slot pairs covering all four zero/nonzero combinations (including zero flag with a live slot and nonzero flag with a null slot). Each case compares the ordered virtual-call log with object offsets and arguments, the whole arena (the receiver structure and all objects), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG so a one-dword mutation cannot hide behind a repeating pattern.

Mutations cover the secondary clear, the element count, the element gate, both element clears, the loop exit, a saved-register pop and the flag source.

## Open boundaries and owner conflict

Admission exposes no new unowned callee: the body has no direct calls, only virtual slot calls that stay inside the receiver structure. `00460ab0` itself is declared locally by Run1044 as `stream_block_teardown_00460ab0(void*)` (one-parameter `__fastcall`), while this packet uses `sim_stream_teardown_child_00460ab0(void* self, void* unused_edx)`; both are run-local externs with no registry owner and no shared definition, so there is no `LNK2005` today, but the name and declaration must be canonicalized when the callee is admitted. The registry has no entry and no body-range overlap for `00460ab0..00460b00`. Not admitted: the grouped build would expose other members of the `004690f0` closure. No startup or gameplay acceptance.
