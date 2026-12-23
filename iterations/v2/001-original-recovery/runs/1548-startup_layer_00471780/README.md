# Run1548: startup-layer context entry release 00471780

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the context-entry global and its heap vectors with arena storage and the three callees with logging endpoints. Attempt 004: 5 mutations detected.

## Recovered behavior

One 193-byte body at `00471780..00471840`, requested and kept as `?child_00471780@porsche@@YAXXZ` (`void __cdecl child_00471780(void)`). It tears down the context entry referenced by `context_entry_list_00628938`: for every non-null element of the vector at `entry+0xc` it calls `application_release_0059f050`; then it releases `entry[0]`; then it walks the same vector calling the one-byte no-op `00514990`, destroys the vector block through `application_context_member_destroy_block_00441200(begin, capacity*4)`, releases the vector descriptor, releases the entry itself and clears the global. A null global only clears the global. EAX is not defined by the body: paths that make no call leave the entry value untouched.

## State ownership

- `00628938`: `context_entry_list_00628938` (`void*`). Conflict: `context_slot_00628938` (Run1434). No registry or canonical-header owner.
- `0059f050`: canonical `application_release_0059f050` from `porsche/application_alloc.hpp` (defined in `source/recovered/Porsche.exe/application_alloc.cpp`).
- `00514990`: `render_registry_item_noop_00514990(void*)`, a one-byte `ret` at `00514990`; also spelled `registry_item_noop_00514990`. Declared locally because no `porsche/` header owns it.
- `00441200`: canonical `application_context_member_destroy_block_00441200(void*, std::uint32_t)` from `porsche/application_context_base.hpp` (defined in `source/recovered/Porsche.exe/context_effects.cpp`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-startup-layer-471780-1548/004/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios cross four x87 control words, cycling a null global, a null object pointer, vector lengths 0-3, partially null element arrays and spare capacity, so every branch and both release loops run. Each case compares the whole arena, the ordered stub log with arguments, the global pointer, EAX (preloaded with a sentinel so an untouched return is comparable), stack balance, nonvolatile registers, x87 control/status/top and both live 80-bit registers. Data relocations are patched at `0x003`, `0x0a8`, `0x0b7`, and the six call opcodes.

Mutants kept: element null branch `je` -> `jne`; element advance `inc esi` -> `add esi, 2`; vector null branch `je` -> `jne`; block size `[eax*4]` -> `[eax*8]`; release index `[edx + esi*4]` -> `[edx + esi*8]`.

Dropped control (attempt 003, preserved): the element-loop exit `jb` -> `jae` became a runaway loop over the arena and crashed instead of reporting a differential. Attempts 001-002 are preserved infrastructure failures (unpinned include, then an EAX comparison that differed only because EAX held the call target).

## Admission

All three callees have recovered providers. Admission would expose `00628938`, which has no registry or canonical-header owner (two historical spellings). No startup or gameplay acceptance.
