# Run1547: startup-layer frame call 0040e920

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the road-data pointer, three readonly scalars and the vector-batch callee with proof-only transport. Attempt 004: 6 mutations detected.

## Recovered behavior

One 180-byte body at `0040e920..0040e9d3`, requested as `?startup_frame_call_0040e920@porsche@@YAMPAX00@Z` (`float __cdecl startup_frame_call_0040e920(void*, void*, void*)`). The first argument is a receiver; the signed word at `receiver+8` minus the second argument is wrapped into the half-open window around half of the dword count read through `track_road_data_00628bc0`, then scaled by `6.0f`. Values above `12.0f` or below `-12.0f` are returned unchanged in ST0. Otherwise it runs one `vec3_sub_batch_00532330` pass from `receiver+0x330` into a stack triple, then returns `receiver[0x3d0]*triple[0] + receiver[0x3d8]*triple[2]` in ST0. Every path leaves one x87 value live and pops the two saved registers.

## State ownership

- `00628bc0`: `track_road_data_00628bc0` (`void*`), chosen by Run1542. Conflicts: `table_00628bc0`, `data_00628bc0`, `startup_render_context_00628bc0`, `object_table_00628bc0`. No registry or canonical-header owner.
- `005b2460`: `session_tick_scalar_005b2460` (`const float`, `6.0f`), chosen by Run1542. Conflicts: `session_float_005b2460`, `const_005b2460`, `data_005b2460`.
- `005b240c`: `data_005b240c` (`const float`, `12.0f`). Conflict: `const_005b240c`.
- `005b24c8`: `data_005b24c8` (`const float`, `-12.0f`). No conflicting spelling found.
- `00532330`: `vec3_sub_batch_00532330(int,const float*,const float*,float*)`, a recovered provider at Run1009 (also spelled `startup_vtable_callee_00532330`), not registered in `functions.json`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-layer-40e920-1547/004/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **6/6 mutations detected**.

Twenty scenarios cross four x87 control words with the wrap window from 5 to 8 wide and the signed delta sweeping from `-60` to `+73`, so the early-exit, wrap-up, wrap-down and vector-batch paths are all reached. Each case compares the whole arena, the ordered stub log with arguments, the global pointer, EAX, stack balance, nonvolatile registers, x87 control/status/top and both live 80-bit registers. Data relocations are patched at `0x004`, `0x047`, `0x04d`, `0x05a`, and the call at opcode `0x07a`.

Mutants kept: `sar eax, 1` -> `sar eax, 2`; `add ecx, esi` -> `sub ecx, esi`; `je` -> `jne` on the upper threshold; scale `fmul` -> `fadd`; first product `[esp+0x14]` -> `[esp+0x18]`; `faddp` -> `fsubp`.

Dropped controls (attempts 001-003, preserved): `jle` -> `jl` on the upper bound and `fcom 12.0f` -> `fcom -12.0f` were not material on this scenario set.

## Admission

The one callee is provided by Run1009. Admission would expose the four data cells above, none of which has a registry or canonical-header owner (each has several historical spellings). No startup or gameplay acceptance.
