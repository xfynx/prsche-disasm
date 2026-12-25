# Run2228: startup layer 0041a510

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 433-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 29/29 material mutations detected.

One 433-byte body at `0041a510..0041a6c0` (automatic-index `body_bytes=433`, checked against the SHA-checked file-backed PE bytes; body hash `56103d43e4882f1e4bcc22ac7d8b02e20f997ad35f851743f74d4434d3cdcfc6`, 146 instructions, single `ret 0x1c` exit at `0041a6be`). The body end matches the automatic-index extent with no overlapping or interior entry and no 3DNow!/handler jump; no supplement. The exact body symbol `?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z` (`void __fastcall porsche::callee_0041a510(void*, void*, unsigned int x7)`) is confirmed by `dumpbin /symbols` in both `/Od` and `/O2` body objects (`od-0.obj`, `o2-0.obj`). `gen-body` emitted the vtable store as an immediate name and it was corrected to `mov dword ptr [esi], offset vtable_005b28bc` (same operand relocation offset `0x08d`). [Scope evidence](scope-evidence.json) pins all 146 instructions, the body hash, 18 call relocations and the one vtable permutation (`005b28bc` at `+0x08d`).

## Recovered behavior

`void __fastcall callee_0041a510(void* self, void* unused_edx, std::uint32_t a1..a7)`: ECX is self, incoming EDX is ignored (overwritten from a4 before use), seven stack dwords are cleaned by `ret 0x1c`, EAX returns self.

- Calls `callee_0042a360(self, byte(a6))`, which stamps base vtable literal `0x5b2d0c`, byte `[self+8]=byte(a6)`, `[self+0xc]=0`.
- Stores `[self+0x10]=a1`, `[self+0x14]=a2`, computes `[self+0xec]=signed_a2/10` via magic `0x66666667` (`imul; sar edx,1; shr eax,0x1f; add`), stores `[self+0xf0]=a3`, `[self+0xf4]=a4`, byte `[self+0x108]=byte(a5)`, byte `[self+0x118]=byte(a7)`, `[self+0x18]=0x16`, clears `[self+0xdc]`, `[self+0xe0]`, `[self+0x10c]`, `[self+0x110]`, `[self+0x114]`, `[self+0x11c]`, and writes vtable address `vtable_005b28bc` into `[self]`.
- Performs four identical `0x34`-byte allocations through `startup_network_allocate_0059ef90`. For each non-null block it clears/stages six stack words (all-zero for allocations 1 and 3; second word `1` for allocations 2 and 4), calls `sink_00420490`, pushes its return, pushes `-1`, calls `sink_004205e0`, reloads the block pointer from the saved arg5 stack scratch slot, pushes the `004205e0` return, and calls `callee_00430ed0(block, nine stack words)`. The return is stored at `[self+0xf8]`, `[self+0xfc]`, `[self+0x100]`, `[self+0x104]` respectively; allocation failure stores 0. All four allocations may individually fail safely.
- Finally stores `[self+0xe4]=a1`, `[self+0xe8]=0x28`, calls `sink_0041ae20(self, a1, 0x28, 0x16)`, returns EAX=self, pops edi/esi/ebp/ebx and `ret 0x1c`.

All state writes are receiver-relative or to the four allocated blocks; no x87 use.

## State ownership and conflicts

Owner declarations are in [startup_layer_0041a510_2228_owner.hpp](startup_layer_0041a510_2228_owner.hpp).

**Canonical body symbol / duplicate-spelling requirement:** This packet proves `?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z` (`void __fastcall(void*, void*, uint32 x7)`), matching body bytes and callers. The current frontier also lists the same VA/ABI as `?sink_0041a510@porsche@@YIXPAX0IIIIIII@Z` (build-game-2216.log: 1 reference under `callee_0041a510`, 9 under `sink_0041a510`; Run1651 declares `callee_0041a510`, Runs1673/1679/1680/1683/1684/1689/1697/1700/1708 declare `sink_0041a510`). Only one body definition is emitted under the canonical `callee` symbol; admission needs the duplicate alias:

`/alternatename:?sink_0041a510@porsche@@YIXPAX0IIIIIII@Z=?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z`

(or the reverse if the coordinator selects `sink` as canonical). `0041a510` is absent from `source/recovered/functions.json` and has no real definition in non-probe `source/recovered` or `runs/*/*.cpp/hpp`; no other owner/ABI conflict exists.

**New data cell (no prior C++ owner found; fixture definition is proof-only transport):**
- `005b28bc` `vtable_005b28bc[4]` (`std::uint32_t`, exact symbol `?vtable_005b28bc@porsche@@3PAIA`): file-backed constant immediate operands; raw PE first four dwords `{0x0041a6d0, 0x0041a7a0, 0x0041ada0, 0x0041b0f0}`; Ghidra label `PTR_FUN_005b28bc`. Body stores its address into `[self]` at `0041a59b`. Admission needs a canonical provider for this cell.

**Reused canonical/admitted callees:**
- `0042a360` `callee_0042a360` (Run1931 admitted provider; symbol `?callee_0042a360@porsche@@YIXPAX0I@Z`; fastcall ECX=self + one stack word, `ret 4`; Run1931 records `sink_0042a360` alias).
- `0059ef90` `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`; symbol `?startup_network_allocate_0059ef90@porsche@@YAPAXI@Z`; owner `source/recovered/Porsche.exe/application_alloc.cpp`; duplicate render/startup spellings recorded).
- `00420490` `sink_00420490` (Run1741 admitted provider; symbol `?sink_00420490@porsche@@YAIXZ`; alternate `callee_00420490` recorded).
- `004205e0` `sink_004205e0` (Run1867 admitted provider; symbol `?sink_004205e0@porsche@@YAIXZ`; alternate `callee_004205e0` spellings recorded).
- `00430ed0` `callee_00430ed0`: companion Run2229 target; exact canonical symbol `?callee_00430ed0@porsche@@YIIPAX0IIIIIIIII@Z` (duplicate `sink_00430ed0` alias recorded in Run2229). Transported here by a logging stub.

**Unowned direct callee exposed on admission (no definition in functions.json, admitted libraries or runs/*/*.cpp; fixture stub is proof-only):**
- `0041ae20` `sink_0041ae20`: 708-byte automatic-index body `0041ae20..0041b0e3`; real ABI `void __fastcall(void* self, void* unused_edx, uint32 x3)` with ECX=self, three stack words consumed by `ret 0xc` at `0041b0e1`; exact packet symbol `?sink_0041ae20@porsche@@YIXPAX0III@Z`. Reads cells such as `00619784`/`00619788` and calls other helpers outside this packet. Admission would list this name unless a provider is added.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../local/experiments/v2-layer-0041a510-2228/004/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 29/29 mutations detected** (`a1-field-offset`, `a2-field-offset`, `divide-magic`, `divide-shift`, `sign-adjust-shift`, `ec-field-offset`, `f0-field-offset`, `f4-field-offset`, `byte-a5-offset`, `byte-a7-offset`, `vtable-offset`, `first-alloc-size`, `second-alloc-size`, `result-f8-offset`, `result-fc-offset`, `result-100-offset`, `result-104-offset`, `first-pattern-one-to-zero`, `second-pattern-one-to-two`, `first-saved-block-offset`, `second-saved-block-offset`, `third-saved-block-offset`, `push-minus-one`, `final-e4-source-offset`, `final-e8-value`, `final-call-arg2`, `final-call-arg3`, `final-call-receiver`, `ret-width`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic 0x10000-byte arena, unaligned receiver placements, varied stack words including high-bit/sign boundary values, allocation-failure masks for all four blocks, and deterministic logging stubs for `0042a360`, `0059ef90`, `00420490`, `004205e0`, `00430ed0` and `0041ae20`. The vtable immediate operand at `+0x08d` and all 18 call displacements are raw-identity checked and patched; each case resets arena, logs, counters and arguments between original and C++ invocations and compares whole arena, ordered log/arguments, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001 passed baseline and early controls but mutation `divide-magic` (`0x66666667` -> `0x66666665`) was not detected (all scenario quotients identical); replaced by `0x55555556` in the next attempt.
- Attempt 002 failed on non-material `first-pattern-one-to-zero` (pushed `ebx`, which is zero like `edi`); replaced by `push 1` (a real zero-to-one change).
- Attempt 003 passed all 29 controls; final owner-header documentation changed a pinned header hash, so attempt 004 repeated the same proof against the final files and passed all 29 controls. Attempts 001-003 remain immutable. No false controls remain and no attempt failed due to original-vs-C++ divergence.

## Admission

This packet provides `?callee_0041a510@porsche@@YIXPAX0IIIIIII@Z`, declares new data cell `vtable_005b28bc`, reuses canonical/admitted callees listed above, exposes unowned direct callee `0041ae20` and requires the duplicate-spelling alias for `sink_0041a510`. No registry, CMake, manifest or production build file is modified; no commit or push; no startup or gameplay acceptance.
