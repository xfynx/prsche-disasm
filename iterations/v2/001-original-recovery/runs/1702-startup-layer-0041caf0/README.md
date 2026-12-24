# Run1702: startup layer 0041caf0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 1105-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 37 mutations detected.

One 1105-byte body at `0041caf0..0041cf40`, the requested `?callee_0041caf0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0041caf0(void*,void*)`). The body keeps ECX as the receiver, ignores incoming EDX, takes no stack argument, ends in plain `ret`, and returns the receiver pointer in EAX, so the requested mangling and ABI stand. [Scope evidence](scope-evidence.json) pins all instructions, the body hash and every relocation.

## Recovered behavior

A constructor for a 0xbc-byte scene/display object:

- Calls `0042a360(self, 0)` as a base constructor, then stores `[+0x6c]=0`, `[+0xa0]=1.0f (0x3f800000)`, `[+0xac]=0`, `[+0xb0]=1`, `[+0xb1]=0`, `[+0xb2]=0` and the vtable literal `0x5b2a40` at `[self]`.
- Copies `render_display_actual_width_00619784` and height into `[+0x4c]`/`[+0x50]`, then stores the signed halves (truncating toward zero through `cdq; sub eax, edx; sar eax, 1`) at `[+0x54]`/`[+0x58]`.
- Performs 14 allocations of `0x10c` through `startup_network_allocate_0059ef90`; on success each calls `00422df0(new, string, selector, self[0x5c], self[0x60], data_lo, data_hi, 0, 1, 1, 0)` with the resulting pointer stored at `[+0x1c]`, `[+0x20]`, `[+0x24]`, `[+0x28]`, `[+0x2c]`, `[+0x30]`, `[+0x34]`, `[+0x38]`, `[+0x3c]`, `[+0x40]`, `[+0x44]`, `[+0x10]`, `[+0x14]`, `[+0x18]`, or zero on allocation failure. The ordered (lo,hi) cell pairs are `005b29b8/bc` (selector 1, `congrats3`), `c0/c4` (0, `congrats4`), `c8/cc` (1, `congrats4`), `d0/d4` (1, `321go2`), `d8/dc` (3, `321go`), `e0/e4` (2, `321go`), `e8/ec` (0, `congrats2`), `f0/f4` (1, `congrats2`), `f8/fc` (2, `congrats2`), `2a00/04` (3, `congrats2`), `2a08/0c` (0, `congrats3`), and `2a28/2c` three times (0, `circlefull`; 0, `congrats1`; 0, `circleoutline`).
- Allocates `0x34` for `[+0x48]`; on success pushes six zero-ish frame words, then calls `00420490`, pushes `0x80fab400` and calls `004205e0`, pushes both results and calls `00430ed0` with the new object and 9 stack arguments, then always calls `0041ddd0(self)`. On failure stores zero at `[+0x48]` and still calls `0041ddd0(self)`. Returns `self` in EAX.

The full instruction stream is preserved verbatim in [the source](startup_layer_0041caf0_1702.cpp).

## State ownership

Owner declarations are in [startup_layer_0041caf0_1702_owner.hpp](startup_layer_0041caf0_1702_owner.hpp). Canonical `porsche/` declarations reused: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`), `render_display_actual_width_00619784`/`render_display_actual_height_00619788` (`porsche/render_display.hpp`). Recorded conflicts: Run1568 declares both width/height cells as `uint32[0x400]`; Run1580 aliases scalar spellings. New cells with no prior owner found: the 24 scalar dwords `005b29b8..005b2a0c`/`005b2a28..2c` (original values documented in the owner header) and the eight read-only strings `005cc8b0..005ccb14`. The vtable literal `005b2a40` is left as the original literal (no data owner; this body makes no virtual call through it).

Unowned callees admission would expose: `0041ddd0` (857 B), `00420490` (20 B), `004205e0` (20 B), `00422df0` (2026 B), `0042a360` (25 B), `00430ed0` (626 B). `00422df0` reuses the Run1568/1697 transport spelling; `0042a360`/`00420490`/`004205e0`/`00430ed0` match the Run1647/1697 call-site ABI.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041caf0-1702/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 37/37 mutations detected**. Twenty scenarios and four x87 control words fill the arena and all 24 cell pairs with distinct values, exercise signed negative/positive width and height, and cover allocation failures at indices 0, 1, 2, 3, 5, 8, 9, 13 and 14 (including the final `0x34` allocation). Every case compares the ordered endpoint log with all arguments, globals, whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped candidate anchors during config generation (not unique in source, not kept as controls): `string-cb14-first`, `1ddd0-success-receiver`, `store-48-success`. Attempt 001 passed immediately; no attempts were rewritten.

## Admission

Unowned callees admission would expose: `0041ddd0`, `00420490`, `004205e0`, `00422df0`, `0042a360`, `00430ed0`. Data-cell conflicts: `00619784`/`00619788` (Run1568 array spelling). No startup or gameplay acceptance.
