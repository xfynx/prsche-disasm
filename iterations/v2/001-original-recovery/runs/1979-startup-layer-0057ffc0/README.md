# Run1979: startup layer 0057ffc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 87-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 8 mutations detected.

One 87-byte body at `0057ffc0..00580016` (automatic-index extent `body_bytes=87`, checked against the SHA-checked file-backed PE bytes `53558b6c240c576a006a008dbd9801000057e8590600006a008d85b40100006a0050e8490600008b5c243083c41885db7e16568b7424185657e8e206000083c40883c6744b75f05ee813fbfdff8985940100005f5d5bc3`, body hash `bceffaa4d60dcebde0308f769cefdf91846ff0a2a080af979f379b416beb5c6b`), the requested `?sink_0057ffc0@porsche@@YAXPAX0I@Z` (`void __cdecl porsche::sink_0057ffc0(void *,void *,unsigned int)`). Thirty-four instructions end at the single plain `ret` at `00580016`; nine `0x90` padding bytes follow (`00580017..0058001f`) to the next indexed entry at `00580020`. No index entry overlaps or lies inside the body. `gen-body` was run without `--supplement` because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no mid-function entry; internal jumps stay in the body. `dumpbin /symbols` confirms the exact requested symbol in both `/Od` and `/O2` body objects of attempt 001. [Scope evidence](scope-evidence.json) pins all 34 instructions, the body hash, the four call relocations and the sole exit; [relocation table](relocation_table.inc) maps the call opcode offsets `0x012`, `0x022`, `0x039` and `0x048`.

The target was unprovided: absent from `source/recovered/functions.json`, no real definition in `runs/*/*.cpp` or non-probe `source/recovered`, and unresolved in `build-1966.log` from Run1731/Run1732's caller declarations.

## Recovered behavior

`void __cdecl sink_0057ffc0(void* worker, void* storage, unsigned int count)`: three cdecl stack arguments, plain `ret` (caller cleans 12 bytes). It calls `io_init_00580630(worker+0x198, 0, 0)` and `io_init_00580630(worker+0x1b4, 0, 0)` to initialize the two canonical 28-byte IoLists. It reads the signed count argument; when count is greater than zero it walks `count` nodes starting at `storage` with a `0x74` byte stride and calls `io_prepend_005806e0(worker+0x198, node)` for each. Finally it calls `file_auto_event_0055fb20()` and stores the returned event pointer at `worker+0x194`. Non-positive counts skip the loop but still initialize both lists and store the event. It writes only `worker+0x194`, reads no absolute data cells, preserves EBX/EBP/ESI/EDI and leaves x87 state unchanged.

## State ownership

Owner declarations are in [startup_layer_0057ffc0_1979_owner.hpp](startup_layer_0057ffc0_1979_owner.hpp). No canonical `porsche/` declaration exists for this VA itself. All three callees are provided and reuse canonical declarations:

- `00580630` `io_init_00580630` (`void __cdecl(IoList*, IoKey, std::uint32_t)`, `porsche/file_device.hpp`); admitted `porsche_original.lib` defines `?io_init_00580630@porsche@@YAXPAUIoList@1@P6AIPAUIoNode@1@I@ZI@Z`.
- `005806e0` `io_prepend_005806e0` (`void __cdecl(IoList*, IoNode*)`, `porsche/file_worker.hpp`); admitted `porsche_original.lib` defines `?io_prepend_005806e0@porsche@@YAXPAUIoList@1@PAUIoNode@1@@Z`.
- `0055fb20` `file_auto_event_0055fb20` (`void* __cdecl()`, `porsche/file_device.hpp`); admitted `porsche_original.lib` defines `?file_auto_event_0055fb20@porsche@@YAPAXXZ` (SECT4). **Owner/declaration conflict recorded**: `porsche/window_worker.hpp` and admitted `porsche_window_links.lib` also define the same VA as `window_worker_wait_0055fb20` (`uint32 __cdecl()`, SECT14). The registry source is `source/recovered/Porsche.exe/file_events.cpp`, and this body stores EAX at `worker+0x194` as an event pointer, so this packet uses `file_auto_event_0055fb20`.

No absolute data cells and no data-cell owner conflicts. Ghidra `prototypes.h` infers `__stdcall` for `0057ffc0`; the body ends in plain `ret`, the requested build-1966 spelling is cdecl, and the caller cleans its arguments, so the observed machine ABI is cdecl (declaration-style conflict recorded).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0057ffc0-1979/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected** (`first-list-offset`, `second-list-offset`, `init-key-arg`, `second-init-arg`, `storage-arg`, `loop-stride`, `prepend-arg-order`, `event-store-offset`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied worker/storage offsets and signed counts `{-5, -1, 0, 1, 2, 3, 4, 5, 0, 2}` covering negative, zero and positive loop paths. All four call sites are patched to logging stubs with deterministic event return; the ordered log records each `io_init` list/key/argument, each `io_prepend` list/node and the event call. Each case resets the arena and log between original and C++ invocations and compares the whole arena (including the event store at `worker+0x194`), ordered call log with arguments, EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed with all eight material controls; no failed attempts and no dropped controls.

## Admission

No unowned direct callees admission would expose. No new data owner; the `0055fb20` declaration conflict is recorded above. Live-tree snapshot at handoff: 142 of the 168 baseline free-1953 function VAs remain unprovided under the live-tree scan (138 excluding the four ineligible 3DNow!/mid-function VAs); concurrent workers are still adding providers. No registry update, commit or push was performed. No startup or gameplay acceptance.
