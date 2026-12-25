# Run2206: three-dword triple copy 0047ba80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins the 30-byte original body; [fixture](native-fixture.cpp.in)
contains proof-only transport. Attempt 001: 12 mutations detected.

The body is `0047ba80..0047ba9e`, resolved symbol
`?sink_0047ba80@porsche@@YIPAXPAX00@Z`
(`void* __fastcall porsche::sink_0047ba80(void*, void*, void*)`). [Scope evidence](scope-evidence.json)
pins the raw bytes and complete instruction list.

## Recovered behavior

Fastcall/thiscall-shaped triple copy: ECX = source receiver `self`, EDX
ignored, one stack output pointer at `[esp+4]` cleaned by `RET 4`, returns
`EAX = out`. It performs three sequential load/store pairs:

1. `edx = out`; `esi = [self+4]` (ECX advanced by `add ecx,4`); `[out] = esi`;
2. `esi = [self+8]`; `[out+4] = esi`;
3. `pop esi`; `ecx = [self+0xc]`; `[out+8] = ecx`; `ret 4`.

Because each load precedes its store, output partially overlapping `self`
observes the updated bytes exactly as the original sequence does. Final
registers: `EAX = EDX = out`, `ECX = [self+0xc]` (last loaded dword), and
EBX/ESI/EDI/EBP preserved.

## ABI and callers

- `0047c3a0` (Run2171, `startup_layer_0047c3a0_2171.cpp`, call at 0047c3fb)
  computes `lea eax,[esp+0xc]; mov ecx,ebx; push eax; call sink_0047ba80`,
  then reads three dwords through returned EAX; no post-call `add esp`.
- `0047c2c0` (Run2170, `startup_layer_0047c2c0_2170.cpp`, call at 0047c2e5)
  computes `lea ecx,[esp+0xc]; push ecx; mov ecx,ebx; call sink_0047ba80`,
  then reads `[eax]`, `[eax+4]`, `[eax+8]`; no post-call `add esp`.
- Both admitted callers declare the exact symbol and fastcall + one stack
  pointer + `RET 4` ABI; no caller declaration needs alignment.

## State ownership

- Callees: none (the body has no call instructions).
- Data cells: none (receiver fields and output triple are caller-owned
  memory; no absolute data operands). No data-cell owner conflict.
- Registered prior owner conflict: none for 0047ba80 (absent from
  `functions.json` and archive definitions; only the Run2170/Run2171 caller
  declarations exist and match).

## Dumpbin symbols

`dumpbin /symbols` on both `od-0.obj` and `o2-0.obj`:

```text
009 00000000 SECT3  notype () External | ?sink_0047ba80@porsche@@YIPAXPAX00@Z
    (void * __fastcall porsche::sink_0047ba80(void *,void *,void *))
```

No undefined externs, callees or data cells are referenced by the body object.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../local/experiments/v2-layer-0047ba80-2206/001/receipt.json):
**80 cases at /Od + 80 at /O2 = 160 comparisons; 12/12 mutations detected**.

The fixture copies original bytes to executable memory, fills a non-periodic
32 KiB arena, and varies receiver/output offsets including exact and partial
overlaps (`out = self + {0,4,8,12,16,20,-4,-8,...}`), then runs 4 x87 control
words `{0x037f, 0x007f, 0x027f, 0x0b7f}` x 20 scenarios. Each comparison covers
the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit
registers, stack balance and nonvolatile registers.

Mutations detected (all material, no controls dropped): `arg-pointer-source`,
`source-base-advance`, `first-source-offset`, `second-source-offset`,
`first-dest-offset`, `second-dest-offset`, `third-source-offset`,
`third-dest-offset`, `return-value`, `ret-cleanup`, `restore-esi`,
`dest-register-source`.

Dropped controls: none.

## Integration

Ready source/headers: `game/proofs/2206-startup-layer-0047ba80/startup_layer_0047ba80_2206.cpp`,
`startup_layer_0047ba80_2206.hpp`, `startup_layer_0047ba80_2206_owner.hpp`.
No production build file or registry entry was modified by this packet.
Admitting the body closes `?sink_0047ba80@porsche@@YIPAXPAX00@Z` and adds no
new unresolved names.
