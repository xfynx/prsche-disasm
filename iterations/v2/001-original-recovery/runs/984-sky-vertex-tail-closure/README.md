# Run984: sky vertex tail closure (`0045ee80`, `005a1f55`)

Closes both newly exposed sky-vertex linker symbols from `local/experiments/v2-sky-cluster-admission-3-983/build-001.log` (lines 733–734) with zero new unresolved externals. `Porsche.exe` SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Header](sky_vertex_tail_closure_984.hpp), [implementation](sky_vertex_tail_closure_984.cpp), [native config](native-config.json), [native fixture](native-fixture.cpp.in).

## Closed Run983 symbols and provenance

1. **`?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z`** (`void __fastcall porsche::sky_vertex_child_0045ee80(void *,void *,unsigned int)`, `build-001.log` line 733 from `sky_vertex_reset_929.obj`):
   - Bound via `__declspec(naked)` `jmp sky_vertex_ring_update_0045ee80` to Run930's proved provider (`runs/930-sky-vertex-ring-update/sky_vertex_ring_update_930.cpp`, `0045ee80..0045f09c`, 541B, SHA-256 `f026371844467828ca22ed0d0405d4f4789a248d3a2739ccadf63037c88d791b`), which is already compiled in Run983.
   - Preserves `ECX`, unused `EDX`, single stack `DWORD`, `RET 4`, nonvolatile registers, and x87 state identically at `/Od` and `/O2`.
2. **`?sky_vertex_column_child_005a1f55@porsche@@YANN@Z`** (`double __cdecl porsche::sky_vertex_column_child_005a1f55(double)`, `build-001.log` line 734 from `sky_vertex_column_pass_933.obj`):
   - Recovers `005a1f55..005a2023` (207B, SHA-256 `957e4234817f4ace0c5f201369d81f04c2c71337120f8d38837e2182daaea8d0`), MSVC6 CRT `floor(double)`, together with its unowned internal CRT math/error helpers (`005a6cc4..005a7567` 2,212B minus Run968's `005a737c` `__frnd`, plus `005acbe7` 3B default `_matherr`).
   - **Zero `functions.json` / `body_ranges` or Run983 closure overlaps**: verified no overlap across all 1,636 entries in `source/recovered/functions.json` (`005a1f55..005a2023` sits cleanly before Run838's `005a2024..005a20a0`).
   - **Reused canonical providers/data (no duplicate storage)**:
     - `tiny_round_005a737c` (`005a737c`, 18B) from Run968 (`runs/968-tiny-leaves-8/tiny_leaves_8_968.hpp`)
     - `audio_resampler_scalar_005b24c0` (`0.0`) and `audio_resampler_scalar_005b2750` (`1.0`) from Run553 (`runs/553-audio-resampler-kernel/audio_resampler_kernel_553.cpp`, already in Run983)
     - `formatter_lowio_errno_005a669e` (`005a669e`) from `porsche_original` (`porsche/formatter_lowio.hpp`, already in Run983)
     - `RaiseException` (`005b2130`, `KERNEL32.dll!RaiseException`) from `kernel32.lib`
   - **Owned internal CRT data (inside anonymous namespace)**: `005e52b0` (`0x0000173f`, x87 floor CW), `005e627c` (`0x00002694`, CRT matherr flag), `005e5d68` (`+Inf`), `005e5d78` (`DBL_MAX`), `005e5d90` / `005e5d9c` (80-bit FP raise constants), and `005e5c90..005e5d67` (27-entry CRT math name table).

## COFF symbol audit (`od-0.obj` / `o2-0.obj`)

Defined external symbols (matching Run983 `build-001.log` lines 733–734):
- `?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z`
- `?sky_vertex_column_child_005a1f55@porsche@@YANN@Z`

Undefined external symbols (zero new open frontier symbols):
- `?sky_vertex_ring_update_0045ee80@porsche@@YIXPAX0I@Z` (Run930, in Run983)
- `?tiny_round_005a737c@porsche@@YANN@Z` (Run968, zero externals; admit with Run984)
- `?formatter_lowio_errno_005a669e@porsche@@YAPAHXZ` (`porsche_original`, in Run983)
- `?audio_resampler_scalar_005b24c0@porsche@@3_KB` (Run553, in Run983)
- `?audio_resampler_scalar_005b2750@porsche@@3_KB` (Run553, in Run983)
- `__imp__RaiseException@16` (`kernel32.lib`)

## Native verification

- Authoritative attempt `005` (`local/experiments/v2-sky-vertex-tail-closure-984/005/receipt.json`): **PASS** at `/Od` and `/O2` with **`PASS cases=152`** per variant (**304 comparisons** total: 56 for `0045ee80` across 14 arena/aliasing/gate scenarios x 4 x87 control words `0x037f`/`0x007f`/`0x027f`/`0x0b7f`; 96 for `005a1f55` across 24 finite/boundary/subnormal/Inf/QNaN/SNaN bit patterns x the same 4 x87 control words).
- **9/9 material mutations detected** (`exit_code=10`, marker `divergence `): `ring-child-noop`, `floor-cw-nearest`, `floor-qnan-errno`, `floor-qnan-route`, `sptype-neginf-class`, `floor-restore-cw-skip`, `sptype-inf-class`, `ctrlfp-mask`, `frnd-skip`.
- Zero compiler warnings on `sky_vertex_tail_closure_984.cpp` at `/Od`, `/O2`, `/W4`.
- Preserved failed attempts: `001` (unpinned transitive audio header chain before removing unused `audio_resampler_kernel_553.hpp` include), `002` (missing `extern` on controlled `005b24c0`/`005b2750` constants in fixture), `003`–`004` (SNaN quieted by x87 `fld` in `005a1f55` itself so `errcode-snan-errno` was unreachable; replaced with material `floor-qnan-route` and `sptype-neginf-class` controls).

## Run988 CMake admission snippet

Admit both Run968 (`tiny_leaves_8_968.cpp`, zero externals) and Run984 (`sky_vertex_tail_closure_984.cpp`) on top of Run983 to close both `0045ee80` and `005a1f55` with zero newly exposed externals:

```cmake
target_include_directories(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../968-tiny-leaves-8"
  "${CMAKE_CURRENT_SOURCE_DIR}/../984-sky-vertex-tail-closure")
target_sources(porsche_game_entry_bridges PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/../968-tiny-leaves-8/tiny_leaves_8_968.cpp"
  "${CMAKE_CURRENT_SOURCE_DIR}/../984-sky-vertex-tail-closure/sky_vertex_tail_closure_984.cpp")
```

## Boundaries

Standalone native differential proof against bounded fixture state and controlled `rand_unit_005561d0` / `005a669e` endpoints. No edits to frozen runs, `PLAN.md`, `STATUS.md`, `functions.json`, or CMake; no shared-build or gameplay acceptance.
