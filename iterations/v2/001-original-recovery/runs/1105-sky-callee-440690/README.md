# Run1105: sky callee 00440690

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 36-byte body at `00440690..004406b4`, a newly exposed child of the `00414f80` sky branch. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation.

## Recovered behavior

`ECX` is the receiver and the one stack word is a flags argument (`RET 4`), so the boundary is `void __fastcall child_00440690(void* self, void* unused_edx, std::uint32_t flags)`. It closes the sub-object at `self+0x80` through `0059f8a0` (`scene_mapped_file_close`), then, if bit 0 of the flags word is set, releases `self` through `0059f050` and discards the pushed argument. It returns `self` in `EAX` and pops the flags word. This is the scalar deleting destructor shape.

## State ownership

No registry owner for this VA; it is created here. The receiver and its `+0x80` sub-object are fixture arena storage. `application_release_0059f050` is the canonical declaration from `porsche/application_alloc.hpp`; `scene_mapped_file_close_0059f8a0` is proved by Run810 but has no shared header, so this run declares it locally as `__fastcall`. No new storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-440690/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios that vary the flags word over all four low values and the receiver between a live arena object and null; each case compares the ordered endpoint log with arguments, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the sub-object offset, the flags mask, the flags gate, the released argument and the returned value. No control was dropped.

Not admitted: the grouped build would expose the still-unowned callee `0059f8a0`. No startup or gameplay acceptance.
