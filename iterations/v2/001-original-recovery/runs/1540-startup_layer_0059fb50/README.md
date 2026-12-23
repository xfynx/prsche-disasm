# Run1540: startup-layer container release 0059fb50

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the container, a fake object/vtable and both release paths with proof-only transport. Attempt 005: 4 mutations detected.

## Recovered behavior

One 50-byte body at `0059fb50..0059fb82`, the requested `?application_container_release_0059fb50@porsche@@YIXPAX0@Z` (`void __fastcall application_container_release_0059fb50(void*, void*)`), receiver in ECX. If `container[0]` is non-null it calls the first virtual method of the pointed-to object with argument `1`, then clears `container[0..2]`. Otherwise it releases `container[1]` through `application_page_release_0059ed90`, drops the argument and clears `container[1..2]`. ESI/EDI are saved and restored. `RET`.

## State ownership

- Reused canonical `application_page_release_0059ed90` from `porsche/application_heap.hpp` (`std::uint32_t __cdecl(void*)`). No provider exists in the tree; the fixture stubs it.
- The virtual slot has no recovered owner or name: it is a thiscall-shaped callee (receiver in ECX, one stack argument popped by the callee). The fixture's fake vtable points it at a logging stub.
- No globals; the container, object and vtable are arena-backed proof transport. No owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 005 receipt](../../../../../local/experiments/v2-startup-layer-59fb50-1540/005/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.

Twenty scenarios cross four x87 control words and alternate the virtual path with the page-release path. Each case compares the ordered callee log with arguments, the whole arena (cleared fields included), the `eax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The direct call is patched at opcode offset `0x021`.

Mutants kept: second clear `[esi+8]` -> `[esi+0xc]`; virtual argument `1` -> `2`; first clear `[esi]` -> `[esi+0xc]`; page-release argument `ECX` -> `EDX`.

Dropped controls, preserved as failed attempts: `je` -> `jne` (attempt 002), `xor edi,edi` -> `mov edi,1` (attempt 003) and `add esp,4` -> `add esp,0` (attempt 004) all crash with an access violation instead of producing a differential failure, so they are false controls. Attempt 001 crashed because the fixture pointed `container[0]` straight at the vtable, while the body dereferences it twice (`[[container]+0]`); the fixture now models object -> vtable -> slot.

## Admission

Admission would expose as unowned: `application_page_release_0059ed90` (no provider) and the unnamed virtual slot at `[object+0]`. No startup or gameplay acceptance.
