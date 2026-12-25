# Run2173: startup layer 005aef00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 21-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 6/6 material mutations detected.

One 21-byte body at `005aef00..005aef14` (automatic-index `body_bytes=21`, checked against the SHA-checked file-backed PE bytes; body hash `89ea64e6473d40e16e681af1d6efffe1cffbfa97dab9fb5423b4620d49003f4e`, 8 instructions, plain `ret` at `005aef14`), the build-2167 unresolved symbol `?sink_005aef00@porsche@@YAPAXPBDPAX@Z` (`void* __cdecl porsche::sink_005aef00(char const*, void*)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2121 only declares and calls it), and unresolved in `build-2167.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the raw PE bytes. [Scope evidence](scope-evidence.json) pins all 8 instructions, body hash, one direct-call relocation (`005aed60` at operand offset `0x0d`, call opcode offset `0x0c`) and the single exit.

## Recovered behavior

`void* __cdecl sink_005aef00(const char* path, void* arg)`: two caller-cleaned stack arguments, plain `ret`, EAX is the return value.

- It loads `arg` from `[esp+8]` into EAX and `path` from `[esp+4]` into ECX.
- It pushes `0`, then `arg`, then `path` (so the cdecl callee sees `(path, arg, 0)`) and calls `sink_005aed60` (`005aed60`, 383-byte cdecl body), cleaning its own three pushed dwords with `add esp,0xc`.
- It returns the callee's EAX unchanged and performs no writes or reads of arena/global state itself.

## State ownership

Owner declarations are in [startup_layer_005aef00_2173_owner.hpp](startup_layer_005aef00_2173_owner.hpp). No canonical `porsche/` declaration exists for this VA; the exact build-2167 spelling and cdecl ABI are retained. Run2121 declares `void* __cdecl sink_005aef00(const char*, void*)` with the same symbol/ABI and pushes `(second, destination)` in the same order, so no caller declaration needs alignment.

**Unowned direct callees admission would expose:** one.
- `005aed60` `sink_005aed60`: 383-byte body `005aed60..005aeede` (automatic index `FUN_005aed60`), cdecl three stack arguments, plain `ret`, EAX return. No provider definition or canonical `porsche/` declaration was found; this packet only declares the transport `void* __cdecl sink_005aed60(const char*, void*, std::uint32_t)` (`?sink_005aed60@porsche@@YAPAXPBDPAXI@Z`) and stubs it in the fixture.

Data cells: none; no data-cell owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005aef00-2173/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 6/6 mutations detected** (`arg2-load`, `arg1-load`, `mode-push`, `arg2-push`, `arg1-push`, `call-skip`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 64 KiB arena, rotating path/arg placements, null and aliased pointer cases, and deterministic path/arg bytes. The endpoint stub logs all three forwarded arguments, reads the first four bytes at each pointer, and returns a deterministic EAX derived from all arguments, so wrong loads, push order, zero constant or a skipped call mutates the log/EAX. The single call site is raw-identity checked and patched; each case resets arena and log between original and C++ invocations and compares the whole arena, ordered log with arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 6 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_005aef00@porsche@@YAPAXPBDPAX@Z`, reuses no data cells, exposes the unowned callee `005aed60` documented above, and records no data-cell owner conflict. No registry update, commit or push; no startup or gameplay acceptance.
