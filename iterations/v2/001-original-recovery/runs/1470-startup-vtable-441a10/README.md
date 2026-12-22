# Run1470: startup-vtable body 00441a10

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.
[Native config](native-config.json) pins byte count and hash; the fixture carries
proof-only transport for twenty-five direct callees, three indirect vtable
methods and twenty-three absolute data cells.

One unindexed 2483-byte body at `00441a10..004423c3`, the `005b3624` slot of
`startup_vtable_005b3620`. [Scope evidence](scope-evidence.json) pins the 717
instructions, the body hash and the 86 relocations. The size comes from a
CFG-aware linear decode of SHA-checked raw PE bytes recorded in
[the supplement](../../../../../local/experiments/v2-startup-vtable-1470-supplement.jsonl);
the linear decode is contiguous and agrees with the CFG traversal (no gaps, 717
instructions, last instruction `ret 4` at `004423c0`), the previous indexed
function `00441800` ends at `00441a0d` and the next indexed function is
`004423d0` after 13 bytes of padding. No 3DNow! instruction is present.

## Recovered behavior

`void __fastcall vtable_slot_00441a10(void* self, void* unused, const char* name)`
with `ret 4`. It reserves `0xb4` bytes, saves four registers and takes `ebp=ecx`:

- an indirect `[self->vtable+8]` call, then `[self+0x47c]=1`. When `[0065b928]`
  is zero it queries `0044dfe0([self+0x480])` and clears the flag if bit 2 of
  byte `[result+1]` is set.
- it length-checks `name` against `005cdcec` through `005a1e10`; a zero result
  formats `005cdce4` into the stack buffer, otherwise it copies `name` into it.
- three format strings are registered through `0044d320`/`00440940`:
  `PCS1/PCS2/PCS3` when the gate is zero and `FEDU/FE  /FESH` otherwise.
- `00440050([00611614], buffer)` stores its result at `[self+0xf0]`; a zero
  result jumps to the `00442358` error path (formats `[0065b300]` through
  `005cdc28`, compares the buffer with `name` inline and calls
  `[self->vtable+4]` on a mismatch).
- otherwise the main path runs `00437850`, `00523e20`, `00523b50` lookups
  (three-dword vectors into `[inner+0x10e8]`, `[inner+0x10f4]` and
  `self+0x2b0`, refilled after the two name formats), `00523b00` and four
  `00523b20` float lookups into
  `[self+0x68..0x74]`, two `005a0fbf` name formats, an optional negation of
  `[inner+0x10e8]`/`[inner+0x10f4]` when `[0065742c]>0`, and a
  `0059f4c0`/`0059f870` hash-table walk. Bucket entries are filtered by their
  name word (`fs  `); matching entries grow the `self+0x84` vector through
  `004211d0`/`0046dae0`/`004237d0`, consult `00505820` or `004423d0`, then the
  body calls `[self->vtable+0x48]`, `004425b0` and `00442790` and scans the same
  buckets for `PdnB` and `Wndo`, accumulating an x87 product into `self+0x100`.
  It sets `[self+0x470]=1`, returns `al=1` and cleans 4 bytes.

## State ownership

No registry owner and no recovered definition of this slot, and its range
`00441a10..004423c3` overlaps no registered body range. Twenty unowned callees
would be exposed by admission: `00437850`, `00440050`, `00440940`, `004423d0`,
`004425b0`, `00442790`, `00447c50`, `0046dae0`, `00505820`, `00523ad0`,
`00523b00`, `00523b20`, `00523b50`, `00523e20`, `00532360`, `0059e720`,
`0059f4c0`, `0059f700`, `0059f870` and `005a1e10`. Five callees have registry
owners and are reused as canonical declarations: `004211d0`
(`application_context_member_storage_004211d0`) and `004237d0`
(`application_context_clear_004237d0`) from `porsche/application_context_base.hpp`,
`005a0fbf` (`formatter_entry_005a0fbf`) from `porsche/formatter_entry.hpp` and
`005a1e10` (`formatter_search_substring_005a1e10`) from
`porsche/formatter_search.hpp`. `dumpbin /symbols` on the admitted `a1051`
objects confirms that the build defines exactly those variants: `004237d0` is
`?application_context_clear_004237d0@porsche@@YAXPAXII@Z` (not the
`ApplicationCoreCallState&` candidate), and `005a0fbf` is the variadic
`?formatter_entry_005a0fbf@porsche@@YAHPADPBDZZ` (not the descriptor or
`005a4371` forms). Twenty-three absolute data cells are referenced:
`005b37c8`, `005cdad8`, `005cdc28`, `005cdc30`, `005cdc38`, `005cdc40`,
`005cdc4c`, `005cdc60`, `005cdc74`, `005cdc88`, `005cdc98`, `005cdca4`,
`005cdcb0`, `005cdcb8`, `005cdcc4`, `005cdcd4`, `005cdce4`, `005cdcec`,
`006115e8`, `00611614`, `0065742c`, `0065b300`, `0065b928`. No owner conflicts.
The body writes `[self+...]` (through `0x47c`), `[inner+...]` (through
`0x10f4`), the stack frame and the hash-table buckets; the fixture keeps all of
it in its arena.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative
[attempt 007 receipt](../../../../../local/experiments/v2-startup-vtable-441a10-1470/007/receipt.json):
**80 cases at /Od and 80 at /O2**, both variants PASS; **3/3 mutations
detected**. The kept mutants change the `005cdc38` format cell to `005cdc30`,
the `fs  ` name compare constant `0x73662020` to `0x73662021`, and flip the
`[0065b928]` gate branch (`jne` -> `je` at `00441a30`).

Attempts 001-006 are preserved failures. 001 failed to compile because
`004211d0`/`004237d0` were bound to local names instead of their canonical
declarations. 002 failed to compile on a `0059f870` return-type mismatch
(`int` declared, `void*` defined). 003 failed to link: the four canonical stubs
were not yet defined in the fixture. 004 and 005 raised an access violation at
`A5A5A5A5`: `0044d320` is called with three stack arguments at every site but
was declared with two, so each of the three calls leaked four bytes and the
final `ret 4` popped the fixture's stack fill. 006 passed both variants but the
x87 control (`fsub` -> `fadd` in the `PdnB` accumulation) was not detected: the
`PdnB`/`Wndo` scans exit on the first non-matching bucket entry, so that block
is not reached in the bounded fixture; the control was dropped rather than kept
as a false mutation.
