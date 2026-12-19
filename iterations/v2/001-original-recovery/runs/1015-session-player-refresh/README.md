# Run1015: session player refresh closure

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: 8 mutations detected.

Run1006 calls [00499520](session_player_refresh_1015.cpp) with the player pointer. Because 00499520 also reaches 00474420, 00474430, 004745f0 and 00474320, this packet covers the complete five-body closure: 00499520 (524B), 00474420 (13B), 00474430 (13B), 004745f0 (28B) and 00474320 (247B). [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation, caller and data consumer for the five automatic index rows.

## Recovered behavior

- 00499520 saves player+0x400..408, accumulates four sampled vectors into it, scales by the quarter scalar and then by the zero-check path either restores the saved vector or refreshes the sector axes at player+8. Road data come from the track root pointer `[00628bc0]+0xc` at segment stride 80: nine float fields copy to player+0x3b8..0x3d8.
- 00474420/00474430 call 00474320 and return sector+0xc / sector+0x18. 004745f0 returns the fallback vector when `[sector+0x28]` is null, otherwise the virtual sample at slot +0x18. 00474320 calls the virtual orientation and two samples, takes two cross products and conditionally normalizes into sector+0x18, setting cache byte +2.
- All original x87 order, signed byte tests and stack cleanup are retained; no C++ expression substitutes an x87 sequence.

## State ownership

One new owner: readonly fallback vector `session_player_fallback_vector_005bb2b0[3]` (12 zero bytes, raw PE bytes checked before relocation). Reused canonical `track_road_data_00628bc0` (Run664), `audio_coded_quarter_005b2468` (Run552) and `rectangle_zero_005b23f8` (Run382). No duplicate storage.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-session-player-refresh-1015/002/receipt.json): **480 cases at /Od + 480 at /O2 = 960 comparisons; 8/8 mutations detected**. Four x87 control words `037f/007f/027f/0b7f` cross 24 scenarios for each of the five bodies: cache states, null and populated sector pointer, orientation vectors including zero, sample indices, negative and positive segments, changed road root, nonfinite and extreme vectors. Each case compares the entire 64-KiB arena and unknown bytes, ordered virtual and vector calls, used pointer return, endpoint counts, x87 control/status/top and both live 80-bit registers, stack balance and nonvolatile registers.

The original bodies execute from their copied PE bytes after relocation of the recorded call and data operands; raw operands are asserted before patching. Attempt 001 is retained: the first patch lines used the relocation displacement offset instead of the call opcode offset, so the raw call identity check failed before any comparison. No algorithm or case changed.

Virtual orientation/sample providers and `vec3_cross_00532880` / `vec3_normalize_005328d0` are proof-only endpoints, so this proves bounded transport and the five bodies' own control flow, not the vector helpers' algorithms or live track geometry. No startup or gameplay acceptance.
