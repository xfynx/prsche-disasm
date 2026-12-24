# Run1913: startup layer 0041b100

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 48-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 48-byte body at `0041b100..0041b130` (automatic-index extent 48 bytes, body hash `446c08d9f30f4d7ff722aff052470c54e363c17b601de1dd41ace2c660d44ec7`, SHA-checked against the file-backed PE bytes `a1 84 97 61 00 8b 51 10 2b c2 56 99 2b c2 8b 51 14 8b f0 a1 88 97 61 00 8b 4c 24 08 2b c2 99 2b c2 d1 fe d1 f8 89 31 89 41 04 8b c1 5e c2 04 00`), the requested `?sink_0041b100@porsche@@YIPAXPAX0PAI@Z` (`void* __fastcall porsche::sink_0041b100(void*, void*, unsigned int*)`). Twenty instructions, one plain-exit `ret 4` at `0041b12d`; body hash and extent match the raw PE. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Runs1673/1680/1697/1700 only declare it as an unowned fastcall callee), and unresolved in `build-1855.log` and `build-1876.log`. No 3DNow!, no external handler jump, no direct calls and no x87 use. `dumpbin /symbols` confirms the exact requested symbol `?sink_0041b100@porsche@@YIPAXPAX0PAI@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all 20 instructions, body hash and the two absolute data relocations at `+0x001` (`00619784`) and `+0x014` (`00619788`). [Relocation table](relocation_table.inc) patches both data operands. `gen-body` was run without `--supplement` because the index entry exists and matches the raw PE extent.

## Recovered behavior

A fastcall transform with receiver `self` in ECX, unused EDX, and the out pointer in the single cdecl stack slot (`ret 4` pops it). It computes `out[0] = (int32(*(uint32*)0x619784) - *(int32*)(self+0x10)) / 2` and `out[1] = (int32(*(uint32*)0x619788) - *(int32*)(self+0x14)) / 2` (the original `cdq; sub eax,edx; sar 1` sequence), stores both dwords, sets EAX to the out pointer, preserves ESI (push/pop) and returns with `ret 4`. It writes only `out[0..1]`, reads the two display scalars and receiver fields, calls nothing and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_0041b100_1913_owner.hpp](startup_layer_0041b100_1913_owner.hpp); canonical declarations are reused from `porsche/render_display.hpp`. No canonical `porsche/` declaration exists for this body.

- `00619784`: canonical `porsche/render_display.hpp` `render_display_actual_width_00619784` (`uint32` scalar; admitted `porsche_original.lib` defines `?render_display_actual_width_00619784@porsche@@3IA`).
- `00619788`: canonical `porsche/render_display.hpp` `render_display_actual_height_00619788` (`uint32` scalar; admitted `porsche_original.lib` defines `?render_display_actual_height_00619788@porsche@@3IA`).

Recorded data-cell owner conflicts:

- `00619784`: canonical `uint32` scalar vs Run1568 `uint32[0x400]` array and Run1580 pointer spelling `?render_display_actual_width_00619784@porsche@@3PAIA` aliased to the scalar through `/alternatename`.
- `00619788`: canonical `uint32` scalar vs Run1568 `uint32[0x400]` array and Run1580 pointer spelling `?render_display_actual_height_00619788@porsche@@3PAIA` aliased to the scalar through `/alternatename`.

Unowned callees admission would expose: none (no call instructions). The out buffer is caller-supplied arena memory, not a global data cell.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0041b100-1913/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`width-cell`, `width-self-offset`, `height-cell`, `height-self-offset`, `low-shift`, `high-shift`, `out-high-store`, `return-register`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic LCG arena, distinct receiver `+0x10/+0x14` fields, distinct width/height globals and changing-sign deltas. Each case resets the arena and both globals, asserts both raw absolute operands (`00619784`, `00619788`), patches both data operands, clears stack below, loads ECX/EDX/EAX and pushes the out pointer, and compares the whole arena (including both written out dwords), both globals, the empty log, EAX, x87 control/status/top, both live 80-bit registers, stack balance (`ret 4`), and nonvolatile registers (including ESI).

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned callees. Both data cells reuse existing canonical owners; the recorded identity conflicts need no new C++ owner. Live-tree snapshot at handoff (`scan-unprovided-1920.py` on `build-1877.log`): 325 unresolved function VAs, 316 in the automatic index, 127 provided by live-tree scan, 189 remaining unprovided (185 excluding the four ineligible 3DNow!/mid-function VAs `0059cd70`, `0059d040`, `005a107d`, `005a2a2d`); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
