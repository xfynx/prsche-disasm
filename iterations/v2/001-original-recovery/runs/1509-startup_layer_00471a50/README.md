# Run1509: startup-layer context entry create 00471a50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver, its entry vector, the entry records, the registry/list cells and the allocated blocks in the arena, and stubs the allocator endpoint. Attempt 001: **3 mutations detected**.

## Recovered behavior

`void* __fastcall context_entry_create_00471a50(void* self, void* unused_edx, unsigned int index)` reads a dword vector `{begin, end}` from `self[0xc/4]` with `count = (end - begin) / 4`.

- When `index == 0` and the vector is non-empty, the global cursor `0062893c` is incremented and replaced by `(cursor + 1) % count`, and the scan index becomes that cursor.
- When the scan index is `>= count` the function returns null.
- Otherwise it takes `entry = begin[index]`, allocates `0x14` bytes and returns null when that allocation fails. It initialises the block (`[4]=0`, `[0xc]=0`, vtable word `0x5b45bc` at `[0]`), allocates `0x20` more bytes and, when that succeeds, fills `{0, 0x3d124925, entry[8], entry[0xc], 0, defaults 005bb2b0/005bb2b4/005bb2b8}`; the second pointer (or null) lands at `[0x10]`. It then overwrites `[0]` with vtable word `0x5b4634`, sets `[8]=0`, `[4]=0`, `[0xc]=1`, and finally stores `*(*(00628938 + 4))` at `[8]`.
- The first block is returned; the second is reachable only through it.

The receiver arrives in `ecx`, one stack argument is cleaned by `ret 4`, and `edx` is never read before being written.

The requested mangling `?context_entry_create_00471a50@porsche@@YIPAXPAX0I@Z` already describes this `__fastcall` shape (`void*`, `void*`, `unsigned int`, pointer return); `dumpbin /symbols` confirms the packet header emits the same name.

## State ownership

- Global `context_entry_cursor_0062893c` is read and written (the vector-stride cursor); the fixture owns it, seeds it per scenario and resets it between invocations.
- Read-only globals `context_entry_list_00628938` and `context_entry_defaults_005bb2b0/005bb2b4/005bb2b8` are declared in the run header and owned by the fixture; the body only reads them.
- `self`, the entry vector, the entry records, the list chain and both allocated blocks are arena-backed, so the whole-arena comparison covers every write.
- Callee `startup_network_allocate_0059ef90` is the already-recovered allocator ([application_alloc.hpp](../../../source/include/porsche/application_alloc.hpp)); the fixture defines it as an endpoint stub that logs its size argument and returns arena blocks or null.
- No owner conflict: the address is absent from `source/recovered/functions.json` and from every registered `body_ranges` interval.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-471a50-1509/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena deterministically, builds a 0..3 entry vector with record fields, seeds the cursor and the list chain, fails the first or second allocation in some scenarios, and covers the cursor path, direct indices, the `index == count` boundary and out-of-range indices. It invokes the original page and the C++ body with the same receiver and argument and compares the whole arena, the ordered allocator log, all five registry globals, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: allocation size `push 0x14` -> `push 0x18`; bounds branch `jae` -> `jb`; state field `[esi + 0xc] = 1` -> `2`.

## Admission

No new callee would be exposed: `0059ef90` already has a canonical owner. The data cells `00628938`, `0062893c` and `005bb2b0..b8` have no canonical declaration and would become new data owners if admitted.
