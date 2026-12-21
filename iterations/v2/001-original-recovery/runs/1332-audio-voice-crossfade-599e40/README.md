# Run 1332: audio voice crossfade (`00599e40`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 5 mutations detected. Attempt 001 is preserved: the mutation named `first-gate` flipped the main loop gate and ran the copy past the fixture buffers, so it was replaced by `first-source` without changing the proof.

One 225-byte body at `00599e40..00599f20`, 79 instructions, indexed automatically as `FUN_00599e40`. It is the crossfade callee of `00599d10` ([Run1333](../1333-audio-voice-stream-publish-599d10/README.md)). [Scope evidence](scope-evidence.json) pins every instruction and body hash `10abc0e4b5f3c548309d4b293f4e038b8c77573a55d4117f8c84dfed3e189128`; the six relocations are absolute references to three floating-point constants (`005b24a8` = 1.0, `005b2624` = -1.0, `005b23f8` = 0.0).

## Recovered behavior

`void __cdecl audio_voice_crossfade_00599e40(void* source, void* source_end, void* destination, std::int32_t length, std::int32_t count)`.

- Reads the fifth argument as a signed count. A positive count keeps a ramp that starts at weight 1.0 and steps by `-1.0/length`; a non-positive count negates itself and uses a ramp that starts at 0.0 and steps by `+1.0/length`.
- First loop over the smaller of the count and the length: writes `destination[i] = source[i] + (source[i+1] - source[i]) * weight` and adds the step to the weight.
- Second loop for the remaining samples: writes `destination[length-1-i] = source[length-1-i] + (source_end[i] - source[length-1-i]) * weight`, continuing the same ramp.
- Returns nothing; `EBX`, `EBP`, `ESI` and `EDI` are preserved.

The symbol is chosen for the observed two-segment weighted blend; no earlier measurement named this body. The body reads five stack arguments and returns nothing, so the declaration is the cdecl five-argument form.

## State ownership

Writes only the destination floats. Reads the forward source, the source-end series and the three read-only FP constants. No globals are written.

## Unowned callees exposed by admission

None. The body contains no calls; the three data cells are constant-pool reads.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-audio-voice-00599e40-1332/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected** (`count-branch`, `step-divisor`, `first-source`, `first-loop`, `second-loop`). Four x87 control words cross 20 scenarios with lengths 0 through 7, signed counts clamped to the length, and non-periodic source and source-end series. Each case compares the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

`first-gate` (`jge` to `jl`) was dropped after Attempt 001 crashed with an access violation instead of a controlled divergence; `first-source` covers the same loop with an in-bounds read.
