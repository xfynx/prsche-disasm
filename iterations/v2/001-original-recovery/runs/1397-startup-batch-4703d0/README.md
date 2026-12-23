# Run1397: startup frame call `004703d0`

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 006: PASS, 5 mutations detected.

One 135-byte body at `004703d0..00470457` (49 instructions), an unowned callee of `startup_frame_call_004703d0` requested by the Run1188 startup admission link log. [Scope evidence](scope-evidence.json) pins every instruction, relocation and the body hash. The registry (`source/recovered/functions.json`) has no owner for `004703d0`, and the recovered source tree has no definition.

## Recovered behavior

`void __cdecl startup_frame_call_004703d0(std::uint32_t object)`.

- Indexes a table by the signed 16-bit `object[+0xde]` (negative exits early), formats a lookup with `startup_core_effect_005a134b`, and exits when the returned pointer is null.
- Queries the object through `startup_object_check_0046af40` (only value 1 continues) and `startup_object_value_0046af50`.
- Calls two virtual slots at vtable `+0x40` and `+0x38`, forwarding their results, then registers the final value through `startup_register_call_00483290`, which itself returns with `ret 0xc`.

## State ownership

`world_registry_00628bd4` reuses the canonical `world_child_4831e0.hpp` name with run-local storage; `string_005cf908`/`string_005cfa48` are run-local text cells. The returned object, its vtable slots, the table and every endpoint are arena offsets. No production layout is claimed.

## Owner conflicts

No registry owner exists for `004703d0`. Callees with registry owners: `0046d9b0` (Run985), `005a134b` (Run825), `0046af50` (Run832). Two callees are **unowned with no recovered definition**, so admitting this packet would expose them: `0046af40` and `00483290`. The canonical `application_core_effect_005a134b(ApplicationCoreCallState&)` declaration does not describe the five-stack-argument call here; the body disproves reusing it at this site, so the endpoint is declared run-locally.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 009 receipt](../../../../../local/experiments/v2-startup-batch-4703d0-1397/009/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`table-deref`, `index-scale`, `check-compare`, `vtable-offset`, `branch-index`). Four x87 control words cross 20 scenarios that vary the table index, the endpoint results and the vtable outputs. Every direct call and data site is patched and identity-checked; the two indirect calls are routed through arena vtable slots. Each case compares the ordered stub log with arguments, all data cells, the whole arena, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is a non-periodic LCG.

Attempts 001-005 were discarded. 001 faulted on an unbalanced return: the first endpoint popped 4 bytes and the second none, but the body needs 8 bytes popped between them. 002-004 used a 0/8 split, which balances the frame yet lets the second endpoint write through a pointer that aliases saved ESI; the accepted 4/4 split keeps both writes inside the local area. 005's `table-deref` control faulted outside the initialized table, so the fixture now keeps a second valid table pointer. All attempt directories are kept. ABI reconciliation 2026-12-24: `00483290` reads `ecx` before any write and ends with `ret 0xc`, so the requester's `void __stdcall(uint,uint,uint)` was corrected to `void __fastcall(void*,void*,uint,uint,uint)` in the header and fixture stub, matching the Run1477 provider; attempt 009 re-proves the packet.

No startup or gameplay acceptance.
