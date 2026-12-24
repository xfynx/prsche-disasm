# Run1693: startup layer 00431ef0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 625-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 35 mutations detected.

One 625-byte body at `00431ef0..00432160`, requested as `?callee_00431ef0@porsche@@YIIPAX0@Z` (`unsigned int __fastcall callee_00431ef0(void*, void*)`). [Scope evidence](scope-evidence.json) pins all 220 instructions, body hash `413f3b0abc62c8a4201db2403bd4e1625b51e2cd4e0a4033f6f414f2ea5a6acf`, 44 relocations (5 absolute-data occurrences and 39 direct call sites) and the single plain `ret` exit at `00432160`.

## Recovered behavior

ECX is the receiver (`self`) and is returned in EAX; EDX is ignored, no stack argument is consumed, and the only exit is plain `ret`. The body uses no x87 instructions.

1. It reads a 64-bit pair through `sink_00420970` (`EDI:EBP`) and another through `sink_00420bf0`, then calls `sink_00433f90` (ECX receiver + nine stack words, `ret 0x24`) with the pushes `0, 1, 0, 1, 0, EBP, EDI, high, low`.
2. It clears `[receiver+0xc8]` and bytes `[receiver+0x108]`, `[receiver+0x109]`, `[receiver+0x14a]`, stores the literal `0x5b3248` into `[receiver]` (vtable address left as original literal), and calls `sink_00432230` (ECX receiver, no stack arguments, plain ret).
3. It initializes the table at `data_0060d4e4` (with the adjacent preceding dword `data_0060d4dc` at `base-8`) in a 252-iteration loop (`ECX=0xfc`): each iteration stores zero to `[base-8 + 16*i]` and `0x3f800000` (float 1.0) to `[base + 16*i]`, advancing `base` by 0x10.
4. It allocates 0x14 bytes via `startup_network_allocate_0059ef90`. If non-null, it reads another 64-bit pair from `sink_00420970` and `sink_00420bf0`, and calls `sink_0042c860` (ECX=allocation, four stack args EAX, EDX, EDI, EBP, `ret 0x10`); the result (or zero on allocation failure) is stored at `[receiver+0xc4]`.
5. It calls `sink_00420450` twice and stores the results at `[receiver+0xcc]` and `[receiver+0xd0]`.
6. It allocates 0x34 bytes. On non-null it reads a 64-bit pair (`sink_00420970`, `sink_00420bf0`), pushes `0,0,high,low,something` into a pending argument block, calls `sink_00420490`, `sink_004204f0`, `sink_00420620` (cdecl no-argument getters that leave the pending pushes for the next call, each result pushed in turn), and calls `sink_00430ed0` with ECX=allocation and nine stack arguments (`ret 0x24`); the result is stored at `data_0060d4d4` (zero on allocation failure).
7. Three more 0x34-byte allocations follow. Each non-null path reads `sink_00420970` and `sink_00420bf0`, issues six pending pushes (`0,0,high,low,value,value` variants), calls `sink_00420490` followed by either `sink_004204b0` or `sink_004204f0` and then `sink_004205e0`, and finishes with `sink_00430ed0` (ECX=`[esp+0x30]` after the pending pushes, nine stack arguments, `ret 0x24`). Results (or zero) are stored at `[receiver+0xd4]`, `[receiver+0xd8]`, `[receiver+0xdc]`.
8. It allocates 0x10c bytes. On non-null it pushes ten arguments ending in `data_005cd198` (`"radar"`) and calls `callee_00422df0` (ECX=allocation, ten stack arguments, `ret 0x28`); result stored at `[receiver+0xe0]` (zero on failure).
9. It allocates a second 0x10c bytes. On non-null it pushes ten arguments (with constants `1`, `0x3f`, `0x1c`) ending in `data_005cd198` and calls `callee_00422df0`; result stored at `[receiver+0xe4]` (zero on failure).
10. Finally it reads `sink_00420bf0`, pushes the 64-bit result, sets ECX=receiver and calls `sink_00432880` (ECX receiver + two stack args, `ret 8`), then returns the receiver in EAX after restoring EBX/EBP/ESI/EDI and the 0xc-byte frame.

## ABI

The requested mangling `?callee_00431ef0@porsche@@YIIPAX0@Z` is kept exactly: `unsigned int __fastcall callee_00431ef0(void*, void*)`. `dumpbin /symbols` of the compiled body object shows the exact requested symbol.

## State ownership

- Canonical `porsche/` declaration reused: `application_alloc.hpp` `startup_network_allocate_0059ef90` (conflicts with `render_allocate_0059ef90`, `render_display_allocate_0059ef90`, `startup_network_allocate` in other canonical headers; admitted original library defines this spelling).
- New cells with no prior source owner found: `0060d4d4` `data_0060d4d4` (dword scalar; Ghidra has three competing views `int *`, `undefined4 *`, `undefined4`); `0060d4dc` `data_0060d4dc[2]` (prefix dwords; Ghidra `undefined4` at the cell); `0060d4e4` `data_0060d4e4[0x400]` (base of the 252-entry 16-byte-stride init table; Ghidra only names the first dword); `005cd198` `data_005cd198` (read-only string `"radar"`).
- The fixture places `data_0060d4dc` immediately before `data_0060d4e4` via `.p60d4$a`/`.p60d4$b` COFF sections and asserts the 8-byte adjacency so the body's `[base-8]` loop writes hit the owned prefix cell. Both cells and the 0x400-dword table are snapshot-compared after each invocation.
- Unowned direct callees with transport-only declarations (14 distinct): `00420970`, `00420bf0` (cdecl no args, EDX:EAX pair), `00420450`, `00420490`, `004204b0`, `004204f0`, `004205e0`, `00420620` (cdecl no args, plain ret, uint32; existing boundary names reused where present), `00432230` (fastcall ECX receiver, no stack args), `0042c860` (fastcall ECX receiver + 4 stack args, `ret 0x10`; Run1670 name), `00430ed0` (fastcall ECX receiver + 9 stack args, `ret 0x24`; Run1647/Run1678 name), `00433f90` (fastcall ECX receiver + 9 stack args, `ret 0x24`; Run1687 name), `00432880` (fastcall ECX receiver + 2 stack args, `ret 8`), `00422df0` (fastcall ECX receiver + 10 stack args, `ret 0x28`; existing `callee_00422df0` name from Run1568/Run1687, itself still unprovided in the current frontier).
- Literal-only operand without a data owner: `005b3248` vtable address stored into `[receiver]`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00431ef0-1693/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 35/35 mutations detected** (`f90-arg-first`, `f90-arg-high`, `field-c8`, `field-108`, `field-109`, `field-14a`, `vtable-literal`, `table-count`, `table-zero`, `table-one`, `table-step`, `alloc14-size`, `alloc14-branch`, `c4-ecx`, `c4-arg-order`, `c4-store`, `get450-first`, `get450-second`, `get450-store`, `d0-store`, `alloc34-size1`, `ed0-args`, `ed0-ecx`, `d4-store`, `alloc34-branch`, `d4-zero-store`, `d8-store`, `dc-store`, `alloc10c-first`, `edx-9`, `df0-const1c`, `df0-ecx-3f`, `e0-store`, `e4-store`, `final-result`). Four x87 control words cross 20 scenarios varying the five allocations' failure masks, getter-return values, and jump targets. Each case compares the whole 0x10000-byte arena (receiver object), the `0060d4d4`/`0060d4dc`/`0060d4e4` table snapshot, ordered call log with all arguments and return values, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- No failed proof attempts; attempt 001 passed all 35 retained mutations.
- Config generation dropped four non-unique anchors: `get490-b` (2 occurrences), `ed0-decx` (3), `cd198-ptr` (2), `df0-ecx-first` (2). No material control was dropped for non-detection or crashes.

## Admission

Unowned direct callees admission would expose: `00420970`, `00420bf0`, `00420450`, `00420490`, `004204b0`, `004204f0`, `004205e0`, `00420620`, `00432230`, `0042c860`, `00430ed0`, `00433f90`, `00432880`, `00422df0` (14 distinct; `0059ef90` is owned). New cells: `0060d4d4`, `0060d4dc`, `0060d4e4`, `005cd198`. No startup or gameplay acceptance.
