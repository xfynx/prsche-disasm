# Run1976: startup layer 0055d270

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 85-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 17 mutations detected.

One 85-byte body at `0055d270..0055d2c4` (automatic-index extent `body_bytes=85`, checked against the SHA-checked file-backed PE bytes; body hash `deadade068044d5fd8927943fc3f417a34880b715db63402696ee14fb8ddddfe`), requested in `build-1966.log` as `?callee_0055d270@porsche@@YAHPAXI@Z` (`int __cdecl porsche::callee_0055d270(void *, unsigned int)`). The body matches the requested ABI: ECX/EDX are not read, two cdecl stack dwords are read (object pointer and unsigned value), both exits use plain `ret` (caller cleans 8), and EAX returns int 0/1. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1596 only declares/calls it), and unresolved in `build-1966.log` / `providers-1953.txt` (`NO-PROVIDER`). No 3DNow!, no external handler jump, no mid-function entry, no indirect call. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. [Scope evidence](scope-evidence.json) pins all 36 instructions, the body hash, both plain `ret` exits at `0055d2be` and `0055d2c4`, no data relocations, and three direct-call relocations (`00580050` at `+0x015`, `0053c290` at `+0x02b`, `00580080` at `+0x03f`); [relocation table](relocation_table.inc) patches all three call opcodes (`+0x014`, `+0x02a`, `+0x03e`). `dumpbin /symbols` confirms the exact symbol `?callee_0055d270@porsche@@YAHPAXI@Z` in both `/Od` and `/O2` body objects.

## Recovered behavior

`int __cdecl callee_0055d270(void* object, unsigned int value)`: saves EBX/ESI/EDI, loads `object` from `[esp+8]` after `push ebx` (entry first stack argument), clears `EDI = 0`, reads `al = byte [object+0x248]`, and tests bit 2 (`test al, 2`). If the bit is clear it returns `EDI` (0). Otherwise it pushes `object` and calls cdecl `network_worker_get_00580050(object)`, cleans 4, and stores the returned pointer in ESI; if the pointer is null it returns 0. On a non-null record pointer it sets `edi = esi+8`, pushes `0x6c`, `0`, `edi` and calls cdecl `heap_fill_0053c290(edi, 0, 0x6c)` (zeroing 0x6c bytes at record+8). It then reloads `value` from `[esp+0x20]` (which is the second cdecl argument at entry `[esp+8]` after the three fill pushes), pushes `esi` and `object`, stores `dword [esi+4] = 0`, stores `value` at `[edi]` (`record+8`), and calls cdecl `network_worker_submit_00580080(object, esi)`. It cleans all five arguments with `add esp, 0x14`, sets `EAX = 1`, restores EDI/ESI/EBX and returns plainly. It reads/writes only object/record-relative memory, makes no absolute data-cell access and no x87 use.

## State ownership

Owner declarations are in [startup_layer_0055d270_1976_owner.hpp](startup_layer_0055d270_1976_owner.hpp). The only non-probe caller, Run1596 `startup_layer_0048ac50_1596.hpp`, declares exactly `int __cdecl callee_0055d270(void* object, unsigned int value);` and pushes both arguments with `add esp, 8` cleanup; no caller declaration needs alignment. Ghidra's provisional `prototypes.h` infers `__stdcall` for `FUN_0055d270`, in conflict with the plain `ret` exits and the cdecl call site; cdecl is used.

Canonical `porsche/` callee declarations reused (no absolute data cells, no data-cell owner conflicts and no new data owner):

- `00580050 network_worker_get_00580050(void*)` (`porsche/network_workers_members.hpp`; real definition in `source/recovered/Porsche.exe/network_workers_members.cpp`; admitted `porsche_original.lib` defines `?network_worker_get_00580050@porsche@@YAPAXPAX@Z` SECT1B).
- `00580080 network_worker_submit_00580080(void*, void*)` (`porsche/network_workers_members.hpp`; real definition in `network_workers_members.cpp`; admitted `porsche_original.lib` defines `?network_worker_submit_00580080@porsche@@YAIPAX0@Z` SECT1E).
- `0053c290 heap_fill_0053c290(void*, std::uint32_t, std::uint32_t)` (`porsche/heap.hpp`; real proved body in Run312 `312-pr7-fill-dispatch/0053c290.cpp`; admitted bridge library defines `?heap_fill_0053c290@porsche@@YAXPAXII@Z` SECT3). Endpoint spelling conflict recorded: Run1165 uses `child_0053c290` and Run1153 uses `heap_fill_0053c290`; this packet reuses the canonical `porsche/heap.hpp` `heap_fill_0053c290` spelling.

No unowned direct callees admission would expose.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0055d270-1976/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`flag-offset`, `flag-test`, `flag-branch-swap`, `get-worker-arg`, `get-result-receiver`, `record-data-offset`, `fill-length`, `fill-value`, `fill-call-skip`, `value-stack-offset`, `submit-message-arg`, `record-header-zero-offset`, `value-record-offset`, `submit-call-skip`, `success-return-value`, `fail-return-value`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena, rotating object and record offsets, flag bytes `{0x00, 0x01, 0x02, 0x04, 0x06}` alternating with a distinct neighbor at `object+0x24c`, null/non-null `network_worker_get` results, non-zero initial record bytes, and deterministic logging `network_worker_get_00580050` / `heap_fill_0053c290` / `network_worker_submit_00580080` stubs that preserve the fill side effect and log message dwords at submit time. Each case resets the arena and ordered log between original and C++ invocations, pushes both cdecl arguments and cleans 8 bytes, asserts all three raw call opcodes/targets, and compares the whole arena, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None. Attempt 001 passed all 17 material controls; no dropped controls.

## Admission

No unowned direct callees and no new data owner. This packet provides the requested exact symbol `?callee_0055d270@porsche@@YAHPAXI@Z` and references admitted providers `network_worker_get_00580050`, `network_worker_submit_00580080` and `heap_fill_0053c290` (endpoint spelling conflict recorded). No startup or gameplay acceptance.
