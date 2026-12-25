# Run2053: startup-layer 0055d4d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 46-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 8 mutations detected.

One 46-byte body at `0055d4d0..0055d4fd` (automatic-index extent `body_bytes=46`, checked against the SHA-checked file-backed PE bytes; body hash `0c0ae64565444b48755c6a1f6ae887aadfe7e1e084d925ce3cb9a7bd65fbd3c3`), requested in `build-2035b.log` as `?callee_0055d4d0@porsche@@YAXPAX0I@Z` (`void __cdecl porsche::callee_0055d4d0(void*, void*, unsigned int)`). The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2013 only declares/calls it), and unresolved in `build-2035b.log` (`LNK2019` from `startup_layer_0048eb20_2013.obj`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call and no external branch. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. `dumpbin /symbols` confirms the exact requested symbol `?callee_0055d4d0@porsche@@YAXPAX0I@Z` in both `/Od` and `/O2` body objects. [Scope evidence](scope-evidence.json) pins 14 instructions, the body hash, the single exit at `0055d4fd` and the single call relocation to `00560420`; [relocation table](relocation_table.inc) patches the call opcode at `+0x025`.

## Requested ABI

The requested `void __cdecl porsche::callee_0055d4d0(void*, void*, unsigned int)` matches the body: three cdecl stack arguments at `[esp+4]`, `[esp+8]` and `[esp+0xc]`, no ECX/EDX receiver, plain `ret` (caller cleans 0xc) and void return. EAX is zero on the clear-flag path and holds the callee result on the taken path; callers ignore it. No caller declaration needs alignment: Run2013 declares the same spelling/ABI and executes `add esp, 0xc` after the call.

## Recovered behavior

Let `first = arg1`, `second = arg2`, `third = arg3`. The body sets `EAX = 0` and tests bit 0 of byte `[first+0x2c8]`. When clear it returns immediately with EAX=0. When set it computes `EAX = third | 0x80000000`, loads `EDX = second`, advances `ECX = first + 0x254`, pushes `EAX`, `EDX`, `ECX` in that order, calls `network_transport_packet_00560420(ECX, EDX, EAX)` as cdecl, cleans 0xc bytes and returns with the stub's EAX.

## State ownership

Owner declarations are in [startup_layer_0055d4d0_2053_owner.hpp](startup_layer_0055d4d0_2053_owner.hpp). The body has no absolute data cells, no new data owners and no data-cell owner conflicts.

Reused canonical `porsche/` declaration: `network_transport_packet_00560420` from `porsche/network_vtables.hpp` (`std::uint32_t __cdecl(void*, const std::uint8_t*, std::uint32_t)`), already provided by the admitted `porsche_original.lib` as `?network_transport_packet_00560420@porsche@@YAIPAXPBEI@Z`. No unowned callees: admission would expose no new symbol.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0055d4d0-2053/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 8/8 mutations detected** (`flag-bit`, `clear-zero`, `third-slot`, `second-slot`, `high-bit`, `context-offset`, `call-arg3`, `branch-toggle`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, varied bit-0 flag bytes, arena/null/raw second pointers and high-bit-set/clear third values. Each case resets the whole arena and the log between original and C++ invocations and compares the whole arena, ordered call log with arguments (context offset, second pointer, ORed size, sampled bytes and endpoint side effects), return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 crashed (`0xC0000005`) in the fixture endpoint: it dereferenced the raw non-arena second-pointer scenario value after only logging it safely. The endpoint was guarded with `in_arena()` before the sampled-byte reads and byte mutations; attempt 002 passed with all 8/8 material controls. No controls were dropped.

## Admission

This packet closes `?callee_0055d4d0@porsche@@YAXPAX0I@Z`; it references proved `network_transport_packet_00560420` and exposes no unowned callee or data cell. No startup or gameplay acceptance.
