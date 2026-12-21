# Run 1314: audio voice position triple (`00596370`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 004: **PASS**, 4 mutations detected. Attempts 001 to 003 were rejected for fixture or control defects (a crashing slot-offset control, a crashing object-offset control, and a symbol rename), never for a body divergence.

One 102-byte body at `00596370..005963d5`, 32 instructions (indexed entry `FUN_00596370`). [Scope evidence](scope-evidence.json) pins every instruction and body hash `7634e589c44b5ea12dc494ebbfa8bf0cc3295fc853d7ab5dd21b501872e4e1e4`; the four relocations are the call target at offset 19 and the three scale cells at offsets 29, 55 and 69.

## Recovered behavior

`void __cdecl audio_voice_handler_00596370(void* record, std::uint32_t heading, std::uint32_t elevation)`.

- Reserves a 12-byte local float triple and fills it through the owned `audio_ds_spatial_vector_00597f80(heading, elevation, triple)`; the caller clears the three argument words.
- Multiplies each component by the canonical 1/65536 double `audio_ds_spatial_scale_005b6bd8` and writes it back in place.
- Takes `object = record[0x30]`, loads its vtable and calls slot `0x4c` with the five stack words `(object, f0, f1, f2, 0)`. The slot pops all five (`__stdcall`-shaped, `ret 0x14`); the trailing `add esp,0xc` is the teardown of the 12-byte local triple, not argument cleanup.
- No return value.

The measurement declared `void __cdecl audio_voice_handler_00596370(std::uint32_t, std::uint32_t, std::uint32_t)`. All three stack arguments are kept, but the body proves the first is a record pointer and the other two are forwarded to `00597f80`.

## State ownership

`audio_ds_spatial_scale_005b6bd8` reuses the canonical Run 462 declaration (`extern const double`, value `1/65536`), read-only here. The vtable slot target is dynamic.

## Unowned callees exposed by admission

None direct: `00597f80` is owned (Run 468). The vtable slot `0x4c` target is resolved dynamically and has no static owner.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 004 receipt](../../../../../local/experiments/v2-audio-voice-00596370-1314/004/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`scale-second-component`, `first-component`, `zero-argument`, `object-offset`). Four x87 control words cross 20 scenarios that vary the heading and elevation words, the produced triple (including a maximal float and a negative value) and the object pointed to by the record field. The vector endpoint logs its two arguments and writes a deterministic triple; the slot endpoint logs all five arguments. Each case compares the ordered log with arguments, the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is non-periodic.

## Dropped controls

The first slot-offset control called an unbound vtable cell and crashed; it was replaced by a `first-component` control on a bound path (attempt 002). No non-material control was kept.

Not admitted: the vtable slot target is resolved dynamically. No startup or gameplay acceptance.
