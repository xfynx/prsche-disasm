# Run1800: startup layer 00479900

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 1001-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 34 mutations detected.

One 1001-byte body at `00479900..00479ce8` (body hash `8e239b6fea2e5c944368c8a2acc5f0ad0bdaaef6b3ea09ebfc118a01429a310f`), the requested `?sink_00479900@porsche@@YIPAXPAX0II@Z` (`void * __fastcall porsche::sink_00479900(void*, void*, unsigned int, unsigned int)`). The automatic-index extent (1001 bytes) matches the SHA-checked file-backed PE bytes: 353 instructions, two `ret 8` exits at `00479cb9` and `00479ce6`, followed by `0x90` padding and the next function at `00479cf0`; no entry overlap in the index and no interior entry. No 3DNow! and no external handler jump. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins all instructions, body hash, 29 relocations (6 data operands, 23 direct calls) and both ret exits. Generator correction: the immediate store `mov dword ptr [edi], 0x5b4750` was emitted as `mov dword ptr [edi], data_005b4750` and corrected to `mov dword ptr [edi], offset data_005b4750`; the scope relocation target `005b4750` is unchanged.

## Recovered behavior

A record-container setup and sort routine on receiver `self` (ECX=edi, EDX ignored, stack args `arg1` read at entry and `arg2` loaded into EBX after the first call; both stack words cleaned by `ret 8`):

1. Calls `child_00489160(self, 0x3039, arg1)`, then stores the vtable pointer `data_005b4750` at `[self]`, publishes `self` in `session_world_list_00628b74` and `data_00628b70`, stores `arg2` at `[self+0x38]`, clears `[self+0x34]`, and selects `0xc` or `0xc0` by comparing `sink_0047bab0(arg2, 0)` (float at `arg2+0x10`) with `data_005b4748` (1200.0f) before calling `sink_00478930(size)`.
2. If `sink_0047baa0(arg2)` (float at `arg2+0x80`) is positive it runs a counting loop: each iteration compares `sink_0047bab0(arg2, counter)` with `startup_limit_005b242c` (100.0f), sets the loop flag or increments `[self+0x34]`, and repeats while `sink_0047baa0(arg2)` is greater than `(float)[self+0x34]`; afterwards `[self+0x34]` is decremented (clamped to 0 when negative).
3. Calls `sink_0047bac0(arg2)` (dword at `arg2+0x84`) and `sink_00479810(self, arg2, result, &local, 1)` to obtain the record count, then allocates `0x14` bytes through `startup_network_allocate_0059ef90` and constructs it through `sink_004513d0`. It allocates `count*8` bytes through `application_allocate_array_0059eff0`, fills each 8-byte entry with `(old | 0x400000, 0)` (initialized zero by the fixture allocator), sets `[self+0x1c]`, allocates `count*0x50+4` bytes for the records, stores the count header, and initializes each 0x50-byte record through `session_world_row_reset_00478d90`.
4. It calls `sink_0047bac0`/`sink_00479810` a second time, sets `[self+0x30]` to the record data pointer (`allocation+4`), and if `count != 0` computes the depth from the record range. When the derived count exceeds 16 it enters the partition loop using `sink_0047ab70` and `sink_0047a0d0` (or the zero-depth `sink_0047a360` branch), copies two 0x50-byte local scratch records with `rep movsd`, scans record keys at `+0x34`, and handles the merge/cleanup loops with `sink_00478e50`, `sink_0047a630`, and `sink_0047a8c0`; otherwise it goes straight to the cleanup loop. Both epilogues return `self` in EAX.

The fixture's sorting/merge endpoints are proof-only no-op/logging transports (`47ab70`, `47a0d0`, `47a360`, `47a630`, `47a8c0`, `478e50`) because the separate helper bodies are unprovided; the inline x87 comparisons, record copies, allocation sizes, loop bounds and call arguments are all executed directly from the original bytes.

## ABI and state ownership

The requested mangling matches the body; no ABI correction was needed. Owner declarations are in [startup_layer_00479900_1800_owner.hpp](startup_layer_00479900_1800_owner.hpp).

Canonical `porsche/` declarations reused: `startup_network_allocate_0059ef90` and `application_allocate_array_0059eff0` (`application_alloc.hpp`). Provided bridge callees: `child_00489160` (Run1265, fastcall ECX + two stack args ret 8) and `session_world_row_reset_00478d90` (Run870/Run872, fastcall ECX + four stack args ret 0x10).

- `005b4750`: new const dword table `data_005b4750[]` (vtable/function-pointer table; no canonical porsche/ header or prior run owner found).
- `005b4748`: new const float `data_005b4748` = 1200.0f (`0x44960000`; no prior owner found).
- `00628b74`: reused admitted `session_world_list_00628b74` (`std::uint32_t`; Run870). No competing spelling found.
- `00628b70`: new exact dword `data_00628b70` (`std::uint32_t`; no prior owner found).
- `005b23f8`: reused admitted bridge `rectangle_zero_005b23f8` (const float 0.0f). **Owner conflicts recorded:** `const_005b23f8`, `float_005b23f8`, `data_005b23f8` (float and uint spellings), `mix_zero_005b23f8`, `audio_voice_zero_005b23f8`, `float_zero_005b23f8`, `constant_005b23f8`, `startup_frame_zero_005b23f8`, `session_cell_005b23f8`.
- `005b242c`: reused admitted bridge `startup_limit_005b242c` (float 100.0f). **Owner conflicts recorded:** `_DAT_005b242c` (float, admitted), `session_cell_005b242c` (unsigned char*, admitted), `const_005b242c` / `float_005b242c` (Run1570/Run1574 owners), `startup_const_005b242c` (uint, Run1570).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00479900-1800/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 34/34 mutations detected** (`vtable-store`, `list-global`, `child-arg`, `first-threshold`, `first-cmp-const`, `global70-value`, `self38-offset`, `self34-init`, `second-cmp-const`, `loop-flag-branch`, `loop-cmp-const`, `counter-step`, `first-9810-flag`, `first-9810-a`, `alloc14-size`, `alloc-check-branch`, `constructor-arg`, `count-store-offset`, `object8-offset`, `array-elem-size`, `record-alloc-add`, `record-count-header`, `record-row-value`, `record-stride`, `second-9810-flag`, `second-9810-a`, `sort-threshold`, `sort-helper-arg`, `copy-local-ptr`, `merge-helper-arg`, `merge-depth-slot`, `final-helper-arg`, `cleanup-helper-arg`, `final-return`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios varying the first float threshold (<1200 vs >=1200), the `+0x80` float (0, negative, 2.5, 5.5, 8.5), indexed float fields (<100 vs >=100), record counts `{0,1,2,3,5,8,15,16,17,18,20}` and record keys. Each case resets the arena, both writable data cells (`00628b74`, `00628b70`) and ordered log, then compares the whole 0x10000-byte arena, cells, ordered log with arguments and record keys, EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All 23 call sites and 6 data-operand occurrences are patched at the pinned relocation offsets.

## Failed attempts and dropped controls

- Attempt 001: baseline proof passed for both variants, but mutation `heap-helper-arg` (changing the `push 0` argument of `sink_0047a360`) was not detected because that zero-depth branch was not reached across the 20 scenarios; the control was dropped as non-material for this run. Attempt 002 passed the remaining 34 controls.

## Admission

Unowned direct callees admission would expose (12 distinct): `004513d0`, `00478930`, `00479810`, `0047a0d0`, `0047a360`, `0047a630`, `0047a8c0`, `0047ab70`, `00478e50`, `0047baa0`, `0047bab0`, `0047bac0`. Owner conflicts at `005b23f8` and `005b242c` remain recorded; `005b4750`, `005b4748`, `00628b70` had no prior owner, and `00628b74` had no competing spelling. No startup or gameplay acceptance.
