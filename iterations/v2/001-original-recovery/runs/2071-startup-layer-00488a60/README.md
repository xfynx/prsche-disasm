# Run2071: startup layer 00488a60

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 154 body bytes and hash; [fixture](native-fixture.cpp.in) and [relocation table](relocation_table.inc) contain proof-only transport. Attempt 002: **PASS**, 160 comparisons at /Od + /O2 and 9/9 material mutations.

One 154-byte body at `00488a60..00488af9`, the build-2036 unresolved symbol `?sink_00488a60@porsche@@YIXPAX0@Z` (`void __fastcall sink_00488a60(void*, void*)`). Header symbol confirmed with dumpbin: `?sink_00488a60@porsche@@YIXPAX0@Z`.

## Recovered behavior

ECX is the receiver (`self`), EDX is ignored, no stack arguments, plain `RET`. Looks up key `0x56697320` in `[self+4]` through `entry_lookup_0059f7c0([self+4], unused, key)` (result saved in EBX), then computes the table end from `sink_0059f870([self+4]) + (([[self+4]+4]>>5)<<4) + [[self+4]+8]*16`. When the lookup result equals that end it returns without allocating. Otherwise it stores `count = [entry+8]` at `self+0x28`, resolves source pointer from `[entry+0xc]` (adding `entry` when byte `[entry+4]` has bit 2), allocates `count*28` bytes through `application_allocate_array_0059eff0` into `self+0x2c` and `count` bytes into `self+0x30`, then for each record calls `sink_00487330(dest, unused, source, source+0xc)` with dest advancing by 28 bytes and source by 24 bytes. `RET`.

## State ownership

Reused canonical `application_allocate_array_0059eff0` (`porsche/application_alloc.hpp`, provided in a2036 original lib) and `sink_0059f870` (`void* __fastcall(void*,void*)`, provided in a2036 entry bridges; old `YIIPAX0` spelling is aliased in Run2022). No absolute data cells are referenced; the receiver writes `self+0x28`, `self+0x2c`, `self+0x30` and the two allocated blocks are fixture arena objects.

Unowned callees admission would expose:
- `0059f7c0` `entry_lookup_0059f7c0` (`int __fastcall(void*,void*,const char*)`, `?entry_lookup_0059f7c0@porsche@@YIHPAX0PBD@Z`) — already unresolved in build-2036 from Run1657 and has no provider definition anywhere in source/runs. Note: the original body at `0059f7c0` returns a 32-bit pointer in EAX (and ends `ret 4`), so the `int` return type in the existing Run1657 and this packet's declarations is ABI-identical at the register level but must be aligned to one spelling when a provider is admitted.
- `00487330` `sink_00487330` (`void __fastcall(void*,void*,const void*,const void*)`, ECX receiver + two stack arguments, `ret 8`) — no provider or prior owner declaration found; this packet introduces the boundary declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-00488a60-2071/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 9/9 mutations detected**. Four x87 control words cross 20 scenarios with both lookup-equals-end and entry paths, relative and absolute entry pointers, flag bit-2 variants, counts 0..4, and non-periodic arena contents; stubs log all call arguments and source raws, including safe sentinels outside the arena, and the fixture compares the ordered call log, allocator counter, whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 is preserved: the native body cases passed, but mutation `table-width` caused the mutated equality branch to treat non-entry memory as an entry header and exit by access violation instead of `divergence` (exit 10). That control group (`table-width`, `table-width-shift`, `end-shift`, `equality-gate`) was dropped; the receiver block is also zero-initialised per scenario so receiver-field mutations stay in deterministic bounds. Not admitted: no startup or gameplay acceptance.
