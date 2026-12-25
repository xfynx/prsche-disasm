# Run2224: startup layer 00476280

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 231-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 27/27 material mutations detected.

One 231-byte body at `00476280..00476366` (automatic-index `body_bytes=231`, checked against the SHA-checked file-backed PE bytes; body hash `4a9757a0dad8585c03b0c86df377b530a0ee07e08ec10035ec2a3b418559042d`, 83 instructions, `ret 8` exit at `00476364`). Exact target symbol verified by `dumpbin /symbols` in both `/Od` and `/O2` body objects ([symbol audit](symbol-audit.txt)): `?callee_00476280@porsche@@YIXPAX0II@Z` (`void __fastcall porsche::callee_00476280(void*, void*, unsigned int, unsigned int)`), matching `build-game-2216.log` line 116. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2216 only declares/calls it), unresolved in `build-game-2216.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 83 instructions, the body hash, one absolute data operand (`00628ba0` at `0x22`), two direct-call relocations (`0047ed90` at `0x2c`/opcode `0x2b`; `0059eff0` at `0x70`/opcode `0x6f`) and the single exit.

## Recovered behavior

`void __fastcall callee_00476280(void* self, void* unused_edx, unsigned int index, unsigned int value)`: ECX=self receiver, EDX is ignored (never read; overwritten at `004762b0`), two stack dwords `index`, `value` are consumed by `ret 8`; the final EAX is the updated entry pointer `[self+0xc]+index*56`.

- Computes `key = [[self+8]+0x40][index*56+0x30]`, loads `ecx=[startup_container_00628ba0]`, pushes `key` and spills `key` into the caller's index stack slot (`mov [esp+0x18],eax` while `esp=E-20`, i.e. `[E+4]`).
- Calls `callee_0047ed90(ecx=container, key)` (`ret 4`) and receives record pointer `r`. Entry base is `edx=[self+0xc]`; stores `r` at `entry+0` (`entry=self+0xc+index*56`), copies `byte[r+0x16]` to `entry+0x10`, and computes `count = (r ? (r->[0x18] ? r->[0x18] : 1) : 0)`, stored at `entry+0x18`. The original dereferences `r+0x16` before the NULL check, so a NULL lookup result faults; the fixture keeps `r` non-NULL.
- Allocates `count*24 + 4` bytes through `application_allocate_array_0059eff0` (`add esp,4`). On a non-NULL result it writes header `[result]=count`, sets `data=result+4`, and if signed `count-1 >= 0` zeroes `count` 24-byte entries (six dwords each). On allocation failure EAX=0 is stored at `entry+0x34`; later original stores through that NULL pointer also fault. The fixture keeps allocation non-NULL.
- Stores the data base (or 0) at `entry+0x34`, then writes six dwords from `data`: `[0]=0`, `[4]=value` (original `[E+8]`), `[8]=0`, `[0xc]=0`, `[0x10]=0`, `[0x14]=key` (the spilled original `[E+4]`, **not** the original index), copies those six dwords to `entry+0x1c..0x30` with `rep movsd`, pops `edi/esi/ebp/ebx`, and returns with `ret 8`.

## State ownership

Owner declarations are in [startup_layer_00476280_2224_owner.hpp](startup_layer_00476280_2224_owner.hpp).

Reused canonical declarations (defined by the admitted build):
- `0059eff0` `application_allocate_array_0059eff0` (`void* __cdecl(std::uint32_t)`, symbol `?application_allocate_array_0059eff0@porsche@@YAPAXI@Z`, `porsche/application_alloc.hpp`; registry owner `source/recovered/Porsche.exe/application_alloc.cpp`, verification `runs/078-shared-runtime-integration/application-alloc`). No competing production owner found (probe copies only).
- `00628ba0` `startup_container_00628ba0` (`void*`, symbol `?startup_container_00628ba0@porsche@@3PAXA`; canonical data owner `runs/1712-startup-data-owners-2/startup_data_corrected.cpp`, declared in Run1554/Run1556 headers). No competing owner found for this cell.

**Unowned direct callee exposed on admission:** `0047ed90` `callee_0047ed90` (`void* __fastcall(void* self, void* unused_edx, unsigned int key)`, symbol `?callee_0047ed90@porsche@@YIPAXPAX0I@Z`, matching the Run2225 boundary): 90-byte automatic-index body `0047ed90..0047ede7`, ECX=container object (`[ecx]` is a vector of record pointers), EDX ignored, one stack key consumed by `ret 4`; returns the matching record pointer, the first record fallback, or NULL when container/key is invalid. It is absent from `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` and admitted `porsche/` headers; other callers are `004501aa`, `004751ae`, `004773d5`, `00482c36`. Neither this packet nor Run2225 defines it; both expose the same name/ABI.

**Target owner conflicts:** `00476280` is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp`; Run2216's owner header declares the exact fastcall ABI and calls it, and `build-game-2216.log` line 116 is the unresolved reference. The requested ABI matches; no correction.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-00476280-2224/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 27/27 mutations detected** (`index-stride`, `table-key-offset`, `container-null`, `key-spill-nop`, `entry-base-store`, `result-byte-offset`, `result-byte-store`, `zero-count-branch`, `raw-count-offset`, `forced-count-one`, `alloc-size-mul`, `alloc-size-add`, `header-count-store`, `zero-loop-start`, `zero-loop-stride`, `zero-loop-field`, `success-eax-shift`, `entry-data-offset`, `value-slot-swap`, `key-slot-swap`, `data-zero-offset`, `data-value-store`, `data-key-store`, `copy-count`, `copy-dest-shift`, `return-cleanup`, `pop-swap`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x4000-byte arena fill, indices 0-3, rotated self/arg/table/entry/lookup offsets, lookup counts `{0,1,2,3,4,-1,-2}` (raw 0 forces count 1), varied key/value/EDX/EAX inputs, byte flags at `lookup+0x16` and allocation offers. The absolute `00628ba0` operand and both calls are raw-identity checked and patched; `callee_0047ed90` logs container/EDX/key/return and allocator logs size/result. Each case resets arena, log and allocator state between original and C++ invocations and compares the whole arena, ordered log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 failed fixture compilation: `startup_container_00628ba0` was assigned unqualified outside namespace `porsche` in the fixture; fixed to `porsche::startup_container_00628ba0`.
- Attempt 002 failed on the `zero-loop-skip` control (`jl L_00476280_0a1` -> `jle L_00476280_0a1`), which is not material: it changes behavior only for count=1, and the single zeroed 24-byte entry is later overwritten by the same six explicit data stores. The false control was dropped; attempt 003 passed all 27 remaining material mutations.

## Admission

This packet provides `?callee_00476280@porsche@@YIXPAX0II@Z`, reuses canonical `application_allocate_array_0059eff0` and data cell `00628ba0` (`startup_container_00628ba0`), and exposes unowned direct callee `0047ed90` (`callee_0047ed90`, shared with Run2225). No registry update, production build edit, commit or push; no startup or gameplay acceptance.
