# Run 1315: audio voice format probe (`00596640`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 008: **PASS**, 5 mutations detected. Attempts 001 to 007 were rejected for fixture or assembly defects (a missing MASM `offset` on the stored handler, SEH instrumentation compile errors, and a vtable-slot argument count that unbalanced the stack), never for a body divergence.

One 377-byte body at `00596640..005967b8`, 129 instructions (indexed entry `FUN_00596640`, callee of the startup body `00589fe0`). [Scope evidence](scope-evidence.json) pins every instruction and body hash `375f80619623aca9721dc2e79dfb3067a62123835a57cf735a4c5a5a3252c4fc`; the nine relocations are four call sites, four data cells and the stored handler immediate.

## Recovered behavior

`int __cdecl audio_voice_format_probe_00596640(void* voice, const void* format)`.

- Clears `voice+0x2c`, `+0x30`, `+0x34`. When the word cell `audio_voice_global_006b17e0` is zero it first calls `00596300(format[0])`.
- Reads `descriptor = format[4]`:
  - Non-null: stores the sign-extended byte `format[0xa]` at `voice+0x14`, clears `voice+0x10`, and calls vtable slot `0x14` of `format[0]` with `(object, descriptor, &voice+0x2c)`; the callee pops three words. A non-zero result clears `voice+0x2c`, calls `00596850(voice)` and returns 0.
  - Null: builds a 36-byte format block on the stack (`wFormatTag=1`, `nChannels=1`, rate words `0x5622`/`0xac44`, block align 2, bits 16, `cbSize=0`, plus `0x24`, `0x80b4`, `0x8000` fields and a pointer to the WAVEFORMAT part), sets `voice+0x10=1`, stores the handler `00596520` at `voice+4` and `-1` at `voice+0x28`, and calls vtable slot `0xc` of `format[0]` with `(object, &block, &voice+0x2c, 0)`; the callee pops four words. A non-zero result clears `voice+0x2c`, calls `00596850(voice)` and returns 0.
- Common tail: `object = voice[0x2c]`; calls its vtable slot 0 with `(object, &audio_ds_spatial_interface_guid_005bfd00, &voice+0x30)` (callee pops three). A non-zero result is a failure. When the byte flag `format[0xb]` is set it calls the same slot again with `(object, &audio_property_interface_guid_005bfd40, &voice+0x34)`; a non-zero result is a failure.
- Failure clears the corresponding out field, calls `00596850(voice)` and returns 0. Success converts the 16-bit `format[8]` rate to float (`fild`), multiplies by `audio_voice_pitch_scale_005c178c` (1/4096) and stores it at `voice+0xc`, returning 1.

The measurement declared `int __cdecl audio_voice_format_probe_00596640(void* voice, const void* format)` (Run 1283 header). The body keeps the two arguments and the integer result; argument 0 is a voice record and argument 1 a format descriptor.

## State ownership

`audio_ds_spatial_interface_guid_005bfd00` reuses the canonical Run 462 declaration, `audio_property_interface_guid_005bfd40` the Run 443 declaration and `audio_voice_pitch_scale_005c178c` the Run 1304 declaration (all read-only here). Run-local cell with no canonical owner: `audio_voice_global_006b17e0` (16-bit flag). The vtable slots are dynamic.

## Unowned callees exposed by admission

`00596300` (direct call, one stack word), `00596850` (direct call, three sites, one stack word) and the stored handler `00596520` have no registry owner or tree definition. The vtable slots `0x14`, `0xc` and `0` are resolved dynamically.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 008 receipt](../../../../../local/experiments/v2-audio-voice-00596640-1315/008/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`signed-byte-store`, `global-branch`, `stored-handler-offset`, `pitch-source`, `probe-result-branch`). Four x87 control words cross 20 scenarios that vary the flag cell, the descriptor pointer presence, the vtable results on every path, the byte fields, the rate word and the object identity, with both interface GUIDs and the pitch scale at their original values. The endpoints log their arguments (the stack-resident format block by contents, not by address) and write deterministic objects through the out parameters. Each case compares the ordered log with arguments, the whole arena, the flag cell, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The arena fill is non-periodic.

## Dropped controls

None. All five planned mutations were material and detected.

Not admitted: the vtable slot targets are resolved dynamically and the three direct callees have no shared owner yet. No startup or gameplay acceptance.
