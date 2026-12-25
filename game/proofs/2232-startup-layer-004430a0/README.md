# Run2232: startup layer 004430a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 430-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 10/10 mutations detected. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

One 430-byte body at `004430a0..0044324d` (149 instructions, 12 relocations, one `ret 4` exit at `0044324b`), requested by Run2204 as `?callee_004430a0@porsche@@YIXPAX0I@Z` (`void __fastcall porsche::callee_004430a0(void*, void*, unsigned int)`). The automatic index entry exists and matches the SHA-checked file-backed PE bytes; no supplement, 3DNow!, external handler jump, mid-function entry or overlapping/interior index entry. The target was absent from `source/recovered/functions.json`, had no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and was unresolved in `build-game-2212.log`.

## Recovered behavior

Fastcall receiver update/progress step. ECX is receiver `self`, EDX is ignored, and the single stack dword read as a byte at `[ebp+8]` is consumed by `RET 4`; the result is void. Caller Run2204 pushes `0`, sets ECX=node and ignores EAX, confirming the ABI.

The body calls virtual method slot `[self+0x24]`, then tests the global word `0065b928`: when zero it calls slot `[self+0x18]` and compares `00465d80(0)` with `[nested+0x520]` where `nested=[self+0xf4]`. If equal it tests byte `00627f43` bit `0x10` (early exit) or derives a boolean from bit 3. When the boolean is clear it calls `00539480(receiver=[[display+0x10]+0xc], N+0x330, [N+0x3b4])` and exits on false. It then computes the x87 squared distance between `N+0x330..+0x338` and `[[display+0x10]+0x10c..+0x114]`, converts it to a float bias (`(bits>>1)+0x1fc00000`) and passes it to virtual slot `[self+0x34]` (receiver `self`); false exits. The full path calls slot `[[self+0xc]+0x14]` to obtain a 16-byte record, computes the second x87 squared distance to the display subobject, converts it with `fistp`, then runs the record chain `00443730` (7-byte `self+0xc` pointer record write) -> `00443250` (7-byte copy to stack receiver) -> `00443270` (16-byte record from four stack dwords, including the distance and saved EDI) -> `004432a0` (`[display+0x54]`) -> `00466a90` (tree insert with the record pointer as stack arg), then calls virtual slots `[self+0x3c]` and `[self+0x1c]`, stores the argument byte at `[self+0x471]`, restores registers/frame and returns `RET 4`.

## State ownership

Owner declarations and compatibility notes are in [startup_layer_004430a0_2232_owner.hpp](startup_layer_004430a0_2232_owner.hpp).

Reused canonical declarations/providers:
- `00465d80 startup_vtable_callee_00465d80` (Run1912, cdecl `int(int)`).
- `00443250 startup_vtable_callee_00443250` (Run1886, fastcall `int(void*,void*,int)`, RET 4).
- `00443270 startup_vtable_callee_00443270` (Run1906, fastcall `int(void*,void*,int,int,int,int)`, RET 0x10).
- `004432a0 startup_vtable_callee_004432a0` (Run1872, fastcall `int(void*,void*)`).
- `00466a90 startup_vtable_callee_00466a90` (Run2122, fastcall `int(void*,void*,const void*)`, RET 4).
- `0065b928 audio_transition_word_0065b928` (`std::uint32_t`; Run643 canonical definition in the build). Conflicts: Run1712/Run1828 `/alternatename` `data_0065b928` to this word; Ghidra `DAT_0065b928`.
- `00627f43 application_core_00627f43` (`std::uint8_t`; Run1828 canonical definition, reused by Run2119/2164). Conflicts: separate `data_00627f43` definition in the same admitted Run1828 pass; Ghidra `DAT_00627f43`.
- `00628130 render_display_00628130` (`porsche/render_startup.hpp` `RenderDisplay*`; canonical `porsche_original.lib` definition). Conflicts: `data_00628130` uint32/uint32*, `application_core_00628130` void*, and the `application_core_address_00628130` address view; Ghidra identity variants.

Exposed unowned direct callees (transport declarations only; no provider definitions created):
- `00539480 callee_00539480`: 411-byte body `00539480..0053961a`; fastcall receiver ECX + two stack pointers, `RET 8`, returns `unsigned char` AL (caller pushes two args and tests AL; body ends `ret 8`). No prior definition/header.
- `00443730 callee_00443730`: 43-byte body `00443730..0044375a`; fastcall receiver ECX + one stack output pointer, `RET 4`, returns the output pointer in EAX (`void*` result; both exits load EAX from `[esp+4]`). No prior definition/header.

No new data owner is created by this packet. No registry, canonical header, production build file, commit or push was changed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../local/experiments/v2-layer-004430a0-2232/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 10/10 mutations detected**. Four x87 control words `{0x037f,0x007f,0x027f,0x0b7f}` cross 20 scenarios with a non-periodic arena, receiver/display/nested/subobject objects, two virtual tables whose methods log receiver and arguments, and per-scenario branch tables covering gate nonzero, virtual-slot-0x18 call/compare equal vs unequal, flag bit `0x10` early exit, bit-3 promotion, `00539480` true/false, virtual-slot-0x34 true/false, the full record chain, argument byte store, two live 80-bit x87 registers, stack-cleared locals, and ordered logs with arguments. Each case resets the arena/globals and compares the whole arena, globals, ordered call log, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. `/Od` and `/O2` body objects produce identical symbol tables.

Exact mangled symbols from `dumpbin /symbols` (identical in `/Od` and `/O2`):
- `?callee_004430a0@porsche@@YIXPAX0I@Z` — `void __fastcall porsche::callee_004430a0(void*, void*, unsigned int)`
- `?callee_00539480@porsche@@YIEPAX000@Z` — `unsigned char __fastcall porsche::callee_00539480(void*, void*, void*, void*)`
- `?callee_00443730@porsche@@YIPAXPAX00@Z` — `void* __fastcall porsche::callee_00443730(void*, void*, void*)`
- `?startup_vtable_callee_00465d80@porsche@@YAHH@Z`, `?startup_vtable_callee_00443250@porsche@@YIHPAX0H@Z`, `?startup_vtable_callee_00443270@porsche@@YIHPAX0HHHH@Z`, `?startup_vtable_callee_004432a0@porsche@@YIHPAX0@Z`, `?startup_vtable_callee_00466a90@porsche@@YIHPAX0PBX@Z`
- `?render_display_00628130@porsche@@3PAURenderDisplay@1@A`, `?audio_transition_word_0065b928@porsche@@3IA`, `?application_core_00627f43@porsche@@3EA`

## Failed attempts and dropped controls

Attempt 001 failed fixture compilation: helper-name typo (`off_mark` vs `off_marker`), unqualified vtable stub names in `init`, and invalid inline-asm token `0x3800h` (MSVC inline asm requires `3800h`). Fixed; attempt 002 passed all 10 material controls. No failed attempts after compilation and no dropped controls in the final config.

## Scope notes

No admission/build integration or registry update was performed; the packet leaves the requested production files untouched for the coordinator. No startup or gameplay acceptance is claimed.
