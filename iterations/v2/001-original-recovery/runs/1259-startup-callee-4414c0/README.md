# Run1259: startup callee 004414c0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002 (declaration reconciliation): 8 mutations detected. Attempt 001 is preserved.

The five callee declarations were aligned to the proved providers' canonical names and exact ABIs: `child_004377f0` (`void __fastcall(void*,void*)`, Run1263), `child_0044fdd0` (`void* __fastcall(void*,void*,void*)`, Run1264), `child_0044a5e0` (`void* __fastcall(void*,void*,void*,std::uint32_t)`, Run1148), `child_00489160` (`void __fastcall(void*,void*,std::uint32_t,std::uint32_t)`, Run1265) and `child_00440780` (`void* __fastcall(void*,void*)`, Run1266). Each ABI matches the original body (receiver in ECX, `ret`/`ret 4`/`ret 8`/`ret 8`/`ret`, result in EAX).

One 651-byte body at `004414c0..0044174a`, an unowned callee of the `00414db0` startup-branch wavefront. [Scope evidence](scope-evidence.json) pins every instruction, the body hash and the 13 relocations (ten calls, three data). The registry had no owner for `004414c0` in `source/recovered/functions.json` and no recovered source defines it.

## Recovered behavior

`void* __fastcall child_004414c0(void* self, void* unused_edx, void* first, std::uint32_t second, std::uint32_t third, std::uint32_t fourth)` - the requested `void __cdecl child_004414c0()` signature is adjusted: the receiver arrives in ECX, four arguments on the stack (`ret 0x10`), and the receiver is returned in EAX.

- Runs the base constructor `004377f0` on `self`, then `0044fdd0` on the `self+0xc` subobject with `self+0xbc` as argument.
- Zeroes `self+0x78..0x8c` and `self+0x98..0xa0`, sets `self+0xa4 = 2`, and allocates a `0x28`-byte record through `0059ef90`.
- When the record exists, calls `0044a5e0(record, display+0x74, fourth)` where `display` is `render_display_00628130`; stores the result at `self+0xac` (zero when allocation fails).
- Calls `00489160(self+0xbc, self+0xac, 0x43617220)`, installs the vtable constants `0x5b384c`, `0x5b37f0` and `0x5b37d0` at `self+0xbc`, `self` and `self+0xc`, stores `first` at `self+0xf4`, runs `00440780` on `self+0x2dc` and stores `fourth` at `self+0x480`.
- For `second > 0` allocates `second*12` and `second*16` bytes at `self+0x2d0`/`self+0x64`, zero-filling the second array in 16-byte records and the first in 12-byte records. For `third > 0` allocates two `third`-sized arrays at `self+0x2d4`/`self+0x2d8` and fills a zero byte array and a `1.0f` array.
- Inserts `self` at the head of the `006115f0` list (back-link written into the previous head at `+0x478`), writes `{0, 1.0f, 0}` at `self+0x2b0`, clears `self+0xf8`, and returns `self`.

## State ownership

Data: `00628130` is the canonical `render_display_00628130` owned by [render_startup.hpp](../../../source/include/porsche/render_startup.hpp) and defined by the admitted build, so it is reused rather than redeclared. `006115f0` has no shared owner and is run-local as `startup_list_head_006115f0`.

Callees: `0059ef90` and `0059eff0` are owned by [application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp) (`startup_network_allocate_0059ef90`, `application_allocate_array_0059eff0`, both defined by the admitted build). Unowned callees that admission would expose: `004377f0`, `0044fdd0`, `0044a5e0`, `00489160` and `00440780`.

No owner conflict for `004414c0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-callee-4414c0-1259/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**. Four x87 control words cross 20 scenarios with a non-periodic arena and pool fill; the argument pointers, the two counts, the fourth argument, the display field and the list head are scenario-driven.

Every call is patched to a controlled endpoint: the two allocators bump a deterministic pool and log byte counts, and the five unowned callees log receiver and arguments, paint their records and return the receiver. Each case compares the whole object arena, the whole allocation pool, the ordered call log, the list head, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutants cover the type field, the record count, the argument field, both array strides, the unit float, one filled byte and the list back-link.

## Admission

Not admitted: admission would expose five unowned callees and the unowned `006115f0` data cell. No startup or gameplay acceptance.
