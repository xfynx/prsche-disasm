# Run2236: startup layer 00419f90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 494-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 17/17 material mutations detected.

One 494-byte body at `00419f90..0041a17d` (automatic-index `body_bytes=494`, checked against the SHA-checked file-backed PE bytes; body hash `fdcf3f0fd117a33c62b23a64cb828867041b4be5bbb8efeb59cf05ea2894a500`, 119 instructions, one plain `ret` at `0041a17d`), the build-2212 unresolved target `?callee_00419f90@porsche@@YAXPBXPBI@Z` (`void __cdecl porsche::callee_00419f90(void const *, unsigned int const *)`). [Symbol audit](symbol-audit.txt) (from `dumpbin /symbols` on the final attempt's `od-0.obj`, `o2-0.obj`, `fixture.obj`) confirms the exact target definition, the UNDEF reference to `?sink_00420e00@porsche@@YAEXZ`, the UNDEF references to `?startup_pool_0060ab10@porsche@@3UStartupPool_1643@1@A`, `?data_0060c7f4@porsche@@3IA` and the eight const cells `?data_005b2838..005b2854@porsche@@3IB`. The target was unprovided: absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted libraries. Run2209 declares the exact same symbol and cdecl two-stack-argument ABI. No 3DNow!, no external handler jump, no mid-function entry, no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 119 instructions, the body hash, 41 relocations (1 call displacement at opcode offset `0x144` -> `00420e00`, 40 data relocations) and the single exit.

## Recovered behavior

`void __cdecl callee_00419f90(const void* record, const uint32_t* block)`: ECX/EDX inputs are ignored; two caller-cleaned stack dwords are read after the pushed frame (`[esp+8]` = record, `[esp+0x1c]` = block). The body saves ECX and EBX/EBP/ESI/EDI, loads counter `index = data_0060c7f4`, and writes four 16-byte records at `startup_pool_0060ab10.at_ab18 + index*0x40`: each record receives `record[i*4+0]`, `record[i*4+1]`, `0`, `0x3f800000` (the record fields read are offsets `0x00,0x04,0x10,0x14,0x20,0x24,0x30,0x34`). It writes the four block dwords to `startup_pool_0060ab10.at_ab10 + (index*4+i)*4`, calls owned `sink_00420e00()`; when `AL != 0`, it ORs `0xff` into byte 3 of those four dwords. It then copies the eight rodata dwords `data_005b2838..data_005b2854` (`0, 0, 0x3f800000, 0, 0x3f800000, 0x3f800000, 0, 0x3f800000`) into `startup_pool_0060ab10.at_ab1c` at `index*0x20 + {0,4}` and `(index*4+i)*8 + {0,4}`, increments `data_0060c7f4`, restores registers and returns void. During execution the body also uses the incoming `[esp+0x18]`/`[esp+0x10]` argument/saved-ECX slots as scratch indices, so its first stack argument slot is clobbered before return; callers do not read it after the call.

No x87 instructions; no direct absolute data operand remains unrelocated.

## State ownership

Owner declarations are in [startup_layer_00419f90_2236_owner.hpp](startup_layer_00419f90_2236_owner.hpp). No canonical `porsche/` declaration exists for `00419f90`; the exact build symbol and cdecl two-argument ABI are used.

Owned direct callee reused:
- `00420e00` `sink_00420e00` (`unsigned char __cdecl()`, plain RET; Run2026 proof packet owns the 6-byte body, symbol `?sink_00420e00@porsche@@YAEXZ`). No conflicting owner.

Owned data cells reused:
- `0060ab10`/`0060ab18`/`0060ab1c` are members `at_ab10`/`at_ab18`/`at_ab1c` of `startup_pool_0060ab10` (`StartupPool_1643`, Run1643 declaration; defined by Run1735 bulk data pass with the same decorated symbol, though Run1735 spells the same tag as a 256-byte opaque blob while Run1643 gives the exact member layout). Run813 separately defines `sim_teardown_buf_0060ab10`/`18`/`1c` at the same raw VAs - naming/semantic conflict recorded; this packet binds the canonical Run1643/1735 member views.

Exposed unowned data cells (declarations only; no provider created):
- `0060c7f4` `data_0060c7f4` (`std::uint32_t`): no provider found in `functions.json`, recovered source or any run/data-owner source (only a Ghidra `DAT_0060c7f4` declaration in Run179).
- `005b2838..005b2854`: eight read-only PE dwords `data_005b2838`..`data_005b2854` (`const std::uint32_t`); no provider found outside generated Ghidra globals.
No other data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-00419f90-2236/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`call-skip`, `branch-invert`, `index-shift`, `record-stride`, `store0-const`, `store1-const`, `record-b-offset`, `store2-const`, `block-index0`, `block-value1`, `flag-or-mask`, `flag-bound`, `const-src-48`, `const-src-40`, `tail-inc`, `block-index1`, `pair-index2`).

Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, indices `0..7`, alternating `00420e00` gates, varied record/block pointers in the arena, edge dwords for record/block values, ignored ECX/EDX/EAX inputs, and a reset between original and C++ invocations. The fixture asserts and patches the raw call displacement at opcode offset `0x144` (`00420e00` -> proof endpoint) and all 40 data relocations to fixture globals/struct members (including each `005b28xx` constant). Each case compares whole arena, the full `StartupPool_1643` struct and counter/constant cells, ordered endpoint log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance after caller `add esp,8` and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 preserved:** `block-arg-offset` (`mov eax,[esp+0x1c]` -> `[esp+0x18]`) read the incoming arg1 slot after the body had overwritten it with scratch `esi+2`, causing an access violation (exit 11) instead of a clean divergence; dropped as a non-clean control.
- **Attempt 002 preserved:** `const-src-c` substituted `data_005b283c` (0) with `data_005b2838` (also 0), a non-material equal-constant edit; replaced by `const-src-48` (`data_005b2848` 1.0f -> `data_005b2838` 0).
- **Attempt 003 passed:** 17/17 clean material mutations passed both variants.

## Admission

This packet provides `?callee_00419f90@porsche@@YAXPBXPBI@Z`, reuses owned `00420e00` `sink_00420e00` and the Run1643/1735 `startup_pool_0060ab10` cells, and exposes unowned data cells `0060c7f4` and `005b2838..005b2854` plus conflicts with Run813 `sim_teardown_buf_0060ab1x` spellings. No registry or CMake/manifest change, no commit or push; no startup or gameplay acceptance.
