# Run1566: startup layer network state change 0048e1a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the receiver object, the four data cells and every callee with the arena, and each callee logs its arguments and returns a deterministic value that goes to zero periodically so the allocation loops terminate. Attempt 007: 3 mutations detected.

## Recovered behavior

One 1357-byte body at `0048e1a0..0048e6eb`, the requested `?application_network_change_0048e1a0@porsche@@YIXPAX0III@Z` (`void __fastcall application_network_change_0048e1a0(void* receiver, void* unused_edx, unsigned mode, unsigned first, unsigned second)`), `ret 0xc`.

- The receiver arrives in ECX (saved in a local slot) and is the network client object; the three stack arguments are `mode`, `first` and `second`, and the final `ret 0xc` discards exactly those twelve bytes.
- Reads the application core pointer `00628c70`; if it is null the body returns immediately. `mode` 0 and 1 additionally require `[core]` / `[core+4]` to be non-zero, `mode` 2 calls `0055eb70`.
- Every path first calls `0048dbe0` on the receiver.
- `mode` 0: with `[receiver+0xc1]` and `[receiver+0x106]` set it walks the intrusive list at `[receiver+0x25c]`, matching each node's `+0xb0` against `second`; a hit sets `[receiver+0x24] = 3` and calls `0048ac70(node->object+8)`. Otherwise it calls `0048e9c0`, takes the heap lock `005322b0`, allocates the message object (`0059ef90`), formats it through `0048aa10` (callback `0048f040`, the core context or the static `005d07a0`, the strings `005d079c`/`005e8e50`, `&receiver[0xa8]`), stores it at `[receiver+8]`, allocates an eight-byte node, resets the receiver flags (`+0xc0`, `+0xc1`, `+0xc2`, `+0xc6`, `+0xbf`, `+0x24`, `+0x28`, `+0xe0`), sizes the buffer through `0048a9a0`/`[0x5b2080]` (`shl eax,5` into `+0x1c`), calls `00560140(0048ee90)`, marks `[receiver+0x106]`, calls `0048ac50` and `[0x5b2080]`, stores the result at `[receiver+0x148]` and releases the heap lock `005322c0`.
- `mode` 1: with `second == 0` and the core session flags (`[core+8]`, `[core+0xbf]`, `[core+0xbe]`) in the right state it calls `0048c870([receiver+0xc], 0xb6, first, 0x80000000, 0, 0)` and sets `[receiver+0xc6]`; otherwise it runs the same reset/allocate/format sequence with a 0x14-byte message and sets `[receiver+0xc7]`. Afterwards `[0x657aa4] == 1` and `[receiver+0x14] == 0` allow a 0x74-byte worker object built by `004931c0` to be stored at `[receiver+0x14]`.
- `mode` 2: drives the member list at `[receiver+0x254]` through `00529050`, `0050e140` and `004937f0` while the callee `0055eb70` keeps returning non-zero, and resets `[receiver+0x28]` to 2.

The requested mangling matches the body: ECX receiver, three stack arguments, `ret 0xc`.

## State ownership

Four data cells; none has a registry owner.

- `00628c70`: two header spellings, `application_core_address_00628c70` and `startup_network_00628c70` (one each), an unresolved owner conflict; declared here as `application_core_address_00628c70[]`.
- `005b4990`: `network_connection_port_005b4990` (one header spelling).
- `005b2080`: no source-level spelling; a function-pointer cell called both directly and through the `0048a9a0` thunk (`jmp dword ptr [0x5b2080]`), named `data_005b2080` here.
- `00657aa4`: no source-level spelling, named `data_00657aa4` here.

Callees (19 distinct):

- Registry owners: `0048a9a0` (Run394 `network_clock.cpp`, `network_lifecycle_tick_count_0048a9a0`), `0048aa10` (`network_constructors.cpp`), `0048c870` (`network_services.cpp`), `0048e9c0` (`network_lifecycle.cpp`, two spellings `application_network_reset_`/`network_lifecycle_reset_`), `004937f0`/`0050e140`/`00529050` (`network_workers_members.cpp`), `005322b0`/`005322c0` (`heap_locks.cpp`, four spellings each), `0055eb70` (Run401 `device_table.cpp`), `00560140` (Run598 `startup_clock_callback_598.cpp`), `0059ef90` (`application_alloc.cpp`, four spellings).
- No registry owner and no header declaration: `0048ac50`, `0048ac70`, `0048c4d0`, `0048c840`, `0048dbe0`, `004931c0` (named `callee_<va>` here), and `0048ac90` (header name `network_client_connect_0048ac90`, unowned).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-layer-0048e1a0-1566/008/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations detected**.

Each case fills the arena with aligned pointers into itself, invokes the original page (46 calls and the four data operands patched) and the C++ body with the same arena and callee ticks, and compares the whole arena, the ordered stub log, the EAX return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers over 20 scenarios and four x87 control words. Scenarios rotate `mode`, `first`, `second` and every data cell. The receiver's intrusive list head at `+0x25c` is pointed at a self-referential node so the traversal closes.

Mutants kept: `[esp+0x18]` -> `[esp+0x19]` (stack-arg offset), and the two mode branches `jne` -> `je` at offsets `0x02d` and `0x041`. Attempts 001-006 are preserved: 001 failed to compile, 002 had a source-level fixture error, 003 crashed on an unaligned arena pointer, 004-005 timed out because a stub's non-zero return kept an allocation loop alive, and 006 passed the base proof with the aligned fill, the list-head seed and the periodic-zero stub returns.

## Admission

Admission would expose seven unowned callees: `0048ac50`, `0048ac70`, `0048ac90`, `0048c4d0`, `0048c840`, `0048dbe0` and `004931c0`. All four data cells remain unowned, and `00628c70` has two competing header spellings. No startup or gameplay acceptance.

## ABI reconciliation 2026-12-24

Four boundary declarations in the header and fixture stubs were aligned with the proved providers and the original instructions (attempt 008 re-proves the packet, 3/3 mutations):

- `0048a9a0`: a six-byte `jmp dword ptr [0x5b2080]` thunk to the `GetTickCount` import - no argument register is read. The requester's `unsigned int __fastcall(void*,void*)` became `std::uint32_t __stdcall()` (`YGIXZ`), matching `network_lifecycle.hpp`.
- `0048aa10`: `ret 0x20` (eight stack arguments), ECX receiver, and `mov eax,ebx` before the exit returns the constructed object. The requester's `unsigned int __fastcall(void*,void*,8 x uint)` became `void* __fastcall(void*,void*,uint,uint,uint,char const*,char const*,char const*,char const*,uint)`, matching `network_constructors.cpp`.
- `0048ac90`: `ret 8` (two stack arguments), ECX receiver; the first stack argument is consumed by `repne scasb`/a format call, so it is `char const*`. The requester's second argument changed from `uint` to `char const*`, matching `network_constructors.cpp`.
- `0048c870`: `ret 0x14` (five stack arguments), ECX receiver, and no value is returned. The requester's `unsigned int` return became `void`, matching `network_services.cpp`.
