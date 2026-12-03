# Run912: sky row descriptors and submission

Recovers the four real row helpers called by Run910: `00468410..00468436` (39B), `004687c0..004687e1` (34B), `004687f0..00468829` (58B), and `00468830..00468869` (58B), 189 original bytes total. [Scope evidence](scope-evidence.json) pins the original ranges, hashes, callers, field calculations and ABI. All entries already exist in the automatic index and have no registered owner or body overlap.

The setters sign-extend their byte selectors/stride and retain 32-bit index arithmetic. They store the count first, then reread the selector and cell pointer before storing the data pointer; the first store can itself change those fields. Draw submission replaces requested `0xffffffff` with the stored default, skips zero, and otherwise forwards cells, the opaque dispatch word and count through device virtual slot 1.

[Native validation](validation.json): PASS, 102 cases (51 each at `/Od` and `/O2`), 6/6 detected mutations. The shared runner compares copied original instructions against C++, including complete arena bytes, signed selector/stride extrema, negative rows, valid wrapped indices, targeted self-overlap, zero/default counts, device call arguments, ESP and nonvolatile registers. Receipt: `local/experiments/v2-sky-row-submission-912/001/receipt.json`.

## Boundary

Standalone proof of real descriptor updates and submission dispatch. Computed cells must be valid; this packet does not infer producer bounds or allocation guarantees. The device endpoint remains controlled, not a recovered renderer. No game storage, registry row or shared-game source is added.
