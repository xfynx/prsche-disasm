# Run1423: startup frame call `00410430`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: PASS, 4 mutations detected.

One 336-byte body at `00410430..00410580` (104 instructions, one exit at `0041057f`). [Scope evidence](scope-evidence.json) pins every instruction and the body hash. The registry (`source/recovered/functions.json`) has no owner for `00410430`; the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_00410430(void* object, void* service)`. The admission log's decorated name is `?startup_frame_call_00410430@porsche@@YAXII@Z`; the body disproves the integer types: both arguments are dereferenced as pointers (the second carries a vtable consumed at `[eax+0x38]`) and the exit is a plain `RET` (`__cdecl`).

- Calls the service helper `callee_0046f0f0(service, &local)` and takes a three-dword result from the returned block.
- Calls the service's virtual slot `[ *service + 0x38 ](service, &local2)`, again consuming a three-dword result, and writes it to `object+0x330..0x338`.
- Runs `startup_frame_init_00473210` once on `object+8` and four times over the `0xc4`-byte slots starting at `object+0x7bc`.
- Calls `callee_0049af70(object)`, then moves the three-dword blocks `object+0x3e8` and `object+0x364` into `object+0x370` and `object+0x37c` around two `callee_00532880` calls.
- Copies nine dwords from `object+0x364` to `object+0x3b8` and `object+0x490`, sets `object+0x80 = 0x20`, and calls `callee_0049ab60(object)`.
- Calls `callee_00499a70(object, &local3)` to obtain an x87 value: stores it at `object+0x41c`, then computes `object+0x334 = object+0x334 - object+0x424` and zeroes `object+0x424`.
- Finally zeroes three dwords in each of four `0xc4`-byte slots at `object+0x820`.

## State ownership

No globals and no heap. The body reads and writes the caller's `object` region (`+0x8`, `+0x80`, `+0x330..0x338`, `+0x364`, `+0x370`, `+0x37c`, `+0x3b8`, `+0x3e8`, `+0x41c`, `+0x424`, `+0x490`, `+0x7bc..`, `+0x820..`) and the `service` object's vtable pointer. Both objects and all vtable/return blocks are fixture-defined proof-only transport inside one arena; the whole arena is compared. No production layout is claimed.

## Owner conflicts

No registry owner exists for `00410430`. `callee_00532880` is owned by the scene-stage constructor (`scene_stage_58b80_ctor_821.hpp`). Admission would expose six unowned callees: `0046f0f0`, `00473210`, `0049af70`, `004a4810`, `0049ab60`, `00499a70` (plus the virtual slot `[*service+0x38]`, which is an indirect edge, not a VA). No canonical `porsche/` header declares them.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-startup-batch-410430-1423/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`init-loop-branch`, `slot-stride`, `flag-byte`, `x87-delta`). Four x87 control words cross 20 scenarios that vary the object prefill, the vtable and callee return blocks and the whole arena. Every direct call is patched and identity-checked; the virtual slot is routed through the arena vtable. Each case compares the ordered stub log with arguments, the whole arena, the used return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
