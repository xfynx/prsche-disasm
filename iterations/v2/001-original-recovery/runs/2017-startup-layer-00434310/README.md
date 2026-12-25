# Run2017: startup layer 00434310

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 371-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 371-byte body at `00434310..00434482` (automatic-index `body_bytes=371`, checked against the SHA-checked file-backed PE bytes; 98 instructions, body hash `a098c211c9f0bb6773441936c8bfc8c0d67ce8852e6e979985caddf79c6f0dea`, single `ret 8` exit at `00434480`), the requested `?sink_00434310@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::sink_00434310(void*, void*, unsigned int, unsigned int)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1943 only declares and calls it), and unresolved in `build-1967.log`. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry, no overlapping interior index entry, no direct call and no absolute data relocation. [Scope evidence](scope-evidence.json) pins every instruction, the body hash, zero relocations and the `ret 8` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_00434310@porsche@@YIXPAX0II@Z` in both `/Od` and `/O2` body objects; ABI correction: none.

## Recovered behavior

`void __fastcall sink_00434310(self, unused_edx, lo, hi)`: ECX is `self`, EDX is ignored on entry and used as scratch; `lo` is at entry `[esp+4]` (read as `[esp+0x18]` after `sub esp,0x14`) and `hi` at entry `[esp+8]` (`[esp+0x20]` after `push ebx`), both signed 32-bit integers loaded with `fild dword ptr`. The body updates `[self+0x24] = lo` and `[self+0x28] = hi` and writes the contiguous transform-like block `self+0x34..self+0x90` (plus `self+0x24/+0x28`): it forms four 4-float rows at `self+0x34`, `+0x44`, `+0x54`, `+0x64` and the remaining matrix/identity words at `+0x74..+0x90`, using `self+0x10`, `self+0x14` and `self+0x9c` as its additional integer inputs and storing float32 rounded results from FILD/FST/FSTP. EDX is scratch at exit, EAX ends from the final FID/FST sequence value, and the function returns void with callee-cleaned `ret 8`. No direct calls or absolute data cells.

## State ownership

Owner declarations are in [startup_layer_00434310_2017_owner.hpp](startup_layer_00434310_2017_owner.hpp). No canonical `porsche/` declaration exists for this VA. The body has no direct calls, no absolute data references, no data cells, no data-cell owner conflicts and no unowned direct callees admission would expose. Run1943's caller declaration in `startup_layer_004342e0_1943_owner.hpp` (`void __fastcall sink_00434310(void*, void*, uint32, uint32)`) already matches this exact symbol and `ret 8` ABI; no caller alignment needed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00434310-2017/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`lo-source-argument`, `hi-source-argument`, `matrix-destination-offset`, `translation-cell-source`, `second-extent-source`, `identity-store-target`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating receiver pointer, varied signed `lo`/`hi` values including zero, extremes and negative inputs, decoy EDX, and varied pre-existing receiver fields at `+0x10`, `+0x14`, `+0x24` and `+0x9c`. Each case resets the whole arena and compares arena state, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed before compilation because the config header list omitted the `.hpp` suffix on the body header; the empty immutable attempt directory is preserved. Attempt 002 passed all 160 comparisons and all 6 material controls. No controls were dropped.

## Admission

No unowned direct callees and no data-cell owner conflicts. This packet provides the exact requested `?sink_00434310@porsche@@YIXPAX0II@Z`, which also closes Run1943's exposed callee. Live-tree scan at handoff against `build-1967.log`: 251 distinct unresolved function VAs are in the automatic index, 128 now have real live-tree definitions (including these four packets), leaving **123 unprovided (119 excluding the four host-ineligible 3DNow!/mid-function VAs)** while concurrent workers remain active. No registry update, commit or push; no startup or gameplay acceptance.
