# Run2150: startup layer 0042def0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 278-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 19/19 material mutations detected.

One 278-byte body at `0042def0..0042e006` (automatic-index `body_bytes=278`, checked against the SHA-checked file-backed PE bytes; body hash pinned in `native-config.json`), the build-2135 unresolved symbol `?sink_0042def0@porsche@@YIXPAX0III@Z` (`void __fastcall porsche::sink_0042def0(void*, void*, unsigned int, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1728 only declares and calls it), and UNDEF in the admitted a2135 libraries. No 3DNow!, no external handler jump, no mid-function entry. The requested fastcall ABI matches the body and Run1728's caller declaration; no caller declaration needs alignment.

## Recovered behavior

`void __fastcall sink_0042def0(self, unused_edx, a1, a2, a3)`: ECX is the receiver, EDX is ignored, three stack dwords are forwarded and consumed by `ret 0xc`, void return. It saves ESI/EDI and sets `ESI=self`.

- It loads `W = data_005b2ef0[0]` (raw PE `0x15` = 21), computes the signed truncated half of `7*W + 0xb4` as `(7W+0xb4 - sign)/2` (`cdq; sub eax,edx; sar 1`), and subtracts it from the signed truncated half of `render_display_actual_width_00619784`, yielding `x = trunc(width/2) - trunc((7W+180)/2)`. It sets `y = render_display_actual_height_00619788 - 30`.
- It writes the grid/state fields: `+0x16c=x`, `+0x170=y`, `+0x12c=x`, `+0x130=y`, `+0x138=y`, `+0x140=y`, `+0x148=y`, `+0x150=y`, `+0x158=y`, `+0x160=y`, then the seven-step chain `+0x134=x+W+30`, `+0x13c=x+2W+60`, `+0x144=x+3W+90`, `+0x14c=x+4W+120`, `+0x154=x+5W+150`, `+0x15c=x+6W+180`, and stores `+0x164=x-3` and `+0x168=y-3`. Repeated reads of `data_005b2ef0[0]` supply W for each step.
- It reads the three stack arguments at `[esp+0x14]`, `[esp+0x10]`, `[esp+0xc]` and calls `sink_004340a0(self, unused, a1, a2, a3)` (fastcall ECX receiver, `ret 0xc`). It then reloads `EAX=[self+0x168]=y-3` and `ECX=[self+0x164]=x-3`, pushes them (EAX then ECX) and calls `sink_004342e0(self, unused, x-3, y-3)` (fastcall ECX receiver, two stack args, `ret 8`). It restores EDI/ESI and returns.

Writes are to receiver fields only; no global cell is written, and the two global reads are width/height.

## State ownership

Owner declarations are in [startup_layer_0042def0_2150_owner.hpp](startup_layer_0042def0_2150_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact requested symbol and ABI are used.

Reused provided callees (both defined SECT3 in admitted entry-289 `porsche_game_entry_bridges.lib`):
- `004340a0` `sink_004340a0` (Run1997; fastcall ECX receiver + three uint32 stack args, `RET 0xc`, void; `?sink_004340a0@porsche@@YIXPAX0III@Z`).
- `004342e0` `sink_004342e0` (Run1943; fastcall ECX receiver + two uint32 stack args, `RET 8`, void; `?sink_004342e0@porsche@@YIXPAX0II@Z`).

Unowned direct callees admission would expose: none.

Data-cell owners/conflicts:
- `005b2ef0` reused `data_005b2ef0` (Run1728 owner; `const std::uint32_t[18]`, raw PE dwords `{21,18,14,12,8,9,9,10,11,9,16,13,14,13,14,13,9,9}`; admitted SECT5 symbol `?data_005b2ef0@porsche@@3QBIB` in `porsche_game_entry_bridges.lib`). The body reads only index 0; no competing owner found.
- `00619784` reused canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` (`std::uint32_t`; admitted `porsche_original.lib` SECT3 definition). Conflicts recorded: Run1568 declares it as `[0x400]`; Run1580 aliases pointer spellings.
- `00619788` reused canonical `porsche/render_display.hpp` `render_display_actual_height_00619788` (`std::uint32_t`; admitted `porsche_original.lib` SECT3 definition). Conflicts recorded: Run1568 declares it as `[0x400]`; Run1580 aliases pointer spellings.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0042def0-2150/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 19/19 mutations detected** (`table-index`, `table-stride`, `x-bias`, `width-source`, `width-shift`, `height-source`, `height-bias`, `first-step`, `x-minus-three`, `table-chain-load`, `left-store`, `y-minus-three`, `arg3-load`, `arg2-load`, `arg1-load`, `push-order`, `tail-field`, `second-lo`, `second-hi`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x10000-byte arena fills, rotating receiver offsets, zero/positive/negative odd and even widths and heights, varied receiver byte `+0xb8`, distinct positive/negative stack arguments, and deterministic logging stubs for both direct calls. All nine absolute data operands and both direct calls are raw-identity patched; each case resets the arena, both width/height globals and log between original and C++ invocations and compares the whole arena, both globals, ordered call log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 preserved: failed at fixture dependency probe because the first fixture revision passed `&porsche::data_005b2ef0` (type `const uint32_t (*)[18]`) directly into the `void*` patch table. The fixture was corrected to `const_cast<std::uint32_t*>(porsche::data_005b2ef0)`; attempt 002 passed all 19 material controls.
- No controls were dropped.

## Admission

This packet provides `?sink_0042def0@porsche@@YIXPAX0III@Z` and reuses `sink_004340a0`, `sink_004342e0`, `data_005b2ef0`, `render_display_actual_width_00619784` and `render_display_actual_height_00619788`. It introduces no new data-cell declaration, reports no unowned callees, and records the width/height array/pointer spelling conflicts. No registry update, commit or push; no startup or gameplay acceptance.
