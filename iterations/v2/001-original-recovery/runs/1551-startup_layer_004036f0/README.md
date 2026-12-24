# Run1551: startup-layer frame step 004036f0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the road-data pointer, one readonly scale and all five callees with proof-only transport. Attempt 002: 7 mutations detected.

## Recovered behavior

One 268-byte body at `004036f0..004037fb`, the requested `?startup_frame_call_004036f0@porsche@@YIXPAX0@Z` (`void __fastcall startup_frame_call_004036f0(void*, void*)`), receiver in ECX and no stack arguments.

- Calls `0040e6e0(self[4], self[8])` and blends its float result into `self[0xc]` by `self[0]`: `v = (ret - old) * scale + old`, then `self[0xc] = v`.
- Multiplies `v` by the readonly scale `005b2420`, truncates to an int and calls `004817d0(short at self[4]+8, int, -1)`, storing the full 32-bit EAX result in `self[0x10]`.
- Runs `vec3_sub(self[4]+0x330, self[8]+0x330, tmp0)`, `vec3_sub(tmp0, self+0x14, tmp1)`, then adds `tmp1*self[0]` into `self[0x14]` and `self[0x18]/self[0x1c]` from `tmp1` components, then `vec3_add(self[4]+0x330, self+0x14, self+0x20)`.
- Smooths `self[0x2c]` toward `self[8]+0xed0 - self[4]+0xed0` by `self[0]`, stores the floored value in `self[0x30]`, calls `0040eb20(self[0x10], self[0x30])` and stores its int result in `self[0x34]`.
- Smooths `self[0x38]` toward `self[8]+0xec0` by `self[0]`. `RET`.

The body is straight-line: no conditional branch. The declared return is void; the final EAX is the value left by `0040eb20` and is not part of the contract.

## State ownership

- `00628bc0`: canonical provider Run664 `road_ribbon_sampler_664.hpp` declares `void* track_road_data_00628bc0`. Conflicting spellings for the same cell exist elsewhere: `data_00628bc0` (Run1217/Run1218/Run1469), `table_00628bc0` (Run1437/Run1438), `startup_render_context_00628bc0` (Run1427) and `object_table_00628bc0` (Run1432). Run664 is the recorded provider, so that name is reused and the conflict is recorded here. The load into ECX is dead in this body but still carries a relocation.
- `005b2420`: no canonical provider. The only prior spelling is `data_005b2420` in the Run1469 fixture (not an owner); this packet names it `startup_scale_005b2420` (readonly float, original value 1/6).
- `0040e6e0`: no recovered owner. Reused the existing boundary spelling `startup_403e40_call_0040e6e0` (`float __cdecl(std::uint32_t, std::uint32_t)`) from `startup_batch_40e6e0_1395.hpp` and the Run1287/1429/1498 headers.
- `004817d0`: canonical owner Run1011 (`entry_fe_service_1011.cpp`) declares `std::int32_t __fastcall track_segment_advance_004817d0(void*, void*, std::int32_t, std::int32_t, std::int32_t)` with the full-width return consumed by this body (`mov dword ptr [esi+0x10], eax`). No `porsche/` header exists; the same canonical declaration is restated in this packet header.
- `00532330`: `vec3_sub_batch_00532330(int, const float*, const float*, float*)`, repeated in many run headers (Run1008, 1009, 1415, 1432, 1442, 1493, 1503, 1530). No `porsche/` header; restated.
- `00532300`: `vec3_add_batch_00532300(int, const float*, const float*, float*)`, repeated in Run1008, 1009, 1415, 1419, 1436, 1440. Restated.
- `0040eb20`: no recovered owner and no prior spelling. This packet names it `startup_40eb20_call_0040eb20(int, float)`; it returns an int in EAX.
- No production data ownership is claimed; the globals and the arena are proof-only.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-layer-4036f0-1551/003/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **7/7 mutations detected**. Attempt 003 updates the declaration and fixture stub to the canonical Run1011 `std::int32_t` return; attempts 001-002 are preserved.

Twenty scenarios cross four x87 control words. Each case compares the ordered callee log with arguments, the global pointer, the whole arena, the EAX return, x87 control/status/top, both live 80-bit registers (two sentinels preloaded below the body's temporaries), stack balance and nonvolatile registers. The six calls are patched at their call-opcode offsets and the two data operands at their relocation offsets.

Mutants kept: `fsub [esi+0xc]` -> `fadd`; portal hint `push -1` -> `push 0`; segment index `[edx+8]` -> `[edx+0xa]`; first vector stride `0x330` -> `0x320`; second vector stride `0x330` -> `0x320`; result slot `[esi+0x10]` -> `[esi+0x14]`; scale `fmul` -> `fadd`.

## Admission

Admission would expose as unowned: `0040e6e0` (startup frame callee), `00532330` and `00532300` (vector batch helpers), `0040eb20` (frame lookup helper), plus the readonly cell `005b2420`. `004817d0` has a recovered canonical owner (Run1011). No startup or gameplay acceptance.
