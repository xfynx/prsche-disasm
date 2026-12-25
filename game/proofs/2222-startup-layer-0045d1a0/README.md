# Run2222: startup layer 0045d1a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 263-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Authoritative attempt 003: **PASS**, 26/26 material mutations detected.

One 263-byte body at `0045d1a0..0045d2a6` (automatic-index `body_bytes=263`, checked against the SHA-checked file-backed PE bytes; body hash `54c49a1b21623c611b033697aae3d86a4fb5871cbd83c422cdf81acf7e2c23a4`, 77 instructions, one plain `ret` exit at `0045d2a6`; body end exclusive `0045d2a7`), the unresolved symbol `?callee_0045d1a0@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_0045d1a0(void*, void*)`). `dumpbin /symbols` of both `/Od` and `/O2` body objects confirms the exact defined SECT3 symbol and all undefined callee/data symbols below. The target was unprovided: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp`, and unresolved in `build-game-2219.log` (line 105, caller `0045d7f0` Run2202). No 3DNow!, no external handler jump, no mid-function entry and no overlapping/interior index entry; `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. [Scope evidence](scope-evidence.json) pins all 77 instructions, the body hash, seven data relocations and eight call relocations.

## Recovered behavior

`void __fastcall callee_0045d1a0(void* self, void* unused_edx)`: ECX is the receiver `self` (the scene flare table head), EDX is ignored, no stack arguments, plain `ret`, void result. Caller `0045d7f0` (Run2202) loads ECX=`scene_flare_table_00627e48` and tail-jumps here; no pushed args.

- Saves `self` at local `[esp]`; loads `P=scene_sky_cleanup_state_00627e5c`; tests `byte [P+0x140]`; if zero returns early (stack 0x78 restored).
- Otherwise loads `D=render_display_00628130`, saves EBX/EBP/ESI/EDI, reads `Cfg=[D+0x70]` and `B=[D+0x10]`.
- Loads `Dev=[Cfg+4]`, `EDX=[Dev+0xc]` and `EAX=[Dev+4]`, stores them in local dwords (later passed to the second `00537870`/`00537830` pair); pushes 0 and calls `callee_00537870(ECX=Dev, arg 0)` (`ret 4`); pushes 7 and calls `render_driver_set_state28_00537830(ECX=[[D+0x70]+4], arg 7)` (`ret 4`).
- `EBX=B+0xb8`; copies 0x18 dwords (0x60 bytes) from `[B+0xb8]` to local `[esp+0x18]`; loads saved self from local, writes 3 dwords from `[B+0x10c]` (i.e. `[EBX+0x54]`) into `[self+0x38..0x40]`.
- Clears three local dwords at `[esp+0xc..0x14]`, calls `callee_00466220(ECX=EBX, arg=&local3)` (`ret 4`).
- Calls the THRASH slot at `006bd97c` (slot 27 / `render_thrash_exports_006bd910+0x6c`) as a two-argument stdcall with pushed `(0x24, 0xa)` (API order key=0x24, value=0xa); calls `sink_00466f30(ECX=B)`; calls `callee_00460460(ECX=[scene_sky_cleanup_state_00627e5c])`.
- Reloads display/Cfg/Dev and calls `callee_00537870(ECX=Dev, arg=[local Dev+0xc])` then `render_driver_set_state28_00537830(ECX=Dev, arg=[local Dev+4])`.
- Copies the 0x60-byte local frame back to `[B+0xb8]`; calls `sink_00466f30(ECX=B)` again; pops EDI/ESI/EBP/EBX; adds 0x78 to ESP and returns. EBX/EBP/ESI/EDI are preserved for the caller; global data cells are read only by the body.

## State ownership

Owner declarations and conflicts are in [startup_layer_0045d1a0_2222_owner.hpp](startup_layer_0045d1a0_2222_owner.hpp). No canonical `porsche/` declaration exists for the target; Run2202's caller declaration matches this fastcall ABI and its only reference (tail-jump) consumes no stack args. No competing target owner exists.

**Reused canonical data owners:**
- `00627e5c` `scene_sky_cleanup_state_00627e5c` (`void*`; canonical Run883 `runs/883-scene-sky-cleanup/scene_sky_cleanup_883.hpp/cpp`; defined in the admitted `porsche_game_entry_bridges.lib` as SECT3 `.bss`; exact symbol `?scene_sky_cleanup_state_00627e5c@porsche@@3PAXA`). Conflicts recorded: Run1469/Run1828 alias `data_00627e5c` as `std::uint32_t` (Run1828 aliases the 3IA spelling to this `3PAXA` storage); Ghidra `Global::DAT_00627e5c` is undefined4. This packet reuses the canonical `void*` storage.
- `00628130` `render_display_00628130` (`RenderDisplay*`; declaration in `porsche/render_startup.hpp`; definition in admitted `porsche_original.lib` `render_startup.cpp`; exact symbol `?render_display_00628130@porsche@@3PAURenderDisplay@1@A`). Conflicts recorded by earlier packets: Run1140/Run1198 uint32, Run1459 void*, Run1466 uint32*, Run1556 void*, Run1567 array, Run1573 void*, Ghidra int/undefined4*/void* variants. This packet reuses the canonical `RenderDisplay*`.
- `006bd97c` `render_thrash_exports_006bd910[27]` (slot of the 43-dword `std::uint32_t` array `render_thrash_exports_006bd910`; declaration in `porsche/render_loader.hpp`; definition in admitted `porsche_original.lib` `render_loader.cpp`; exact symbol `?render_thrash_exports_006bd910@porsche@@3PAIA`). Conflicts recorded: same address has competing `render_display_setstate_006bd97c` (`void __stdcall(uint32,uint32)`), `render_settings_set_state_006bd97c` (`uint32 __stdcall(uint32,uint32)`), `render_loader_set_state_006bd97c` (`void __cdecl(uint32,uint32,uint32)`, incompatible 3 args) and `sim_exit_callback_006bd97c` (`int`, Run1052/Run1068); Ghidra `Global::DAT_006bd97c` has FARPROC/undefined*/undefined4 variants. This packet calls the canonical array slot through a proof-only two-arg stdcall stub.

**Reused provided callees** (matching symbols in admitted `porsche_game_entry_bridges.lib`):
- `00537870` `callee_00537870` (Run2047): exact symbol `?callee_00537870@porsche@@YIXPAX0H@Z` (`void __fastcall(void*, void*, int)`), ECX receiver, one stack arg, `ret 4`, void. Its body stores `[self+0xc]=arg` and calls `render_buffer_state_00540480`.
- `00537830` `render_driver_set_state28_00537830` (Run797): exact symbol `?render_driver_set_state28_00537830@porsche@@YIXPAX0I@Z` (`void __fastcall(void*, void*, unsigned int)`), `ret 4`, void.
- `00466f30` `sink_00466f30` (Run2133): exact symbol `?sink_00466f30@porsche@@YIXPAX0@Z` (`void __fastcall(void*, void*)`), plain `ret`, void.

**Unowned direct callees admission would expose** (transport declarations only; fixture stubs are proof-only):
- `00466220` `callee_00466220`: 84-byte body `00466220..00466273`, fastcall ECX receiver, one stack pointer argument at `[esp+4]`, `ret 4`, void. Its body reads three dwords from the stack pointer argument into `[self+0x54..0x5c]`, loads/negates three floats and calls `00532a40`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted libraries. Exact new symbol `?callee_00466220@porsche@@YIXPAX00@Z`.
- `00460460` `callee_00460460`: 785-byte body `00460460..00460770`, fastcall ECX receiver only, no stack args, plain `ret`, void. Its body tests `[self+0x140]` and related fields, calls `0053bfd0`, the `[006bd96c]` indirect slot, `00467030`, `00452260`, `00452100`, `00451710` and `004670e0`. No definition in `functions.json`, non-probe `source/recovered`, `runs/*/*.cpp` or admitted libraries. Exact new symbol `?callee_00460460@porsche@@YIXPAX0@Z`.

No other unowned data cells or caller/callee conflicts.

## Dumpbin symbols

Attempt 003 `dumpbin /symbols` on both `od-0.obj` and `o2-0.obj` (identical symbol lists):

```text
009 00000000 UNDEF  notype () External | ?callee_00537870@porsche@@YIXPAX0H@Z
    (void __fastcall porsche::callee_00537870(void *,void *,int))
00A 00000000 UNDEF  notype () External | ?render_driver_set_state28_00537830@porsche@@YIXPAX0I@Z
    (void __fastcall porsche::render_driver_set_state28_00537830(void *,void *,unsigned int))
00B 00000000 UNDEF  notype () External | ?callee_00466220@porsche@@YIXPAX00@Z
    (void __fastcall porsche::callee_00466220(void *,void *,void *))
00C 00000000 UNDEF  notype () External | ?sink_00466f30@porsche@@YIXPAX0@Z
    (void __fastcall porsche::sink_00466f30(void *,void *))
00D 00000000 UNDEF  notype () External | ?callee_00460460@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_00460460(void *,void *))
00E 00000000 SECT3  notype () External | ?callee_0045d1a0@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_0045d1a0(void *,void *))
00F 00000000 UNDEF  notype       External | ?render_display_00628130@porsche@@3PAURenderDisplay@1@A
    (struct porsche::RenderDisplay * porsche::render_display_00628130)
010 00000000 UNDEF  notype       External | ?render_thrash_exports_006bd910@porsche@@3PAIA
    (unsigned int * porsche::render_thrash_exports_006bd910)
011 00000000 UNDEF  notype       External | ?scene_sky_cleanup_state_00627e5c@porsche@@3PAXA
    (void * porsche::scene_sky_cleanup_state_00627e5c)
```

The fixture object defines all referenced callees and data cells (including the canonical array element address for slot 27) with matching symbols.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../local/experiments/v2-layer-0045d1a0-2222/003/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 26/26 mutations detected** (`early-flag-offset`, `early-branch-invert`, `ebp-source`, `first-arg-constant`, `first-state-constant`, `dev-field-offset-a`, `dev-field-offset-b`, `local-store-swap`, `copy-dest-offset`, `copy-source-offset`, `src-struct-field-offset`, `src-struct-second-offset`, `dest-self-offset`, `zero-slot-2`, `zero-slot-3`, `buffer-ptr-offset`, `thrash-args-swap`, `sink1-receiver-zero`, `cleanup-receiver-zero`, `second-call-local-offset`, `second-state-local-offset`, `restore-src-offset`, `restore-dest-offset`, `second-sink-receiver-zero`, `restore-ebx-wrong`, `ret-cleanup`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with non-periodic 64 KiB arena fills, active-path variants (n%4!=0) and early-return variants (n%4==0), distinct display/Cfg/Dev/B/context object placements, varying Dev+4/Dev+0xc local slots, B+0xb8..0x118 copy buffer and B+0x10c triple, and varied caller ECX/EDX/EAX seeds. The fixture raw-identity patches data operands at offsets `0x04`, `0x1b`, `0x43`, `0xab`, `0xb8`, `0xc2`, `0xd7` (address 00627e5c, render_display_00628130, render_thrash_exports slot 27) and patches all eight direct calls at opcode offsets `0x3c`, `0x4f` (`00537870`/`00537830`), `0xa0` (`00466220`), `0xb1` (`00466f30`), `0xbc` (`00460460`), `0xd1`, `0xe6`, `0xfa` (`00537870`/`00537830`/`00466f30`), with deterministic logging stubs and a two-argument stdcall stub in THRASH slot 27. It resets arena, globals, slot state and log between original and C++ invocations and compares the whole arena, global cells, ordered call log with receiver/args, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- **Attempt 001 (immutable):** failed on mutation `save-nonvolatile-swap` (swapped `push ebx`/`push ebp` order without swapping epilogue pops) with exit 11. The swapped restored EBP/EBX values corrupted the fixture's EBP frame pointer after return, causing a fault instead of a differential. That control was dropped together with `nonvolatile-pop-swap` (same EBP-clobber risk) and replaced by `restore-ebx-wrong` (saves ESI in the EBX slot so only EBX is clobbered, EBP remains valid, detected as nonvolatile divergence exit 10).
- **Attempt 002 (immutable):** PASS, 26/26 controls after dropping the two EBP-corrupting controls; later superseded only by a comment-only owner-header correction to the `00460460` callee list.
- **Attempt 003:** PASS, 26/26 controls, authoritative with current pinned header hashes.
- Dropped controls: `save-nonvolatile-swap`, `nonvolatile-pop-swap` (both faulted/corrupted the proof fixture's EBP frame rather than producing material behavioral divergence; no non-material retained controls).

## Admission

This packet provides `?callee_0045d1a0@porsche@@YIXPAX0@Z`; it reuses canonical data owners `scene_sky_cleanup_state_00627e5c` (Run883), `render_display_00628130` (`porsche/render_startup.hpp`), `render_thrash_exports_006bd910` (`porsche/render_loader.hpp`) and provided callees `callee_00537870` (Run2047), `render_driver_set_state28_00537830` (Run797), `sink_00466f30` (Run2133). Admission exposes two unowned direct callees: `?callee_00466220@porsche@@YIXPAX00@Z` (`00466220`) and `?callee_00460460@porsche@@YIXPAX0@Z` (`00460460`). No registry update, CMake/manifest change, commit or push; no startup or gameplay acceptance.
