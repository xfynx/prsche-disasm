# Run2106: startup layer 005695a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 24-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 7/7 material mutations detected.

One 24-byte body at `005695a0..005695b7` (automatic-index `body_bytes=24`, checked against the SHA-checked file-backed PE bytes; body hash `ec2c05b62b2659a748660268c34ead6254620ed9c4a9bf8754a003aa0a30d6dc`, 9 instructions, plain `ret` exit at `005695b7`), the build-2090 unresolved symbol `?sink_005695a0@porsche@@YAIPAX0I@Z` (`unsigned int __cdecl porsche::sink_005695a0(void*, void*, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2040 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 9 instructions, the body hash, one direct-call relocation at scope offset 16 (`0x10`, opcode offset `0x0f`) to `00562340`, zero absolute data relocations and the single exit.

## Recovered behavior

`unsigned int __cdecl sink_005695a0(void* arg, void* buffer, unsigned int size)`: loads the three caller-cleaned stack arguments into registers (`EAX = [esp+0xc] = size`, `ECX = [esp+8] = buffer`, `EDX = [esp+4] = arg`), pushes them back in argument order (`push eax; push ecx; push edx` so the callee stack sees `arg, buffer, size`), calls `00562340`, cleans the 12 pushed bytes with `add esp,0xc`, and returns the callee's result in EAX with plain `ret` (the caller cleans the original 12 argument bytes). The requested cdecl ABI matches the body and Run2040's caller declaration exactly; no ABI correction and no caller alignment is needed.

## State ownership

Owner declarations are in [startup_layer_005695a0_2106_owner.hpp](startup_layer_005695a0_2106_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Unowned direct callee admission would expose (transport declaration only; no provider in admitted libraries or runs):

- `00562340` `sink_00562340`: 71-byte original body `00562340..00562386`, cdecl three stack words in the same `(arg, buffer, size)` order, plain `ret`, returns the EAX from `00568d50`. Its own callee/data references (`00568e90`, `00568d50`, `005df770`, `0x562390`) remain outside this packet until `00562340` is recovered. New boundary symbol declared as `unsigned int __cdecl(void*, void*, std::uint32_t)`.

No absolute data cells and no data owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-005695a0-2106/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 7/7 mutations detected** (`arg3-load-slot`, `arg2-load-slot`, `arg1-load-slot`, `first-push-source`, `first-two-push-order`, `third-push-source`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, rotating argument/buffer offsets and sizes from 0 through 1024 (including `<4` no-write and `>=4` marker-write cases). The single raw call opcode/target is identity-checked and patched to a logging transport that records all three arguments, writes a deterministic arena marker when the buffer is in-arena and `size >= 4`, and returns a deterministic EAX. Each case resets the arena, log and registers between original and C++ invocations and compares the whole arena, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 7 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?sink_005695a0@porsche@@YAIPAX0I@Z` and exposes one unowned boundary callee `00562340` (`?sink_00562340@porsche@@YAIPAX0I@Z`); no provider definition was created for it. No data-cell conflicts. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **97 automatic-index function VAs remain unprovided** (plus four documented ineligible VAs); this packet closes `005695a0`.
