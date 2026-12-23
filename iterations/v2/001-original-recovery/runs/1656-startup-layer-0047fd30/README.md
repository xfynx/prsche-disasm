# Run1656: startup layer 0047fd30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 190-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 6 mutations detected.

One 190-byte body at `0047fd30..0047fded`, the requested `?callee_0047fd30@porsche@@YAXXZ` (`void __cdecl callee_0047fd30(void)`). [Scope evidence](scope-evidence.json) pins all 78 instructions, the body hash, ten relocations (three absolute data operands and seven calls) and the three exits at `0047fdd1`, `0047fde2` and `0047fded`.

## Recovered behavior

Allocates a 0x24-byte object and, on success, zeroes its fields at +0..+0x20. For each of three members it allocates 0xc bytes; when the block exists it empties the member range with `00505810(block, stack scratch)` (receiver in ECX, one stack argument, `ret 4`) and stores the block at +0x18, +0x1c and +0x20 respectively; a failed member allocation stores zero instead. It finally publishes the object at `00628bc0` and returns it in EAX. If the first allocation fails it returns zero and clears `00628bc0`. Ends in a plain `ret`.

## ABI

The requested mangling is `__cdecl` with no arguments and a `void` return. The body takes no stack arguments, restores every saved register (including the reserved ECX slot) and ends in `ret`, so the request is not disproved and is kept. `dumpbin /symbols` of the compiled body object shows `?callee_0047fd30@porsche@@YAXXZ` (`void __cdecl porsche::callee_0047fd30(void)`).

## State ownership

- Cell `00628bc0`: **owner conflict recorded.** The consolidated link requests `?data_00628bc0@porsche@@3PAIA` (`unsigned int*`), while `porsche_original.lib` defines both `?track_road_data_00628bc0@porsche@@3PAXA` and `?object_table_00628bc0@porsche@@3PAXA` (`void*`) for the same VA, and many runs mention `track_road_data_00628bc0`. This run declares `extern std::uint32_t* data_00628bc0` to keep the link's spelling.
- Callee `0059ef90`: **owner conflict recorded.** The admitted build defines `startup_network_allocate_0059ef90` (`void* __cdecl(unsigned int)`, `porsche_original.lib`), `render_allocate_0059ef90` and `render_display_allocate_0059ef90` (both `void* __cdecl(unsigned int)`, `porsche_recovered_links.lib`). This run uses the canonical `porsche/application_alloc.hpp` spelling.
- Callee `00505810`: canonical `void* __fastcall context_empty_range_00505810(void*, void*, std::uint32_t)` from `porsche/context_services.hpp`, defined in `porsche_original.lib`. `application_context_core_candidate.hpp` also declares `application_core_effect_00505810` for the same VA (conflict recorded); the original body is `mov eax,ecx; xor ecx,ecx; mov [eax],ecx; mov [eax+4],ecx; mov [eax+8],ecx; ret 4`, so the fastcall receiver plus one popped stack argument is proved by the body.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0047fd30-1656/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`first-alloc-size`, `first-alloc-branch`, `second-alloc-size`, `member2-store`, `third-alloc-branch`, `early-return`). Four x87 control words cross 20 scenarios with each of the three allocations succeeding or failing, and the published cell initially null or set. Each case compares the whole 0x10000-byte arena, the published cell, the ordered call log with material arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts

- 001: `early-return` (`xor eax, eax` to `mov eax, esi`) was not detected because ESI is already zero on that path. Replaced by a unique three-line anchor setting EAX to 1.

## Admission

`00628bc0` has a recorded three-way owner conflict. `0059ef90` and `00505810` have recorded multi-way owner conflicts. No startup or gameplay acceptance.
