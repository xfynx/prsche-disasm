# Run1516: startup-layer audio voice filter apply 005984d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the voice table, the constructor and size tables, the format byte and the three callees. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void __cdecl audio_voice_filter_apply_005984d0(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned)` selects a voice slot `arg1` in `audio_backend_voice_table_006b17d0` (stride `0x50`) and clears its queue fields `+0x34/+0x3c/+0x40/+0x44/+0x48/+0x4c`.

It maps the format code `arg2` to a constructor index: `8` or `7` -> 3, `9` -> 0 (also clearing the local enable flag), `10` -> 6, `4` -> 9, `0x40` -> 0xc, anything else -> 0. When `arg3 == 1` a positive `arg8` increments the index; when `arg3 == 0` the index grows by two.

If `audio_voice_create_table_006b16bc[index]` is non-null it allocates `audio_voice_size_table_006b1704[index]` bytes, builds a six-dword descriptor from the arguments and the format byte, calls that constructor with `(object, &descriptor)`, stores the object at `voice+0x3c`, links it with `audio_mixer_insert_node_00596cd0(&voice[0x34], object)` and records `arg3` at `voice+0x38`.

When `arg5` is non-null it allocates `0x1818` bytes, calls `audio_voice_initialize_0059a080(object, arg5, arg7 ? -1 : 0)`, stores the result at `voice+0x40`, links it the same way and marks its header word `+8` as 3. Finally it marks the voice slot byte `[0]` as 1.

The requested mangling `?audio_voice_filter_apply_005984d0@porsche@@YAXIIIIIIII@Z` is kept exactly; `dumpbin /symbols` confirms the header emits it.

## State ownership

- Callee `0058AAE0` is canonical: `application_audio_backend_allocate_0058aae0` (`source/include/porsche/application_audio_device.hpp`, defined by Run438).
- Callee `00596CD0` is owned by Run512: `audio_mixer_insert_node_00596cd0(std::uint32_t*, std::uint32_t)`.
- Callee `0059A080` is defined by Run1318 (`audio_voice_initialize_0059a080(void*, void*, int)`) but has **no `functions.json` entry**, so admission would expose it as unowned.
- Data cells are all in the zero-initialized tail of `.data` (no file-backed bytes):
  - `006b17d0`: **owner conflict** - `audio_voice_index_table_006b17d0` (Run1296) versus `audio_backend_voice_table_006b17d0` (Runs1305/1306/1320/1322/1323/1483).
  - `006b16bc`: **owner conflict** - `audio_voice_create_table_006b16bc[16]` (Run1319) versus `audio_mixer_constructors_006b16bc[15]` (Runs486/512).
  - `006b1704`: **owner conflict** - `audio_voice_size_table_006b1704[16]` (Run1319) versus `audio_mixer_object_sizes_006b1704[15]` (Runs486/512).
  - `006b49a3`: `audio_voice_format_index_006b49a3` (Runs1319/1322, one spelling).
- No `functions.json` entry or `body_ranges` overlap for `005984d0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-5984d0-1516/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, varies the voice index, format code, `arg3`, `arg5`, `arg7`, `arg8` and the table contents (some constructor entries null), invokes the original page with every call patched to the endpoint and the C++ body with identical arguments, and compares the whole arena, the ordered callee log, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: format case `8` -> `9`; default index bump `2` -> `1`; final voice mark `1` -> `2`.

## Admission

No new direct callee owner (Run438 and Run512 own two; `0059A080` is unowned). No new data owner; four existing cells, three with conflicting spellings.
