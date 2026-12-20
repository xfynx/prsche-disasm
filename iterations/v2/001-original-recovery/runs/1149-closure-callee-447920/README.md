# Run1149: closure callee 00447920

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 8 mutations detected.

One 204-byte body at `00447920..004479eb`, an unowned callee of the 00414db0 frontier closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `00447920`.

## Recovered behavior

`void __fastcall child_00447920(void* self, void* unused_edx, void* arg1, std::uint32_t flags)`. ECX is the receiver, both stack arguments are cleaned by the callee (`RET 8`), so the boundary is the repo's fastcall-shaped thiscall form.

- When `[self+0x15]` is zero, releases `[self+0x10]` and `[self+0x28]` through `00533f80` if each is non-null.
- Copies `[arg1+4]` to `[self]`, `[arg1+8]` to `[self+4]`, stores the flag byte in `[self+0x14]` and calls `0044b020` with ECX `[self+0x2c]` and six stack arguments `([arg1+0x28], 0, [self+0x24], [self+0x30], 0, 1)`.
- Stores the result in `[self+0x18]`, copies `[eax+0xc]`/`[eax+0x10]` to `[self+8]`/`[self+0xc]`, clears `[self+0x15]`.
- When the flag is non-zero: `00535fb0(result, &arg1, &flags)` writes two outputs back over the argument slots, the second read as a surface pointer; creates a texture with `00535950(width=[surface+4], height=[surface+6], bits=[arg1+0xd], flags=0x10)`, stores and binds it with `00534480`, draws with `0053d570(arg2, 0, 0)`, ends the frame with `00534550` and calls `00535ff0([self+0x18])`.

The body returns void; `EAX` holds the last helper result. `ESP` is balanced and EBX/ESI/EDI are restored on every path.

## State ownership

Registry-owned callees reused by name: `render_display_release_texture_00533f80`, `render_display_texture_create_00535950`, `render_display_texture_bind_00534480`, `splash_progress_driver_draw_0053d570` and `window_shutdown_prepare_00534550` (the registry owner of `00534550` is `window_shutdown.cpp`; `splash_progress.hpp` declares the same VA under a second name).

New boundary declarations (no registry owner yet): `callee_0044b020` (ECX self, six stack arguments, pointer result), `callee_00535fb0` (ECX self, two pointer outputs) and `callee_00535ff0` (ECX self). Conventions were derived from the call-site stack balance: all three clean their stack arguments.

No owner conflict for `00447920`. The fixture's blocks are proof-only transport and claim no production object layout.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-447920-1149/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios that vary the release gate, both release pointers, the flag byte and the table/offset fields. Each case compares the ordered endpoint log with arguments, every global block, the whole bump arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the release gate field and branch, the first release pointer, the call-table first word and receiver, the texture format and bits sources, and the draw index. No control was dropped.

Not admitted: this packet only proves the body against stub boundaries. Admission would expose the three still-unowned direct callees above. No startup or gameplay acceptance.
