# Run2218: startup layer 00540280

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 47-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 16/16 material mutations detected (attempt 001 also passed; see Failed attempts).

One 47-byte body at `00540280..005402ae` (automatic-index `body_bytes=47`, checked against the SHA-checked file-backed PE bytes; body hash `2225dbe243e7ddb73783b19b5032fb904bdf6fcebb4fe4fc6fe9b24d211260ce`, 17 instructions, exact raw bytes `a1b8ec6900568b7424083bc6741f33c033c98bd103cec1fa088890b8eb6900403d000100007ceb8935b8ec69005ec3`, plain `ret` at `005402ae`), the cdecl symbol `?callee_00540280@porsche@@YAXI@Z` (`void __cdecl porsche::callee_00540280(unsigned int)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact symbol plus the two referenced data-cell symbols `?render_scale_table_0069ebb8@porsche@@3PAEA` and `?render_scale_cache_0069ecb8@porsche@@3IA` (also confirmed in the fixture object). No direct calls, no x87, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement. [Scope evidence](scope-evidence.json) pins all 17 instructions, the body hash and 3 absolute data relocations (`0069ecb8` at offsets `0x01` and `0x29`, `0069ebb8` at `0x1b`).

## Recovered behavior

`void __cdecl callee_00540280(std::uint32_t scale)`: caller-cleaned one-dword cdecl argument, plain RET, void result.

- Loads the dword cache at `[render_scale_cache_0069ecb8]` into EAX, saves ESI, loads `scale` into ESI (`[esp+8]` after push), and compares EAX with ESI (`cmp`/`je`). If equal, it restores ESI and returns without writing any table byte or the cache.
- Otherwise it clears EAX and ECX and runs 256 iterations (`eax=0..0xff`): `edx=ecx; ecx+=esi; sar edx,8; [render_scale_table_0069ebb8+eax]=(uint8)dl; inc eax; cmp eax,0x100; jl`. Because ECX accumulates `i*scale` modulo 2^32, each written byte is `((i * scale) >> 8) & 0xff` for `i=0..255`; the signed `sar` low byte equals the same shifted bit range.
- Stores `scale` at `[render_scale_cache_0069ecb8]` and returns with EAX=0x100, ECX=`256*scale`, EDX=last shifted accumulator; restores ESI and returns.

All writes are the 256-byte table and the 4-byte cache; no other state.

## State ownership

Owner/conflict declarations are in [startup_layer_00540280_2218_owner.hpp](startup_layer_00540280_2218_owner.hpp).

**New run-local data cells (no prior C++ owner found in functions.json, non-probe source/recovered, runs headers/sources, canonical/game source or admitted libraries; fixture definitions are proof-only transport):**

- `0069ebb8 render_scale_table_0069ebb8[256]` (`std::uint8_t`, symbol `?render_scale_table_0069ebb8@porsche@@3PAEA`): the loop writes 256 contiguous bytes `0069ebb8..0069ecb7`. **Conflict recorded:** Ghidra `Global::DAT_0069ebb8` in Run179 reports only a 1-byte `undefined1` view; the body's indexed 256-byte writes disprove that width. Adjacent existing owners do not overlap: Run599 `render_cleanup_head_0069ebb0` covers `0069ebb0..0069ebb3`; Run2191 `render_palette_data_pointer_0069ebb4` covers `0069ebb4..0069ebb7`.
- `0069ecb8 render_scale_cache_0069ecb8` (`std::uint32_t`, symbol `?render_scale_cache_0069ecb8@porsche@@3IA`): the body loads/stores the dword `0069ecb8..0069ecbb`. **Conflict recorded:** Ghidra `Global::DAT_0069ecb8` in Run179 reports a 4-byte signed `int`; the assembly uses raw bitwise `cmp`/`je` and the raw dword, matching unsigned storage. The next known owner is Run503 `render_resource_cells_0069ecc0[13]` at `0069ecc0..0069ecf3`, leaving the 4-byte gap `0069ecbc..0069ecbf` unclaimed.
- Both cells are loader-zero BSS (not file-backed). Their new provider symbols above would need canonical providers on admission.

**Unowned direct callee of Run2191:** absent from `source/recovered/functions.json`, no non-probe definition in `source/recovered` or `runs/*/*.cpp`; Run2191 `startup_layer_005400b0_2191_owner.hpp` only declares and fixtures-stubs it. Ghidra's inferred `__stdcall` is disproved by the plain `ret` and Run2191's `add esp,4` caller cleanup. This packet provides the original cdecl body; no competing ABI owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-00540280-2218/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 16/16 mutations detected** (`cache-load-bypass`, `cache-compare`, `cache-branch`, `loop-init`, `loop-add`, `loop-shift`, `table-store-value`, `table-store-offset`, `loop-step`, `loop-limit`, `loop-branch`, `cache-store-value`, `cache-store-skip`, `arg-load-offset`, `nonvolatile-pop`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena and 256-byte table fills, 20 scale values (0, small powers, boundaries, high-bit and negative bit patterns), mixed cache-equal skip scenarios and cache-different write scenarios, and varied scratch-register sentinels. All 3 raw absolute data operands are asserted and patched to the fixture cells; the fixture resets arena/table/cache/log between original and C++ invocations and compares the whole arena, table, cache, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 passed both `/Od` and `/O2` variants and all 16 controls. A comment-only correction to the inclusive body end-byte in the owner header (`005402ae`) changed a pinned header hash, so attempt 002 repeated the proof against the corrected corpus and passed both variants and all 16 controls. Attempt 001 remains immutable; no failed attempts and no dropped controls.

## Admission

This packet provides `?callee_00540280@porsche@@YAXI@Z` and declares the two new data cells `?render_scale_table_0069ebb8@porsche@@3PAEA` and `?render_scale_cache_0069ecb8@porsche@@3IA` with the Ghidra width/signedness conflicts and adjacent-owner boundaries recorded above. No other registry, canonical header or production build file is modified; no commit or push; no startup or gameplay acceptance.
