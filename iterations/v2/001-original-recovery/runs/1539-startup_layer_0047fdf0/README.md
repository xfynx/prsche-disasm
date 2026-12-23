# Run1539: startup-layer child 0047fdf0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the global pointer and both callee boundaries with proof-only transport. Attempt 002: 4 mutations detected.

## Recovered behavior

One 29-byte body at `0047fdf0..0047fe0d`, the requested `?child_0047fdf0@porsche@@YAXXZ` (`void __cdecl child_0047fdf0(void)`). It loads `track_road_data_00628bc0` into ESI, returns immediately when the pointer is null, otherwise calls `child_0047fe10(ESI)` with the receiver in ECX, then releases ESI through `application_release_0059f050`, drops the pushed argument and restores ESI. `RET`.

## State ownership

- `00628bc0`: canonical provider Run664 `road_ribbon_sampler_664.hpp` declares `void* track_road_data_00628bc0`. Conflicting names exist elsewhere in the tree - `data_00628bc0` (Run1217), `table_00628bc0` (Run1437), `startup_render_context_00628bc0` (Run1427) and `object_table_00628bc0` (Run1432) - all naming the same cell; Run664 is the provider recorded by the scan, so that name is reused and the conflict is recorded here rather than silently resolved.
- `0047fe10`: no recovered owner anywhere. It takes its receiver in ECX and has `ret 0` (no stack arguments), so this packet declares `void __fastcall child_0047fe10(void*, void*)`. It is a logging proof stub in the fixture.
- `0059f050`: reused canonical `application_release_0059f050` from `porsche/application_alloc.hpp` (`std::uint32_t __cdecl(void*)`). No provider exists in the tree; it is a logging proof stub in the fixture.
- No production data ownership is claimed; the global and the arena are proof-only.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-47fdf0-1539/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.

Twenty scenarios cross four x87 control words with the global pointer alternating between null (early exit) and an arena object. Each case compares the ordered callee log with arguments, the global pointer, the whole arena, the `eax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The call sites are patched at their relocation offsets and the data operand at offset `0x003`.

Mutants kept: `je` -> `jne`; global load offset `+4`; branch mask `test esi, 1`; release argument `push edi` instead of `push esi`.

Attempt 001 failed on `raw call identity` because the patch offsets were the relocation offsets (`0x00e`, `0x014`) rather than the call opcode offsets (`0x00d`, `0x013`); it is preserved.

## Admission

Admission would expose both callees as unowned: `child_0047fe10` (560 bytes, no recovered owner) and `application_release_0059f050` (import/heap boundary, no provider in the scan). No startup or gameplay acceptance.
