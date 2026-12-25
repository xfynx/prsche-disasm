# Run2107: startup layer 0053e220

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 73-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: **PASS**, 13/13 material mutations detected.

One 73-byte body at `0053e220..0053e268` (automatic-index `body_bytes=73`, checked against the SHA-checked file-backed PE bytes; body hash `2b0e804e422c6cd1454fb246e3e79e88f99367b1f504d9b6d086cea867195567`, 24 instructions, plain `ret` exits at `0053e262` and `0053e268`), the build-2090 unresolved symbol `?callee_0053e220@porsche@@YAHPAXII@Z` (`int __cdecl porsche::callee_0053e220(void*, unsigned int, unsigned int)`). `dumpbin /symbols` confirms the exact symbol in both `/Od` and `/O2` body objects. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2050 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 24 instructions, the body hash, one absolute data/function-pointer relocation at immediate offset 23 (`0x17`) to `0053eee0`, one direct-call relocation at scope offset 48 (`0x30`, opcode offset `0x2f`) to `005a2f23`, and both exits.

## Recovered behavior

`int __cdecl callee_0053e220(void* context, unsigned int a2, unsigned int a3)`: reserves an 8-byte key local at `[S]`, loads `AX = word[esp+0x14]` (`low16(a3)`) and `CX = word[esp+0x10]` (`low16(a2)`), stores `key+0 = low16(a3)` (`mov [esp],ax`), loads `EAX = [esp+0xc] = context`, pushes the comparator pointer `offset compare_0053eee0` (original immediate `0x53eee0`), then with the pushed pointer changing ESP stores `key+2 = low16(a2)` at `[esp+6]`. It reads `count = [context+0x34]` into EDX and `base = [context+0x38]` into EAX, pushes `8` (entry size), `count`, computes `ECX = &key`, pushes `base`, pushes `key`, and calls `original_binary_search_005a2f23(key, base, count, 8, compare_0053eee0)` (canonical five-argument cdecl). After cleaning `0x14`, a non-null result returns `sign_extend(byte[result+4])` via `movsx eax,byte[eax+4]`; a null result returns 0 via `xor eax,eax`, both after cleaning the 8-byte local. The final four bytes of the 8-byte key (`key+4..key+7`) are never written and remain original uninitialized stack bytes; the fixture logs and compares only the two defined 16-bit key words, so this packet preserves the original partial domain without asserting values for those bytes.

The requested cdecl three-argument ABI matches the body and Run2050's caller declaration exactly; no ABI correction and no caller alignment is needed.

## State ownership

Owner declarations are in [startup_layer_0053e220_2107_owner.hpp](startup_layer_0053e220_2107_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Reused canonical provided callee: `005a2f23` `original_binary_search_005a2f23` (`porsche/window_procedure.hpp`; `void* __cdecl(const void*, void*, std::uint32_t, std::uint32_t, SearchCompare)`; admitted definition in `source/recovered/Porsche.exe/window_procedure.cpp`, registry `native-differential-verified`). No provider/declaration conflict was found.

Unowned function-pointer input admission would expose (transport declaration only; no provider in admitted libraries or runs):

- `0053eee0` `compare_0053eee0`: 51-byte unindexed comparator body `0053eee0..0053ef12`, `std::int32_t __cdecl(const void*, const void*)`; compares `uint16` at `+2`, and on equality compares unsigned `uint16` at `+0`, returning the signed difference. It has no calls and no absolute data. New boundary symbol `?compare_0053eee0@porsche@@YAHPAX0@Z`; its body is not part of this packet. The body of `0053e220` passes its address only as the fifth argument to `005a2f23`; no direct absolute data cell exists (`0053eee0` is code).

No data owner conflicts.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0053e220-2107/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 13/13 mutations detected** (`a3-subword-load`, `a2-subword-load`, `key0-source`, `key1-source`, `context-count-slot`, `context-base-slot`, `entry-size`, `push-base-count-swap`, `result-offset`, `result-sign`, `notfound-result`, `found-stack-unwind`, `notfound-stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 0x4000-byte arena fills, varying context offsets/fields, null and non-null result pointers into arena entries with positive/zero/negative bytes at `+4` (and distinct byte `+5`), arena/null/fixed non-arena base values, count values including `0xffffffff`, and distinct low-16-bit `a2`/`a3` subwords with nonzero high bits. The raw call opcode/target `005a2f23` at opcode offset `0x2f` and the raw data immediate `0x53eee0` at offset `0x17` are identity-checked and patched to logging transports; the call stub records the five arguments plus the two defined key words, and the comparator address is checked against the fixture symbol. Each case resets the arena, context fields, found pointer, log, registers and x87 state between original and C++ invocations and compares the whole arena, ordered call log with arguments, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

None: attempt 001 passed both variants and all 13 material controls. No failed attempts and no dropped controls.

## Admission

This packet provides `?callee_0053e220@porsche@@YAHPAXII@Z`, reuses admitted `original_binary_search_005a2f23`, and exposes the new unowned comparator symbol `?compare_0053eee0@porsche@@YAHPAX0@Z`; no provider definition was created for `0053eee0`. No data-cell owner conflicts. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2090.log` (concurrent workers active): **97 automatic-index function VAs remain unprovided** (plus four documented ineligible VAs); this packet closes `0053e220`.
