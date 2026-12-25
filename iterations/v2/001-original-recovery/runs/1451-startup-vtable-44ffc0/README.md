# Run1451: startup-vtable body 0044ffc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for the six callees.

One unindexed 76-byte body at `0044ffc0..0045000c`, the `005b3604` slot of
`startup_vtable_005b3600`. [Scope evidence](scope-evidence.json) pins the
instructions, the body hash and the six relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1451-supplement.jsonl).

## Recovered behavior

`void __fastcall vtable_slot_0044ffc0(void* self, void* unused, int arg0, float arg1)`
with `ret 8`: builds a frame, converts the float argument to an integer with
`fld`/`fistp`, then chains six callees, passing the receiver and both converted
arguments through registers and stack slots. `self` is only forwarded.

## State ownership

No registry owner and no canonical `porsche/` declaration. Six unowned callees
would be exposed by admission: `0044fe70`, `00443250`, `00443270`, `0044fe90`,
`004432a0`, `00466a90`. The candidate header
`application_context_core_candidate.hpp` names `0044fe90` as
`application_core_effect_0044fe90`, but `dumpbin /symbols` on the admitted build
library defines neither that symbol nor any of the six, so the packet uses
run-local declarations rather than the compile-only candidate header.

## Native proof

Attempt 005 re-proved this body after aligning `startup_vtable_callee_00466a90` to the true 3-argument fastcall ABI proved by Run2122 (`int __fastcall(void*, void*, const void*)`, `ret 4`), adding the stack argument to the header and fixture stub (and logging it). Attempt 004 remains preserved as the prior 2-argument proof.

Attempts 003 and 004 aligned the two corrected callee declarations with their
proved providers: `0044fe70` is `void* __fastcall(void*, void*, std::uint32_t, std::uint16_t)`
(Run1937) and `00443270` is `int __fastcall(void*, void*, int, int, int, int)` (Run1906).
Attempt 003 was a preserved compile failure (fixture parameter `word` shadowed the log helper);
attempt 004 PASS (80 `/Od` + 80 `/O2`, 2/2 mutations detected). The original short declarations
mangled to obsolete unresolved spellings in the chain.

[Config](native-config.json), [fixture](native-fixture.cpp.in),
[attempt 005 receipt](../../../../../local/experiments/v2-startup-vtable-44ffc0-1451/005/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **2/2 mutations detected** (attempt 005).
Attempt 001 is a preserved failure: the fixture defined the callee stubs with an
`int` return while the generated header declared them `void`, so the fixture did
not compile. The header was corrected. No control was dropped; the two kept
mutants change the second forwarded argument and the x87 conversion store.
