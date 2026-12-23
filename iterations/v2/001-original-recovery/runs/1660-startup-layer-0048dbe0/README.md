# Run1660: startup layer 0048dbe0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 207-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: PASS, 6 mutations detected.

One 207-byte body at `0048dbe0..0048dcaf`, the requested `?callee_0048dbe0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_0048dbe0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 75 instructions, the body hash, 11 relocations (two data operands and nine direct calls) and the single exit at `0048dcae`. The virtual dispatch `call dword ptr [eax]` is not a relocation.

## Recovered behavior

Receives `this` in ECX and drives the render core `0065b39c`:

1. Dispatches virtual slot 0 of the core.
2. Copies registry text index 8 into a stack buffer (`004b7240`), then copies 4 bytes of it to `[this+0x32]` (`005a28a0`).
3. Clears `[this+0x37]`, copies registry text index 7, copies 4 bytes to `[this+0x2c]`.
4. Clears `[this+0x31]` and activates the core (`004b7220`).
5. Opens `005d0790` with mode `1` and count `0x64` (`0059e040`). When a handle is returned it asks the size (`00533de0`), clamps it to at most 5, reads into `[this+0x2c]` (`00533bf0`), clears the byte at `[size+this+0x2c]` and closes the handle (`00533da0`).

Returns with a plain `ret`; EAX is the close result, or the last computed value on the skipped path.

## ABI

The requested mangling is `__fastcall` with two pointer arguments. The body reads ECX as the receiver, uses no stack arguments and ends in a plain `ret`. The request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0048dbe0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0048dbe0(void *,void *)`).

## State ownership

- Core `0065b39c`: **canonical** `porsche::render_core_0065b39c` (`RenderCore*`, `porsche/render_startup.hpp`).
- Cell `005d0790`: **no owner.** No symbol exists anywhere in the tree; bound as `char data_005d0790[]`.
- `004b7240`: **ABI correction.** Canonical `render_registry_text_004b7240(RenderCore*,index,out)` is declared `__cdecl`, but the body reads ECX as the receiver, takes two stack words and ends in `ret 8`. Bound as `sink_004b7240` (`__fastcall`).
- `004b7220`: **ABI correction.** Canonical `render_registry_activate_004b7220(RenderCore*)` is `__cdecl`, but the body reads ECX and ends in a plain `ret`. Bound as `sink_004b7220` (`__fastcall`).
- `005a28a0`, `0059e040`, `00533de0`, `00533bf0`, `00533da0`: **canonical** cdecl declarations (`formatter_error_copy_n_005a28a0`, and the `fe_stream.hpp` services); the observed caller cleanup matches.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-layer-0048dbe0-1660/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`registry-index`, `receiver-byte37`, `clamp-value`, `receiver-byte2c`, `read-dst-base`, `open-mode`). Four x87 control words cross 20 scenarios that vary the opened handle, the reported size (including values above the clamp), and the registry bytes. Each case compares the whole arena (receiver, core object and vtable), the core pointer, the ordered call log with arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001 and 002: the `cmp esi, 5` -> `cmp esi, 4` control was not detected. The fallthrough assigns exactly 5, so the `jle` threshold change is non-material; dropped as a false control (002 also widened the opened-handle scenarios).
- 003: the `jle` -> `jl` control was non-material for the same reason (equal case keeps 5 either way); replaced by `read-dst-base`.

## Admission

The unowned cell `005d0790` would be exposed on admission, and `004b7240`/`004b7220` need ABI reconciliation against their canonical cdecl declarations. No startup or gameplay acceptance.
