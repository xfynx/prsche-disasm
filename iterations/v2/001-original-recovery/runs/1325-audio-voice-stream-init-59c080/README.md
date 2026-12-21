# Run 1325: audio voice stream init (`0059c080`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 6 mutations detected. Earlier attempts are preserved: 001 MASM rejected the bare function symbols (needed `offset`), 002 `flag-test` was not detected with empty callback stubs.

One 165-byte body at `0059c080..0059c124`, 51 instructions, indexed automatically as `FUN_0059c080`. It is the stream/note initializer declared run-locally by [Run1322](../1322-audio-voice-note-apply-599830/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `0fb463dce105d5132a494b8be9a2cf6dc2148a0c5ed8eea3e7e97bfa97c74beb`; the seven relocations are stored handler addresses, not calls.

## Recovered behavior

`void __cdecl audio_voice_stream_init_0059c080(std::uint32_t object, std::uint32_t format, std::uint32_t flags)`.

- Stores `0059be00` at `object+4` and clears `object+0x10`, `+0x14`, `+0x1c`.
- The third argument selects the base shape: `1` sets `object+0x20 = 1` and `object+0x22 = 4`; `0` sets both to zero and a count of `2`; any other value sets a zero `+0x20` and a count of `2`.
- The low bits of the second argument select the handler stored at `object+0xc`: bit 2 gives `0059d350`/`0059d140`, bit 4 gives `0059cd70`/`0059d040`, otherwise `0059cc60`/`0059cf70`, where the first of each pair is the nonzero third-argument path.
- Clears `object+0x22` dwords starting at `object+0x24`.

The symbol comes from the Run1322 measurement `audio_voice_stream_init_0059c080(object, format, flags)`. The body never reads the second argument's high bits as a value but does reload its low byte for the handler bit tests, while the third argument drives the base shape; the ABI declaration is unchanged.

## State ownership

Writes `object+4`, `+0xc`, `+0x10`, `+0x14`, `+0x1c`, `+0x20`, `+0x22` and the `+0x24` array. No globals and no calls.

## Unowned callees exposed by admission

None called. The seven stored handler addresses `0059be00`, `0059cc60`, `0059cd70`, `0059cf70`, `0059d040`, `0059d140`, `0059d350` have no registry owner or tree definition and are proof-only transport here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-0059c080-1325/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected** (`format-select`, `format-branch`, `field-count`, `format-bit-test`, `clear-cursor`, `clear-value`). Four x87 control words cross 20 scenarios with all three base shapes, second-argument bit combinations and varied third-argument low bytes. Each case compares the whole arena (object fields and cleared array), return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. Attempt 002's undetected `flag-test` was retuned as `format-bit-test` with distinct callback stub bodies and detected in attempt 003.
