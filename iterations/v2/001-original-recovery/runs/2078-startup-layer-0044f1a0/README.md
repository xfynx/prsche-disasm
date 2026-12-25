# Run2078: startup layer 0044f1a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins 117 bytes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 18 mutations detected.

One 117-byte body at `0044f1a0..0044f215`, the build-2041 unresolved symbol `?sink_0044f1a0@porsche@@YAMM@Z` (`float __cdecl porsche::sink_0044f1a0(float)`). It is still unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1669 only declares/calls it), and no probe provider. The automatic-index extent matches the SHA-checked file-backed PE bytes; [scope evidence](scope-evidence.json) pins all 44 instructions, the body hash and all 14 absolute-data relocations. No 3DNow!, no external handler jump, no mid-function entry. `dumpbin /symbols` confirms `?sink_0044f1a0@porsche@@YAMM@Z` in both `/Od` and `/O2` objects.

## Recovered behavior

Reads the signed dword mode at `00657424` (canonical `application_state_006573e8` byte offset `+0x3c`). If mode `< 2` it takes the table path; otherwise it loads `data_00627ed8` and compares it with the constant `startup_slot_limit_005b3c9c` (`37.5f`, PE bits `0x42160000`) via `fcomp; fnstsw ax; test ah,1`. If C0 is clear (cached greater/equal, ordered) it jumps to the table path; if C0 is set (cached lower or unordered/NaN) it stores scale `1.0f` (`0x3f800000`) to `render_mode_state_00619790+0x40` (`006197d0`). The table path loads the index at `application_state_006573e8+0x988` (`00657d70`, canonical backing word of `render_mode_setting_00657d70`), reads one float from the four-entry `.rdata` table at `005ce90c` (`{0.5f, 0.67f, 0.83f, 1.0f}`), and stores it to `+0x40` with `fstp`.

It then loads that scale, multiplies it by the stack `float` argument (`[esp+4]`), stores the argument bits to `render_mode_state_00619790+0x44` (`006197d4`), stores the product to `render_mode_state_00619790+0x3c` (`006197cc`), and compares the product with `session_float_005b251c` (`50.0f` in the PE). If C0 is set (product lower or unordered) it replaces `006197cc` with `session_float_005b251c` and returns that value in x87 ST0; otherwise it reloads `006197cc` into ST0 and returns it. Plain `RET` (caller cleans 4 bytes). The requested cdecl ABI matches the body and Run1669's caller declaration, so no caller alignment is needed.

## State ownership

Reused canonical `porsche/application_state.hpp` storage `application_state_006573e8` at canonical offsets `+0x3c` (`00657424`) and `+0x988` (`00657d70`), and `porsche/render_mode.hpp` `render_mode_state_00619790[0x71]` at offsets `+0x3c` (`006197cc`), `+0x40` (`006197d0`) and `+0x44` (`006197d4`). Inline asm addresses both canonical blocks directly because a C++ reference alias is not dereferenced by an asm symbol operand.

Recorded owner conflicts:
- `00657424`: canonical arena word `application_state_006573e8+0x3c` backing `porsche/application_main.hpp` reference `global_00657424` versus standalone `data_00657424` uint32/int32 spellings (admitted bridge defines int `data_00657424`) and `global_00657424[0x400]` arrays in Run1466/Run1469/Run1471/Run1567; chosen canonical arena offset.
- `00657d70`: canonical arena word `application_state_006573e8+0x988` backing `porsche/render_mode.hpp` reference `render_mode_setting_00657d70` (admitted porsche_original.lib defines the reference `3AAHA`); Run1597 declared a scalar value `render_mode_setting_00657d70` (`3HA`) for the same cell because of the reference/asm issue. Chosen canonical arena offset.
- `006197cc`/`006197d0`/`006197d4`: canonical bytes in `render_mode_state_00619790[0x71]` versus Ghidra `DAT_006197cc`/`DAT_006197d0`/`DAT_006197d4`; chosen canonical array offsets.
- `00627ed8`: standalone `float data_00627ed8` (admitted porsche_game_entry_bridges.lib defines float) versus Run1527 `startup_slot_table_00627eb4.cached_24` field at `+0x24` and Run1694 `data_00627ed8[]` per-field uint32 array/pointer spelling.
- `005b3c9c`: `const float startup_slot_limit_005b3c9c` (file-backed `.rdata` 37.5f; admitted bridge defines the const-float symbol; Run1527/Run1570/Run1573/Run1574/Run1580/Run1600 spell it const float).
- `005b251c`: `float session_float_005b251c` (file-backed `.rdata` 50.0f; admitted bridge defines non-const float `session_float_005b251c`) versus Run1287 same spelling, Run1444 const `float_005b251c`, Run1286 `session_cell_005b251c` pointer and Ghidra `DAT_005b251c`. Admitted float definition reused.
- `005ce90c`: new read-only `const std::uint32_t render_mode_scale_table_005ce90c[4]` with PE bits `{0x3f000000, 0x3f2b851f, 0x3f547ae1, 0x3f800000}`; no prior global symbol. Recovered `render_mode.cpp` models the same table as a local `static constexpr` inside `0044ed10`; no competing global owner.

Unowned direct callees admission would expose: none (the body has no calls).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044f1a0-2078/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 18/18 mutations detected**. Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic fills of the full `application_state_006573e8` arena and `render_mode_state_00619790` block, modes below/at/above 2 and signed extremes, table indices 0..3, cached values below/equal/above 37.5f and NaN/infinity, varied stack float arguments, and session limits covering clamp, non-clamp and unordered paths. The fixture resets both blocks and all standalone cells between original and C++ invocations, asserts every raw absolute operand, and compares both blocks in full, `data_00627ed8`/`session_float_005b251c` bits, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Kept mutations: `mode-threshold`, `mode-jl`, `cached-read`, `cached-compare`, `cached-test-bit`, `fallback-value`, `table-index-read`, `table-entry`, `table-store`, `scale-load`, `mul-source`, `input-store-offset`, `product-store-offset`, `clamp-compare`, `clamp-branch`, `clamp-load`, `result-load`, `clamp-store-offset`.

Attempt 001 is preserved. Its `table-index-read` mutation read the random neighboring arena word as a table index and faulted (exit 11) instead of producing a compare divergence; attempt 002 changed that control to `xor eax, eax` (constant table index 0), which is material for non-zero index scenarios. No controls were dropped; 002 is the final PASS. No startup or gameplay acceptance.
