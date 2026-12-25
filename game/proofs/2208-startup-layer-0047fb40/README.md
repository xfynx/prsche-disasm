# Run2208: display frame update 0047fb40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins the 61-byte original body; [fixture](native-fixture.cpp.in)
contains proof-only transport. Attempt 002 (current, after adding exact
dumpbin symbol notes to the owner header; attempt 001 also PASS): 13 mutations
detected.

The body is `0047fb40..0047fb7d`, resolved symbol
`?sink_0047fb40@porsche@@YIXPAX0@Z`
(`void __fastcall porsche::sink_0047fb40(void*, void*)`). [Scope evidence](scope-evidence.json)
pins the raw bytes, three call relocations and two absolute data relocations.

## Recovered behavior

Fastcall/thiscall-shaped void update: ECX = receiver `self`, EDX ignored, no
stack arguments, plain `RET`.
1. Loads ECX = dword `[00628960]` (`frame_service_root_00628960` value as a
   pointer receiver) and calls unowned `00488cc0` (ECX receiver, RET).
2. Loads EAX = `render_display_00628130` (at `[00628130]`), then dereferences
   `[display+0x10]` to the render device/data pointer.
3. Loads single-precision float `[device+0x124]` through x87 with `fld` and
   stores it back to a reserved stack slot with `fstp dword ptr [esp]`.
4. Sets ECX = `self`, pushes stack arguments `device+0xdc` (second), then
   `device+0xb8` (first), so callee sees `[esp+4]=device+0xb8`,
   `[esp+8]=device+0xdc`, `[esp+0xc]=float`; calls unowned `0047f550`
   (ECX=self, RET 0xc).
5. Sets ECX = `self`, calls unowned `0047f890` (RET), pops ESI, returns.

## ABI and caller

- `00468ae0` (Run2169, `startup_layer_00468ae0_2169.cpp`, call at 00468b20)
  loads ECX = dword `[00628bac]` and calls `sink_0047fb40` with no pushed
  arguments and no post-call cleanup, matching the plain `RET`.
- Body has no external jump, mid-function entry or 3DNow!, and its automatic
  index `body_bytes=61` matches the SHA-checked file-backed PE bytes.

## State ownership

- Reused canonical data owners:
  - `00628960 frame_service_root_00628960`, exact symbol
    `?frame_service_root_00628960@porsche@@3IA` (`std::uint32_t`). Dumpbin on
    the admitted `porsche_game_entry_bridges.lib` confirms a defined SECT3
    symbol (Run831 `player_service_tables_831.cpp`). Recorded conflict:
    Run1570 defines `startup_table_root_00628960` as `void*`; Run1574/1855/
    1873 `/alternatename` `3PAXA=3IA`. This packet reuses the admitted uint32
    storage for the value loaded into ECX.
  - `00628130 render_display_00628130`, exact symbol
    `?render_display_00628130@porsche@@3PAURenderDisplay@1@A`
    (`RenderDisplay*`), declaration reused from `porsche/render_startup.hpp`;
    dumpbin confirms defined SECT3 symbol in admitted `porsche_original.lib`.
    Recorded conflicts from earlier packets: uint32/void*/array/int spellings
    (Run1140/1198/1459/1466/1556/1567/1573; Ghidra int/undefined4*).
- **Unowned direct callees exposed on admission** (transport declarations only
  in the packet; fixture stubs are proof-only and not production providers):
  - `00488cc0 callee_00488cc0`: 117-byte body `00488cc0..00488d35`, exact
    symbol `?callee_00488cc0@porsche@@YIXPAX0@Z` (`void __fastcall(void*,
    void*)`). ECX receiver = value loaded from 00628960, EDX ignored, no stack
    args, plain RET, void (return ignored). Body increments `[00628c4c]`,
    reads `[receiver+0x18]`/`[receiver+0x1c]`, calls 00476810/00489370/
    00423840; no prior C++ provider found.
  - `0047f550 callee_0047f550`: 830-byte body `0047f550..0047f88e`, exact
    mangled symbol `?callee_0047f550@porsche@@YIXPAX000M@Z` (`void __fastcall
    (void*, void*, void*, void*, float)`). ECX receiver self, EDX ignored,
    three stack args (`[esp+4]` pointer, `[esp+8]` pointer, `[esp+0xc]` float),
    RET 0xc, void; Ghidra `__thiscall` with self + three stack parameters
    matches this thiscall-shaped fastcall declaration; no prior C++ provider.
  - `0047f890 callee_0047f890`: 682-byte body `0047f890..0047fb3a`, exact
    symbol `?callee_0047f890@porsche@@YIXPAX0@Z` (`void __fastcall(void*,
    void*)`). ECX receiver self, EDX ignored, no stack args, plain RET;
    body reads 00628960/00628130 and calls 0047bac0/0047f400/...; no prior C++
    provider.
- Registered prior owner conflicts: none for 0047fb40 itself (absent from
  `functions.json` and archive definitions; only Run2169 caller declaration
  exists and matches).

## Dumpbin symbols

Attempt 002 `dumpbin /symbols` on both `od-0.obj` and `o2-0.obj`:

```text
00C 00000000 SECT3  notype () External | ?sink_0047fb40@porsche@@YIXPAX0@Z
    (void __fastcall porsche::sink_0047fb40(void *,void *))
009 00000000 UNDEF  notype () External | ?callee_00488cc0@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_00488cc0(void *,void *))
00A 00000000 UNDEF  notype () External | ?callee_0047f550@porsche@@YIXPAX000M@Z
    (void __fastcall porsche::callee_0047f550(void *,void *,void *,void *,float))
00B 00000000 UNDEF  notype () External | ?callee_0047f890@porsche@@YIXPAX0@Z
    (void __fastcall porsche::callee_0047f890(void *,void *))
00D 00000000 UNDEF  notype () External | ?render_display_00628130@porsche@@3PAURenderDisplay@1@A
    (struct porsche::RenderDisplay * porsche::render_display_00628130)
00E 00000000 UNDEF  notype () External | ?frame_service_root_00628960@porsche@@3IA
    (unsigned int porsche::frame_service_root_00628960)
```

The fixture object defines the two data cells and three proof-only stubs with
matching symbols (`SECT3` data, stubs `SECT6/7/8`).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 002 receipt](../../../local/experiments/v2-layer-0047fb40-2208/002/receipt.json):
**80 cases at /Od + 80 at /O2 = 160 comparisons; 13/13 mutations detected**.
Attempt 001 receipt (`.../001/receipt.json`) is also PASS and preserved; attempt
002 is authoritative after a comment-only owner-header edit documenting the
dumpbin-confirmed 0047f550 symbol.

The fixture raw-identity patches the two absolute data operands at offsets
`0x05` (`00628960`) and `0x0f` (`00628130`) to the fixture globals, and patches
the three call opcodes at offsets `0x09` (00488cc0), `0x2f` (0047f550) and
`0x36` (0047f890) to logging stubs with real calling conventions (including
RET 0xc for 0047f550). It populates distinct frame/display/deviceA/deviceB
objects in a non-periodic 32 KiB arena, varies float bit patterns (finite,
zeros, subnormals, infinities, qNaN/sNaN), and runs 4 x87 control words
`{0x037f, 0x007f, 0x027f, 0x0b7f}` x 20 scenarios. Each comparison covers the
ordered stub log with self/pointer/float-bit arguments, whole arena, both
globals, EAX/ECX/EDX, x87 control/status/top (including full status), both
live 80-bit registers, stack balance and nonvolatile registers.

Mutations detected (all material, no controls dropped): `root-cell-to-display`,
`display-cell-to-root`, `device-field-offset`, `float-cell-offset`,
`float-load-one`, `float-store-no-pop`, `first-arg-offset`,
`second-arg-offset`, `arg-order-swap`, `receiver-init`, `callee550-receiver`,
`callee890-receiver`, `restore-esi`.

Dropped controls: none.

## Integration

Ready source/headers: `game/proofs/2208-startup-layer-0047fb40/startup_layer_0047fb40_2208.cpp`,
`startup_layer_0047fb40_2208.hpp`, `startup_layer_0047fb40_2208_owner.hpp`.
No production build file or registry entry was modified by this packet.
Admitting the body closes `?sink_0047fb40@porsche@@YIXPAX0@Z` but exposes the
three unowned direct callees above (`?callee_00488cc0...`, `?callee_0047f550...`,
`?callee_0047f890...`), which the coordinator should batch/prioritize; the two
data cells reuse existing canonical symbols and add no unresolved names.
