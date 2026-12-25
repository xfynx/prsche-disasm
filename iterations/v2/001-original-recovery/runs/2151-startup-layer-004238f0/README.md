# Run2151: startup layer 004238f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 288-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 20/20 material mutations detected.

One 288-byte body at `004238f0..00423a10` (automatic-index `body_bytes=288`, checked against the SHA-checked file-backed PE bytes; body hash pinned in `native-config.json`), the build-2135 unresolved symbol `?sink_004238f0@porsche@@YIXPAX0IIII@Z` (`void __fastcall porsche::sink_004238f0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1709 only declares and calls it), and UNDEF in the admitted a2135 libraries. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body: ECX is the receiver, EDX is overwritten before any read, four stack dwords are read and consumed by `ret 0x10`, void return. Run1709's caller declaration uses the exact same symbol and ABI; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_004238f0(self, unused_edx, a1, a2, a3, a4)`: the body is a leaf with no prologue or callees. It reads the four stack dwords as float bit patterns (`x=a1`, `y=a2`, `dx=a3`, `dy=a4`) and computes with x87:

- `sumx = x + dx`, `sumy = y + dy`. It stores the raw dwords `a1` into `+0x6c`, `+0x84`, `+0xac`, `+0xc4`, `+0xd4`, `+0xdc` and raw `a2` into `+0x70`, `+0x78`, `+0x90`, `+0x98`, `+0xe0`, `+0xe8`, plus float `sumx` into `+0x74`/`+0x7c` and `sumy` into `+0x80`/`+0x88`.
- It loads `rectangle_zero_005b23f8` (0.0f) as the default scale. If byte `self[0x109] != 0`, it discards that zero, loads signed `(float)(int)[self+0x104]` with `fild`, and divides `render_surface_half_005b23f0` (0.5f) by it (`fdivr`), yielding `s = 0.5f / (float)self[0x104]`; otherwise `s = 0.0f`. It then doubles `s` with `fadd st(0),st(0)` to `b = 2*s`.
- With x87 stack arithmetic on `sumx`, `sumy`, `b` and raw `y`, it stores: `+0x8c=sumx-b`, `+0x94=sumx-b`, `+0x9c=sumx-b`, `+0xa0=sumy`, `+0xa4=sumx-b`, `+0xa8=sumy`, `+0xb0=sumy-b`, `+0xb4=sumx`, `+0xb8=sumy-b`, `+0xbc=sumx`, `+0xc0=y-b`, `+0xc8=y-b`, `+0xcc=sumx`, `+0xd0=sumy`, `+0xd8=sumy` and `+0xe4=sumx`. The x87 stack returns to the two values present on entry; the function ends with `ret 0x10`.

All writes are receiver fields; the two data cells are read-only operands.

## State ownership

Owner declarations are in [startup_layer_004238f0_2151_owner.hpp](startup_layer_004238f0_2151_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used. No direct callees; unowned callees admission would expose: none.

Data-cell owners/conflicts (both admitted bridge definitions, reused):
- `005b23f8` `rectangle_zero_005b23f8` (`const float`, raw PE bytes `00000000` = 0.0f; admitted SECT5 `?rectangle_zero_005b23f8@porsche@@3MB` in `porsche_game_entry_bridges.lib`). **Owner-spelling conflicts recorded:** Run382/Run1012 `rectangle_zero_005b23f8`; Run1570/Run1574/Run1828 `const_005b23f8` (with `/alternatename` aliases `constant_005b23f8`, `float_005b23f8`, `rectangle_zero_005b23f8`, `session_cell_005b23f8`, `startup_frame_zero_005b23f8`); Run1316/Run1573 `audio_voice_zero_005b23f8`; Run1458 `startup_vtable_float_005b23f8`; Run1471/Run1155 `data_005b23f8` (and uint32 view in Run1167); Run1331 `float_zero_005b23f8`; Run1332 `mix_zero_005b23f8`; Ghidra global cell. All are the one 4-byte cell; the fixture definition is proof-only transport.
- `005b23f0` `render_surface_half_005b23f0` (`const float`, raw PE bytes `0000003f` = 0.5f; admitted SECT3 `?render_surface_half_005b23f0@porsche@@3MB` in `porsche_game_entry_bridges.lib`). **Owner-spelling conflicts recorded:** `audio_voice_selector_scale_005b23f0`, `data_005b23f0`, `const_005b23f0`, `constant_005b23f0`, `float_005b23f0`, `startup_const_005b23f0`, `session_cell_005b23f0`, Ghidra DAT cell. All are the one 4-byte cell; the fixture definition is proof-only transport.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-004238f0-2151/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 20/20 mutations detected** (`x-add-arg3`, `y-add-arg4`, `store-6c-offset`, `store-70-source`, `store-74-offset`, `flag-offset`, `branch-flip`, `zero-cell-load`, `half-cell-load`, `fild-offset`, `div-to-sub`, `double-sub`, `fld-depth`, `fsub-order`, `store-84-source`, `fst-80-offset`, `store-90-offset`, `store-ac-source`, `fsubr-mem-offset`, `final-store`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating receiver offsets, zero/nonzero and high-bit flag bytes with an opposite `+0x108` byte, distinct positive/negative `+0x104` integers (and `+0x100` values), and varied positive/negative/fractional float stack arguments. Both absolute data operands are raw-identity patched; each case resets the arena between original and C++ invocations and compares the whole arena, both constant globals, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Before attempt 001 the generator emitted invalid MSVC inline-asm operand forms `fadd st,st(0), st(0)` and `fsub st,st(1)`/`fsub st,st(2)` for original `dcc0` and `d8e1`/`d8e2`. The source lines were corrected to `fadd st(0), st(0)`, `fsub st(0), st(1)` and `fsub st(0), st(2)` (same original opcodes; original body hash unchanged); attempt 001 passed all 20 material controls.
- No controls were dropped.

## Admission

This packet provides `?sink_004238f0@porsche@@YIXPAX0IIII@Z` and reuses `rectangle_zero_005b23f8` and `render_surface_half_005b23f0`. It introduces no new data declaration, reports no unowned callees, and records the two data-cell spelling conflicts. No registry update, commit or push; no startup or gameplay acceptance.
