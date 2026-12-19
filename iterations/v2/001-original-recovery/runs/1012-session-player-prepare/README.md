# Run1012: session player preparation leaf

## Scope and original behavior

[Source](session_player_prepare_1012.cpp) recovers `00417190..00417250` (193 bytes), a direct Run1006 dependency, using its exact `void __cdecl session_player_prepare_00417190(void*)` declaration. Original Porsche.exe SHA256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Evidence](scope-evidence.json) pins automatic indexed extent, complete raw instructions and body hash, clear same-SHA registry entries/full ranges, state owners and PE loader-zero virtual tails.

Read self+0x52c before clearing byte self+0x7e. Bit0 writes raw zero to self+0x78 and returns; otherwise initialize self+0x78 to float 1000.0. For a signed-positive primary count, visit each primary-list pointer, calculate XZ `max(abs(dx),abs(dz)) + 0.25 * min(abs(dx),abs(dz))`, and retain the capped minimum. Preserve the original FCOM C0/FCHS treatment of unordered values, x87 extended temporaries, branch-dependent operand order, NaN propagation and each FSTP32 boundary; no C++ fabs/min substitution. The count is reloaded at each iteration boundary.

The original uses its caller argument slot as scratch for the previous self+0x78 bits, before every final distance comparison. A narrow naked ABI bridge forwards the actual caller stack-slot address to the C++ core; its writes are retained, including the final previous-minimum scratch bits. No original child calls or new unresolved functions.

## State ownership

No new mutable or readonly game storage. Reuse actual Run896 `session_ext_primary_count_005e8ae8` (int32) and `session_ext_primary_list_005e8e2c[64]` (void pointers); Run382 zero and Run552 quarter (`audio_coded_quarter_005b2468`, uint32 float bits `0x3e800000`). The proof compiles unchanged Run896 production source and checks its real initial count/list before any fixture reset. Quarter data are compiled from the unchanged canonical Run552 table include. Fixture-only zero transport is checked against raw original PE bytes before relocation, not admitted as another game owner.

Existing Run896 `active_list[64]` at original 005e8ac4 nominally overlaps primary_count005e8ae8. This leaf neither accesses active_list nor changes that earlier layout; the result reuses current canonical symbols and does not establish general original-VA aliasing across those previous owners.

## Native proof and handoff

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-session-player-prepare-1012/003/receipt.json): **480 cases at /Od + 480 at /O2 = 960 comparisons; 10/10 mutations detected**. Five x87 controls cover extended/single/double precision and upward/downward rounding. Cases cover flags, signed-negative/zero/1/2/4/64 counts, null skipped list, self/duplicate entries, signs, threshold/cap behavior, finite cancellation, subnormals, infinities and NaNs. Compare the entire 65-object arena, all list pointers/count, exact caller argument scratch bits, ESP/callee-saved registers, x87 status/control. Material mutations include an early float32 spill and restoring the original caller argument (the latter isolates the otherwise hidden ABI scratch write). All receipt input hashes verified after proof.

Attempts 001/002 are retained: 001 stopped at a transitive include missing from the unrelated full audio-kernel TU; 002 stopped at unrelated rectangle-render dependencies. Attempt 003 narrows readonly fixture transport while retaining unchanged production mutable owners. No reverse-engineering hypothesis was substituted.

Packet frozen after attempt 003. Coordinator owns shared admission, registry/build/audit and publication. Only the assigned Run1012 folder and matching local experiment were written; no commits or shared file edits. No full-game, live-list producer, startup or gameplay acceptance. Next: admit this zero-new-dependency leaf with the eventual frozen session closure, retaining the existing layout caveat.
