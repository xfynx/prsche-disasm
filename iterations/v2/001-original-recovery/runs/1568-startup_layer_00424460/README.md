# Run1568: startup layer startup sequence call 00424460

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the 55 data cells and all 46 callees with the arena and a low proof page, and each callee logs its arguments and returns a deterministic low pointer that goes to zero periodically so loops terminate. Attempt 002: 3 mutations detected.

## Recovered behavior

One 3783-byte body at `00424460..00425325`, the requested `?startup_sequence_call_00424460@porsche@@YAXXZ` (`void __cdecl startup_sequence_call_00424460(void)`), plain `ret`.

- Allocates a 0xf0-byte local frame and saves EBX/ESI, calls `00434d90`, then selects a service object: `[0x65741c]` indexes the table `005e8e2c`, the chosen object's `+0x558` word plus `0x17c` is passed with `[0x619788]`, `[0x619784]` and `[0x657db8]` to `0041e170`, followed by `00422de0`.
- Builds the startup service graph in a fixed order. Each block locks the global service root `[0x60c9f4]` through `00481cf0`, allocates with `0059ef90`, runs the matching constructor and stores the result into the `0060c9ac..0060ca88` table (constructors include `0042e510`, `00431670`, `0042a190`, `0042f900`, `0042a790`, `00421e00`, `0042e710`, `0042f3a0`, `0042f700`, `00431ef0`, `004284d0`, `0042c510`, `0041caf0`, `0042a440`, `0042bcd0`, `0041b750`, `00436ea0`, `00428940`, `00431860`, `00433830`, `004218a0`, `0042e040`, `00437440`, `0042c910`). The first object is a 0xc-byte record built by `00505810` and stored at `[0x60c9f4]`; later blocks store `[0x60c9c4]`, `[0x60c9f0]`, `[0x60c9fc]`, `[0x60c9c0]`.
- Aggregates two containers through `004211d0`, `004282c0`, `004282a0` and `004237d0`, then builds further objects with `00481cf0`/`0059ef90`/`00422df0`, runs `00419d50` and `005372a0`, sets `[0x60c9ec] = -1`, branches on `0041e540`/`0041e590`, writes the `[0x60c9b4]` byte, calls `004ae4d0` and finishes with `00423890`.
- The body releases the 0xf0-byte frame and returns; there are no stack arguments.

The requested mangling matches the body: no arguments and a plain `ret`.

## State ownership

55 data cells; none has a registry owner. The dominant cell is `0060c9f4` (30 references), the startup service root; the rest are the adjacent `0060c9xx` table slots plus a few session words. Notable spellings and conflicts:

- `006573e8`: `application_core_address_006573e8`, `global_006573e8` vs `application_state_006573e8` (conflict).
- `00657e34`: `application_core_address_00657e34` vs `global_00657e34` (conflict); `00657424` is `global_00657424`.
- `00619784`/`00619788`: `render_display_actual_width_/height_` (only spelling each).
- `005b2be8`, `005b2bec`, `005e8ae8`, `005e8e2c`, `0060c9ac..0060ca88`, `00657db8`, `00657de4` have no header spelling and are named `data_<va>`.

Callees: 46 distinct; 5 have registry owners (`004211d0`, `004237d0`, `004ae4d0`, `00505810`, `0059ef90`). The other 41 have neither a registry owner nor a header declaration and are named `callee_<va>` here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00424460-1568/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena and the low proof page with aligned self-pointers, invokes the original page (113 calls and 55 data operands patched) and the C++ body with the same state, and compares the whole arena, the low page, the ordered stub log, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. ECX and EDX are pinned before every invocation.

Mutants kept: `[ecx+0x558]` -> `[ecx+0x559]`, `add edx,0x17c` -> `0x17d`, and `lea eax,[esp+0x13]` -> `[esp+0x14]`. Attempt 001 is preserved: it passed the base proof.

## Admission

Admission would expose 41 unowned callees (all `callee_<va>` entries above). All 55 data cells remain unowned and two of them have competing header spellings. No startup or gameplay acceptance.

## ABI reconciliation 2026-12-24

`004282a0` reads its two arguments from the stack (`mov eax,[esp+4]`, `mov ecx,[esp+8]`), writes through the first one and exits with a plain `ret` - `void __cdecl(unsigned int*, const unsigned int*)`. The requester spelling `callee_004282a0(void*,void*)` was renamed to the Run973 provider `tiny_copy_if_nonnull_004282a0` in the header, both call sites, the fixture stub (now logging the two stack arguments) and both call-table entries. Attempt 006 re-proves the packet (`local/experiments/v2-layer-00424460-1568/006/receipt.json`, PASS, 3/3 mutations). Attempts 001-005 are preserved.