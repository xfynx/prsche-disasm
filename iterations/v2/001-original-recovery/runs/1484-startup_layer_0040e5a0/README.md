# Run1484: startup-layer counter slot 0040e5a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) binds the counter cell to a proof-only global and patches both operands. Attempt 002: 3 mutations detected.

## Recovered behavior

`int __fastcall startup_403e40_call_0040e5a0(void* self, void* unused_edx, unsigned int index, int* out)`: reads the global counter `startup_counter_006ac4`, compares it with `self->slots[index]` at `+0x198`, writes `(counter - slot) <= 0xa00` into `*out`, stores the counter back into that slot, then returns `self->values[index]` at `+8` when `index < *self`, otherwise `0`. It calls nothing. The body reads `ecx` as the receiver and cleans 8 stack bytes (`ret 8`), which is the repo's `__fastcall` representation of a thiscall shape.

The requested mangling `?startup_403e40_call_0040e5a0@porsche@@YIHPAX0II@Z` declared the fourth argument as `unsigned int`; the body dereferences it (`mov dword ptr [edx], ebx`), so the header corrects it to `int*` and `dumpbin /symbols` shows `?startup_403e40_call_0040e5a0@porsche@@YIHPAX0IPAH@Z`.

## State ownership

- One global cell: `startup_counter_006ac4` (`std::uint32_t`). No other declaration of `006ac4` exists in `source/recovered` or in any run, so this packet is the first owner and there is no owner conflict. The fixture is proof-only transport and claims no production ownership.
- `self` and `out` are arena-backed; no other data is touched.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40e5a0-1484/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case deterministically fills the arena, sets the counter, seeds `*self` and the slot array, invokes the original page and the C++ body with the same arguments, and compares the `eax` return, the whole arena, the counter cell, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words.

Mutants kept: branch sense `setle` -> `setg`; counter store `[ecx+eax*4+0x198]` -> `[ecx+eax*4+0x19c]`; return path `jge` -> `jl`.

Attempt 001 was not a mutation failure: the fixture cleaned the callee-popped arguments a second time (`add esp,8` after `ret 8`) and failed its own stack-balance check. The fix is in the fixture; attempt 002 is authoritative.

## Admission

No new callee. Admission would expose no unowned callee; the only extern is the new data cell above.
