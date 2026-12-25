# Run2230: startup layer 0047a8c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 520-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 22/22 material mutations detected.

One 520-byte body at `0047a8c0..0047aac7` (automatic-index `body_bytes=520`, checked against the SHA-checked file-backed PE bytes; body hash `28d588be8b9f39534d5f4fbc21d98cf7fb23bdaf549986b152d6bf387ee04586`, 165 instructions, plain `ret` exit at `0047aac7`). The body extent matches the automatic-index range with no overlapping/interior index entry and no 3DNow!/handler jump; no supplement. The exact body symbol `?sink_0047a8c0@porsche@@YAXPAX00@Z` (`void __cdecl porsche::sink_0047a8c0(void*, void*, void*)`) is confirmed by `dumpbin /symbols` in both `/Od` and `/O2` body objects; `gen-body` needed no source correction. [Scope evidence](scope-evidence.json) pins all 165 instructions, body hash, four call relocations (`0040efa0` at `+0x1a0`, `0059f050` at `+0x1cc`, `+0x1d4`, `+0x1e0` operand offsets) and the single exit; there are no data relocations.

## Recovered behavior

`void __cdecl sink_0047a8c0(void* begin, void* end, void* unused)`: caller-cleaned three-dword cdecl arguments, plain RET, third argument unused, void result.

- Treats `[begin,end)` as an array of 0x50-byte records. If `begin == end`, returns immediately.
- For each record pointer EBX from begin to end step 0x50: copies the full 0x50-byte record into two stack locals (local1 at `[esp+0x64]`, local2 at `[esp+0x14]`), takes its unsigned key at `record+0x34` (`mov esi,[esp+0x48]`), compares with previous record's `+0x34` key (`[ebx-0x1c]`).
- If key >= previous key (`jae`), skips shifting. Otherwise enters the backward insertion loop: copies the previous 0x50-byte record forward into the current slot (blocks `+0x00`, `+0x0c`, `+0x18`, `+0x24` and dwords `+0x30..+0x4c`) while current saved key < earlier record key (`jb`), stepping source/destination by 0x50. No explicit lower bound exists; a caller-provided sentinel record at `begin-0x50` with key 0 terminates the loop (body reads `begin-0x50` fields).
- Writes the saved record from local2 into the final destination slot with all fields, including key `+0x34` (`esi`) and cleanup pointer `+0x38` (`ecx`).
- Cleanup when record field `+0x38` (local2 value) is non-zero: calls `sink_0040efa0(field, flags=3)`; then if local1 field `+0x38` is non-zero runs the inline release loop: `count=[ptr-4]`, `end=ptr+count*0x14`, loops `count` times over stride-0x14 entries calling `application_release_0059f050` on `[entry+8]` then `[entry+0]` (two pushes, `add esp,8`), and finally releases `ptr-4`. For `count<=0` the loop is skipped and only `ptr-4` is released.
- Advances EBX by 0x50 until end, restores edi/esi/ebp/ebx and returns with EAX equal to the end-pointer comparison temporary. No global data reads/writes, no x87 use.

## State ownership and conflicts

Owner declarations are in [startup_layer_0047a8c0_2230_owner.hpp](startup_layer_0047a8c0_2230_owner.hpp).

**Target ABI / owner:** `0047a8c0` is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp/hpp`. Run1800 (`00479900`) calls it at `00479ca5` with three pushed stack words (`push 0; push esi; push ebx`) and executes `add esp,0xc`; Run1800 owner header already declares `void __cdecl sink_0047a8c0(void*,void*,void*)`. Ghidra's inferred `__stdcall undefined4 FUN_0047a8c0(undefined4*, undefined4*)` is disproved by plain `ret`, three pushes and `add esp,0xc`; no competing owner/ABI conflict exists.

**Data cells:** none; no absolute operand and no data owner conflict.

**Reused canonical callee:**
- `0059f050` `application_release_0059f050` (`std::uint32_t __cdecl(void*)`, exact symbol `?application_release_0059f050@porsche@@YAIPAX@Z`): `porsche/application_alloc.hpp`; owner `source/recovered/Porsche.exe/application_alloc.cpp` admitted in `porsche_original`. Archived duplicate spellings/conflicts at the same VA include `startup_network_free_0059f050` and `free_0059f050` declarations (recorded in Run1799/Run1049 etc.); this packet reuses canonical `application_release_0059f050`.

**Unowned direct callee exposed on admission (no definition in functions.json/admitted libraries/runs; fixture stub is proof-only transport):**
- `0040efa0` `sink_0040efa0`: 127-byte automatic-index body `0040efa0..0040f01e`; real ABI `void* __fastcall(void* self, void* unused_edx, std::uint32_t flags)` (ECX=self, one stack dword consumed by `ret 4`); exact packet symbol `?sink_0040efa0@porsche@@YIXPAX0I@Z`. Its body is the destructive helper that releases a count-prefixed array of 0x14-byte entries and optionally the base object; this packet calls it with flags=3 on record field `+0x38`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-0047a8c0-2230/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 22/22 mutations detected** (`second-copy-dest-offset`, `key-load-field-offset`, `equal-key-skip-strict`, `shift-continue-inclusive`, `shift-source-stride`, `final-field-38-store`, `final-field-4c-store`, `final-field-40-store`, `final-field-44-store`, `final-source-2c-offset`, `final-source-14-offset`, `final-source-38-offset`, `cleanup-helper-flags`, `inline-base-pointer`, `inline-count-stride`, `inline-step-stride`, `inline-loop-count`, `inline-first-release-offset`, `inline-second-release-offset`, `inline-base-release-arg`, `record-loop-break`, `ret-width`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x20000-byte arena, sentinel record at `begin-0x50` with key 0, record counts 0..10 (including empty range), increasing/decreasing/duplicate/extreme-key patterns (keys always positive to keep bounded shifts), cleanup pointer zero/selected/all modes, cleanup counts 0..3 with arena/zero/constant pair entries, and varied ignored third argument. All four call displacements are raw-identity checked and patched; each case resets records, cleanup storage, log and arguments between original and C++ invocations and compares the whole arena, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 baseline passed, but mutation `first-copy-source-shift` (shifting local1 source by +4) faulted with access violation exit 11 when the shifted local1 field at `+0x38` became an invalid cleanup pointer instead of producing a divergence; that control was removed rather than retained as a fault-only control. Dropped anchors: `final-field-34-store` matched two store sites; `cleanup-field-source`/`cleanup-branch-invert` anchors did not match the generated source. Replacement safe material controls were used (`cleanup-helper-flags`, `inline-base-pointer`, etc.).
- Attempt 002 passed baseline and all 22 final controls.
- Attempt 003 repeated the same proof after final owner-header documentation and passed all 22 controls; attempts 001-002 remain immutable. No false controls remain.

## Admission

This packet provides `?sink_0047a8c0@porsche@@YAXPAX00@Z`, reuses canonical `application_release_0059f050`, exposes unowned direct callee `0040efa0` (`?sink_0040efa0@porsche@@YIXPAX0I@Z`), has no data cells, and records the Ghidra ABI conflict and ignored third argument. No registry, CMake, manifest or production build file is modified; no commit or push; no startup or gameplay acceptance.
