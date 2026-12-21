# Run 1309: audio mixer node unlink (`00596d10`)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the byte count and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 003: **PASS**, 4 mutations detected. Attempts 001 and 002 are preserved crashes from empty-list scenarios that the original body cannot accept.

One 52-byte body at `00596d10..00596d43`, 25 instructions. [Scope evidence](scope-evidence.json) pins every instruction and body hash `f2d157c17477e6ab9a3c969ed5958b0e6ff772e962ce0fa535b453a1de4f81b8`; it has no relocations and two exits.

## Recovered behavior

`void __cdecl audio_mixer_unlink_node_00596d10(std::uint32_t* head, std::uint32_t node)`.

- Reads `first = *head`. If `node == first`, writes `*head = first->next` and returns.
- Otherwise walks `cursor = first` while `cursor->next` is non-null and not `node`, then unlinks only when `cursor->next == node` by writing `cursor->next = node->next`.
- The body dereferences `*head` unconditionally, so a null head cell is outside its domain; the fixture keeps the list non-empty.

## State ownership

No globals. The head cell and every list node are caller-owned state in the fixture arena; each node carries a link word, a marker and a payload word.

## Unowned callees exposed by admission

None. The body makes no calls and reads no global.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-audio-mixer-00596d10-1309/003/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios with list lengths 1..5, three head-cell placements, and targets that are head, middle, tail, absent or null. Each case compares the whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Dropped controls

None. All four planned mutations (head-branch condition, head store, scan comparison and unlink store) were material and detected.
