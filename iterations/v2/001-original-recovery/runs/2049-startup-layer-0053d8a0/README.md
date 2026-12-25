# Run2049: startup layer 0053d8a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 78-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 10 mutations detected.

One 78-byte body at `0053d8a0..0053d8ed` (automatic-index `body_bytes=78`, checked against the SHA-checked raw PE bytes; 24 instructions, body hash `7ac484e52ffa8b379b58ac49c731863febd19975a617612838a157f459888132`, plain `ret` exit at `0053d8ed`), the requested `?callee_0053d8a0@porsche@@YAXI@Z` (`void __cdecl porsche::callee_0053d8a0(unsigned int)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or pre-existing `runs/*/*.cpp` (Run2014 declares and calls it; Run692 canonical map only lists `FUN_0053d8a0`), and unresolved in `build-2035b.log` (`startup_layer_0053e360_2014.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 24 instructions, the body hash, 0 direct-call relocations, 7 absolute data relocations (3 distinct cells across 7 operands), and the single `ret` exit. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?callee_0053d8a0@porsche@@YAXI@Z`. ABI correction: none; Run2014's declaration `void __cdecl callee_0053d8a0(std::uint32_t count);` already matches.

## Recovered behavior

`void __cdecl callee_0053d8a0(uint32 count)` has no receiver or other inputs. It reads the old index-array pointer from `render_service_indices_0069eba4` and the ops table from `render_service_ops_005dec08`, saves ESI, pushes the old pointer and frees it through ops slot `+0x18` (`free(old)`), then reads the original stack argument at `[esp+0xc]` as the signed count. It computes `count*4` in EDX and calls ops slot `+0x14` (`alloc(count*4)`), cleans the two stacked arguments with `add esp,8`, stores the returned pointer into `render_service_indices_0069eba4`, zeroes EAX, stores the count into `render_service_capacity_0069eba0`, restores ESI, and returns immediately with EAX=0 when the signed count is `<= 0`. For a positive count it fills the new array with identity values `array[i] = i` for `0 <= i < count`, reloading the pointer and capacity cells each iteration; on exit EAX equals the final loop count. The body has no x87 state changes and leaves all nonvolatile registers unchanged.

## State ownership

Owner declarations are in [startup_layer_0053d8a0_2049_owner.hpp](startup_layer_0053d8a0_2049_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Existing data-cell owners reused (exact spellings): `0069eba0` `render_service_capacity_0069eba0` (`int32`, 4B; Run782 owner), `0069eba4` `render_service_indices_0069eba4` (`int32*`, 4B; Run782 owner), and `005dec08` `render_service_ops_005dec08` (`void*` ops-table pointer, 4B; Run837 defining owner; Run782/1140/2014/2015 use the same spelling). No conflicting owner was found for these three cells; this packet adds no competing production definition. Fixture-only transport copies are defined for the proof.

Indirect callees: only ops-table slot `+0x18` (cdecl one argument, caller-cleaned free) and ops-table slot `+0x14` (cdecl one argument, returns allocated pointer). Run837's default ops table already populates `+0x14` with `render_service_alloc_0053d360` and `+0x18` with `render_service_free_0053d380`; the fixture supplies a fake ops table with logging endpoints. Admission exposes no new direct unowned callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053d8a0-2049/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 10/10 mutations detected** (`free-argument`, `free-slot`, `count-load`, `alloc-size`, `capacity-store`, `alloc-return-init`, `loop-write`, `loop-index`, `loop-compare`, `old-ptr-load`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering counts 0, negative values, 1..64, null and non-null old arrays, allocation success and null return for non-positive counts, and a non-periodic arena. Every data immediate is patched with a raw original-operand identity check; ops callbacks log arguments/offsets and write deterministic arena markers. Each case resets every global, the arena, counters and logs between original and C++ invocations and compares the whole arena, ordered call log, the three service globals, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts; attempt 001 passed both variants and all 10 material controls; no controls were dropped.

## Admission

Admission exposes no new unowned direct callees; it reuses Run782's capacity/indices cells and Run837's ops pointer/default table slots. No owner conflict was found. No registry update, commit or push; no startup or gameplay acceptance. Live-tree snapshot at handoff against `build-2035b.log`: 207 unresolved names, 151 automatic-index function VAs, 40 provided, **111 unprovided function VAs remaining** while concurrent workers remain active; this packet closes `0053d8a0`.
