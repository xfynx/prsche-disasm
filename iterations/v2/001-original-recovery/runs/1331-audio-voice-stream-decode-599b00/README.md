# Run 1331: audio voice stream decode (`00599b00`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 5 mutations detected. Earlier attempts are preserved: 001 dropped the non-material `constant-gate` control, 002 dropped the non-material `doubled-value` control until the scenarios reached the second-candidate selection.

One 283-byte body at `00599b00..00599c1a`, 116 instructions, indexed automatically as `FUN_00599b00`. It is the decode callee of `00599c20` from [Run1329](../1329-audio-voice-stream-consume-599c20/README.md). [Scope evidence](scope-evidence.json) pins every instruction and body hash `a5e8250df44af02861af8697888e07683c174c4096b826e866db4098897d85bd`; the five relocations are absolute references to the two float constants `005b24a8` (1.0) and `005b23f8` (0.0).

## Recovered behavior

`std::int32_t __cdecl audio_voice_stream_decode_00599b00(std::int32_t value, float factor, std::uint8_t** byte_position, float* accumulator)`.

The body keeps a running 80-bit value on the x87 stack and produces two candidate residuals from `value`, `factor`, the byte at `*byte_position` and `*accumulator`:

- It computes `weighted = value * factor` and `first = value + *accumulator - weighted`.
- It builds the second candidate as `(2*value - whole) + *accumulator - 2*weighted` when `factor` compared with 1.0 sets carry, otherwise `(whole + value) + *accumulator - weighted`, where `whole = value/2 + byte` (arithmetic shift, truncating toward negative infinity).
- It compares the magnitudes of the two candidates and stores the nearer one to `*accumulator`. When the first candidate wins it advances the byte cursor by one and returns zero; when the second wins it advances by one or two bytes and returns the negated `whole`, or stores the first candidate at the second-winner continuation in the carry path.
- `EBX`, `ESI` and `EDI` are preserved; the x87 stack returns to empty.

The symbol comes from the Run1329 measurement of its caller. The body reads four stack arguments and returns an int, so the declaration is the cdecl four-argument form.

## State ownership

Reads `*byte_position` and `*accumulator`, advances the byte cursor, and writes the selected residual to `*accumulator`. Reads the two float constants without writing them. No other memory.

## Unowned callees exposed by admission

None. The body contains no calls.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-voice-00599b00-1331/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`doubled-value`, `half-index`, `byte-source`, `doubled-factor`, `negative-result`). Four x87 control words cross 20 scenarios with values from -6 to 6, six factors including 0, 0.75, 1.0, 1.5 and negatives, varying source bytes and accumulator signs, and one scenario per five with a zero source byte so both candidate selections occur. Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

- `constant-gate` (`fcomp [1.0]` to `fcomp [0.0]`): both candidates were compared but the second was never selected in the original scenarios, so no state changed. Replaced by `doubled-value`.
- `doubled-value` in attempt 002: the second candidate was still never selected because the large source bytes dominated the magnitude comparison. The fixture now zeroes one source byte per five scenarios, and the control is detected in attempt 003.
