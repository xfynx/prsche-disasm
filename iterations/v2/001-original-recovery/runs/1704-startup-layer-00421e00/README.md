# Run1704: startup layer 00421e00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 1413-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 50 mutations detected.

One 1413-byte body at `00421e00..00422384`, the requested `?callee_00421e00@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_00421e00(void*,void*)`). The body uses ECX as the receiver, ignores incoming EDX, takes no stack argument, ends in plain `ret`, and returns the receiver in EAX, so the requested mangling and ABI stand. [Scope evidence](scope-evidence.json) pins all instructions, the body hash and all relocations (7 data operands and 61 direct calls).

## Recovered behavior

A large scene-object constructor:

- Calls pair getters `004208a0` and `00420bb0` and passes their 64-bit results (five zero words plus the four returned dwords) to `00433f90(self, ...)`, stores the literal vtable `0x5b2b84` at `[self]`, then allocates three `0x34` objects (fields `+0xc8`, `+0xc4`, `+0xcc`) through `00430ed0`, each preceded by `00420490`/`004204f0` or `004204b0` and `00420620`/`004205e0`, storing zero on allocation failure.
- Allocates seven `0x10c` objects for fields `+0xd4`, `+0xd8`, `+0xdc`, `+0xe0`, `+0xe4`, `+0xe8`, `+0xd0`; on success it calls pair getters (`00420a90`/`aa0`/`ab0`/`ac0`/`ad0`/`ae0`/`0940`), then `00422df0(new, "car", tag, 0, 0, low, high, 0, 1, 0, 0)` with tags 3, 0, 4, 5, 2, 1, 6, again storing zero on failure. The `+0xd0` result is also passed as receiver to `00423d70` with four `0xcc000000` arguments.
- Computes three signed arithmetic fields from repeated pair-getter sequences (`00420940`, `00420a90`/`ab0`/`ac0`, `00420af0`/`b10`/`b20`): each stores `((high(first) - high(third)) << 1) - high(second)` into `+0xec`, `+0xf4`, `+0xf8`, and zeroes `+0xf0`, `+0xfc`, `+0x100`; then calls `00420bb0` and `004229d0(self, low, high)`.
- Loops six times over fields `+0xd4..+0xe8` calling `00423d70(object, 0, 0, 0, 0)`, then writes the literal block `0x104..0x1c0` (0xb2058228/0xb2ffff00/0xb2dc1905/0xaa058228/0xaa02912d/0xaa009b32/0xaaffe100/0xaaffcd05/0xaaffb405/0xaaffa005/0xaadc6e05/0xaadc4605/0xaadc1905) and passes four local output pointers plus `0xc` through `0041e160`/`00536da0` to `00431400(self, ...)`.
- Copies receiver `+0x10`/`+0x14` through `004345d0`; computes `a = (self[+0x14] - 004205c0()) - 00431400_output_float` with `fild/fsub`, then `b = a - (004205c0() / 2 signed)` with `fild/fsubr`, converts with `005a0f98`, copies again, and calls `004340a0(self, low, high)` with the pending 64-bit result word; returns `self`.

The full instruction stream is preserved verbatim in [the source](startup_layer_00421e00_1704.cpp).

## State ownership

Owner declarations are in [startup_layer_00421e00_1704_owner.hpp](startup_layer_00421e00_1704_owner.hpp). Canonical `porsche/` declaration reused: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`). Owned/provided callees reused: `0041e160` (Run1583), `00536da0` (Run1625), `005a0f98` (Run522), and `004345d0` (Run965; its header declares `void __fastcall`, but its body returns EAX=out pointer and this body consumes it, so the transport declaration returns `uint32_t*` and ABI reconciliation is noted). New read-only string literal: `005ccc80` `"car"`. The vtable literal `005b2b84` is left as the original literal (no virtual call through it in this body). No prior data-cell owner conflict was found for `005ccc80`.

Unowned callees admission would expose: `00420490`, `004204b0`, `004204f0`, `004205c0`, `004205e0`, `00420620`, `004208a0`, `00420940`, `00420a90`, `00420aa0`, `00420ab0`, `00420ac0`, `00420ad0`, `00420ae0`, `00420af0`, `00420b10`, `00420b20`, `00420bb0`, `004229d0`, `00422df0`, `00423d70`, `00430ed0`, `00431400`, `00433f90`, `004340a0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00421e00-1704/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 50/50 mutations detected**. Twenty scenarios and four x87 control words fill the arena and receiver fields, exercise allocation failure at every one of the ten allocations, cover each tag/pair getter/argument block, both signed shift arithmetic branches, all literal field stores, `00431400` output writes to its local pointer arguments, and the final x87/ftol/`004340a0` path. Every case compares the ordered endpoint log with all arguments, cells, whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 passed with all 50 retained controls; no attempts were rewritten or dropped.

## Admission

Unowned callees admission would expose the 25 transport endpoints listed above. Data-cell conflicts: none for the new `005ccc80` string; `004345d0` return-type ABI differs from Run965 canonical header (recorded). No startup or gameplay acceptance.
