# Run1567: startup layer application main 004152e0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the 55 data cells and all 85 callees with the arena and a low proof page, and each callee logs its arguments and returns a deterministic low pointer that goes to zero periodically so loops terminate. Attempt 006: 3 mutations detected.

## Recovered behavior

One 2674-byte body at `004152e0..00415d51`, the requested `?application_main_function_004152e0@porsche@@YAXXZ` (`void __cdecl application_main_function_004152e0(void)`), plain `ret`.

- Builds a 0x1f4-byte local frame, snapshots the clock (`[0x6559ec] + 0x2710` into a local, `[0x6559f8] = 0`), marks `[0x606ab8] = 1`, copies `[0x5e99b8]` into `[0x606ac8]`, calls the timer services `005367b0`, `005366e0(0)`, `004a8dc0` and constructs/initializes the two local objects through `00468e60`/`004689c0`.
- Computes `[0x657424] == 2` and calls `00426a80` with it, then `00427c50`. When the application state `[0x6573e8] == 3` it skips the front-end branch, otherwise it resolves the core object `[0x628c70]` (falling back to the static `[0x5d07a0]` when null) and calls `0048cdf0`, `00415e00`, `00412e70` and `00413800`.
- Dispatches on `[0x6573e8]` through a 27-case switch: `idx = [0x6573e8] - 1`, bail out above 0x1a, `edx = byte[00415d9c + idx]`, `jmp [00415d54 + edx*4]`. Both tables are original .text data and are copied/relocated by the fixture. The cases drive the application/front-end/audio/render/network services (for example `00533f80`, `00534d40`, `0045db90`, `004a8dc0`, `00531ca0`, `004b4b80`, `004b4cd0`) and update the session words `[0x606a88..0x606ae4]`.
- The shared tail `00415c6e` tests `[0x606aac]`, updates the state counters, drains the local objects, calls `00427c60` and `00468f30`, releases the 0x1f4-byte frame and returns.

The requested mangling matches the body: no arguments and a plain `ret`.

## State ownership

55 data cells; none has a registry owner. The two original .text tables are `00415d54` (18-entry dword jump table, named `data_00415d54`) and `00415d9c` (27-entry byte index table, named `data_00415d9c`). Notable named cells and their competing spellings:

- `00628c70`: `application_core_address_00628c70` vs `startup_network_00628c70` (conflict).
- `006573e8`: `application_core_address_006573e8`, `global_006573e8` vs `application_state_006573e8` (conflict; used here as the dispatch state).
- `00628130`: `application_core_address_00628130` vs `render_display_00628130`; `00657a48`/`00657a4c`: `render_display_requested_*` vs `render_*_*` (conflicts).
- `006573e8`, `00657424`, `00657428`, `00657d5c`, `0065b298`, `0065b360`, `0061976c`, `00619800`, `005e99f4`, `00606a88`, `00606ac4` and the remaining cells were named from the dominant header spelling or, when no header declares them, `data_<va>`.

Callees: 85 distinct. Registry owners cover 30 (e.g. `00412030`, `004121b0`, `00412cd0`, `0044df10`, `0044ed10`, `0045dd80`, `00467fc0`, `0048cdf0`, `004ab150`, `004ab200`); the other 55 have neither a registry owner nor a header declaration and are named `callee_<va>` here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 006 receipt](../../../../../local/experiments/v2-layer-004152e0-1567/006/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena and the low proof page with aligned self-pointers, invokes the original page (133 calls and 55 data operands patched, plus the 18 jump-table entries relocated per side) and the C++ body with the same state, and compares the whole arena, the low page, the ordered stub log, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. ECX and EDX are pinned before every invocation.

Mutants kept: the two mode branches `jne L_004152e0_110` -> `je` and `jne L_004152e0_09b` -> `je`, and the core flag byte `cmp byte ptr [ecx+0xbf], bl` -> `[ecx+0xbe]`. Attempts 001-005 are preserved: 001 diverged because ECX/EDX were not pinned, 002 timed out on a pointer-valued loop bound, 003 failed to compile, and 004-005 passed the base proof after the low proof page and the low-page save/compare were added.

## Admission

Admission would expose 55 unowned callees (all `callee_<va>` entries listed above, plus `0048ac50`-style leaves with no header). All 55 data cells remain unowned and five of them have competing header spellings. No startup or gameplay acceptance.

## ABI reconciliation 2026-12-24

The original body of `004152e0` calls these boundaries; their declarations now match the proved providers and the original instructions:

- `00426a60`: no argument register or stack slot is read (`mov ecx,[0x60c9c4]` only), AL is the result and the exit is a plain `ret` - `unsigned char __cdecl(void)`. The requester spelling `callee_00426a60(void*,void*)` was renamed to the Run1383 provider `startup_route_call_00426a60` in the header, call site, fixture stub and call table.
- `00427c50` and `00427c60`: 5-byte `jmp` thunks to `00435050`/`00435040`, both `mov byte ptr [0x5cd1e4],N; ret` (`void __cdecl(void)`). Both sides had declared `unsigned int __fastcall(void*,void*)`; the requester declaration and fixture stubs were corrected to `void __cdecl(void)` (the Run1584/Run1585 providers were corrected in the same pass).

Attempt 013 re-proves the packet (`local/experiments/v2-layer-004152e0-1567/013/receipt.json`, PASS, 3/3 mutations). Attempts 001-012 are preserved.

- `0048cdf0`: ECX receiver (`mov esi,ecx`) and a plain `ret` at all three exits, so `bool __fastcall(void*,void*)`; the body returns its boolean in AL (`xor al,al` on the abort paths, `mov al,1` on success). The requester's `unsigned int __fastcall application_main_function_0048cdf0(void*,void*)` was renamed to the proved provider `network_sync_barrier_0048cdf0` and its return type corrected to `bool` in the header, call site, fixture stub and call table.

Attempt 020 re-proves the packet after this correction (`local/experiments/v2-layer-004152e0-1567/020/receipt.json`, PASS, 3/3 mutations); attempt 019 failed to compile because the call table still used the old name.