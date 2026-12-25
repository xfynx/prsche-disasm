# Run2070: startup layer 0047d610

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 152 body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only string transport. Attempt 001: **PASS**, 160 comparisons at /Od + /O2 and 6/6 material mutations.

One 152-byte body at `0047d610..0047d6a7`, the build-2036 unresolved symbol `?sink_0047d610@porsche@@YAPAXPAX@Z` (`void* __cdecl sink_0047d610(void*)`). Header symbol confirmed with dumpbin: `?sink_0047d610@porsche@@YAPAXPAX@Z`.

## Recovered behavior

`p` is the first stack argument (cdecl, plain `RET`, result in EAX). The first loop advances while the byte is ASCII alphanumeric (`0-9`, `A-Z`, `a-z`) or one of `;`, `}`, `=`, `:` (comparisons are signed byte compares); it stops at `{` or any other byte. It then skips that byte with `inc eax`, sets the brace counter `edx=1`, and the second loop advances over the same set plus `{` (also accepting `}`), incrementing `edx` on `{` and decrementing on `}`, and returning when `edx` reaches zero or the byte is outside the accepted set. `EAX` points at the returned cursor. No calls, no data cells, no globals, no writes.

## State ownership

None. The body is call-free and data-free; the fixture owns only the read-only arena string and the argument slot.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0047d610-2070/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios with signed-byte, delimiter, brace-nesting, early-zero and terminator cases. Each case compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Dropped controls: `lower-bound`, `upper-bound`, `digit-low` and `first-brace` had non-unique anchors (the bounds appear in both loops and the `{`/`_045` pair twice), so only unique-anchor mutations were kept. Not admitted: no startup or gameplay acceptance; nothing is exposed by admission.
