# Run2205: derived object constructor 00474b90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins the 30-byte original body; [fixture](native-fixture.cpp.in)
contains proof-only transport. Attempt 001: 8 mutations detected.

The body is `00474b90..00474bae`, resolved symbol
`?callee_00474b90@porsche@@YIPAXPAX00@Z`
(`void* __fastcall porsche::callee_00474b90(void*, void*, void*)`). [Scope evidence](scope-evidence.json)
pins the raw bytes, single call relocation and complete instruction list.

## Recovered behavior

Fastcall/thiscall-shaped constructor for a 0xc-byte derived object:
ECX = allocated object (`self`), EDX ignored, one stack pointer argument at
`[esp+4]`, cleaned by `RET 4`; returns `EAX = self`.
It calls `tiny_vptr2_00474ac0(self, arg)` with the stack arg, then stores
`arg` at `[self+8]`, writes the derived vtable literal `0x005b4674` at
`[self]`, and returns `self`. The call to 00474ac0 itself writes the base
vtable `0x5b465c` at `[self]` and `arg` at `[self+4]`; this body overwrites
the vtable and adds `+8`. EBX/EBP are untouched; ESI/EDI are saved/restored.

## ABI and callers

- `00483070` (Run2144, `startup_layer_00483070_2144.cpp`, call at 004830a2)
  allocates 0xc via 0059ef90, pushes the caller `self`, sets ECX to the
  allocated object, calls `callee_00474b90`, stores EAX at `[caller+0xc]`,
  and has no post-call `add esp`; matches `RET 4`.
- Unprovided auto-index callers `0047860f` (`0047860c push ebp; mov ecx,eax;
  call 00474b90`) and `00483796` (`00483793 push edi; mov ecx,eax; call
  00474b90`) push exactly one pointer, put the allocated object in ECX, and
  do not clean the argument after return.

## State ownership

- Reused provided direct callee: `00474ac0` is already owned by Run966
  (`runs/966-tiny-leaves-6/tiny_leaves_6_966.cpp`) as
  `tiny_vptr2_00474ac0(void*, void*, unsigned int)`, exact symbol
  `?tiny_vptr2_00474ac0@porsche@@YIPAXPAX0I@Z`. Dumpbin confirms the admitted
  `porsche_game_entry_bridges.lib` defines it (SECT8), so admission exposes no
  new unowned callee.
- Exposed unowned data cell/literal: `005b4674` is the derived-class vtable
  address stored as a raw 32-bit immediate in `mov dword ptr [esi], 0x5b4674`
  (`.rdata`; Ghidra `PTR_FUN_005b4674`, consumers 00474ba1 and 00474bb3).
  There is no C++ owner. It is preserved verbatim as an immediate, not a new
  symbol/loader-zero storage cell; no data owner conflict.
- Registered prior owner conflict: none for 00474b90 (absent from
  `functions.json` and archive definitions; only the Run2144 caller
  declaration exists and matches).

## Dumpbin symbols

`dumpbin /symbols` on both `od-0.obj` and `o2-0.obj`:

```text
00A 00000000 SECT3  notype () External | ?callee_00474b90@porsche@@YIPAXPAX00@Z
    (void * __fastcall porsche::callee_00474b90(void *,void *,void *))
009 00000000 UNDEF  notype () External | ?tiny_vptr2_00474ac0@porsche@@YIPAXPAX0I@Z
    (void * __fastcall porsche::tiny_vptr2_00474ac0(void *,void *,unsigned int))
```

No other undefined externs/data cells are referenced by the body object.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 001 receipt](../../../local/experiments/v2-layer-00474b90-2205/001/receipt.json):
**80 cases at /Od + 80 at /O2 = 160 comparisons; 8/8 mutations detected**.

The proof patches the single call opcode at offset `0x09` (raw target 00474ac0)
to a logging stub that emulates the already-proved Run966 body; verifies the
raw vtable immediate `005b4674` at offset `0x13`; then runs 4 x87 control words
`{0x037f, 0x007f, 0x027f, 0x0b7f}` x 20 scenarios with non-periodic arena
fills and varying receiver/argument slots. Each comparison covers the ordered
stub log with arguments, whole arena, EAX/ECX/EDX, x87 control/status/top,
both live 80-bit registers, stack balance and nonvolatile registers.

Mutations detected (all material, no controls dropped): `arg-load-offset`,
`call-arg-self`, `store-arg-offset`, `vtable-literal`, `return-value`,
`ret-cleanup`, `restore-edi`, `restore-esi`.

Dropped controls: none.

## Integration

Ready source/headers: `game/proofs/2205-startup-layer-00474b90/startup_layer_00474b90_2205.cpp`,
`startup_layer_00474b90_2205.hpp`, `startup_layer_00474b90_2205_owner.hpp`.
No production build file or registry entry was modified by this packet.
Admitting the body closes `?callee_00474b90@porsche@@YIPAXPAX00@Z` and adds no
new unresolved callee/data names (the vtable literal remains immediate).
