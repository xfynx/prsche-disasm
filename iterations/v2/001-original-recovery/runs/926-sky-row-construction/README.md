# Run926: sky row construction and setup

Recovers two original bodies, **475B**: constructor `00468310..0046840f` (256B, ECX receiver, seven stack DWORDs, RET28, EAX=self) and setup `00468630..0046870a` (219B, ten stack DWORDs, RET40). The second entry is **not another constructor returning self**: all three indexed callers ignore EAX. Porsche.exe SHA256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

[Source](sky_rows_926.cpp), [declarations](sky_rows_926.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json). Coordinator owns this packet and acceptance/publication; frozen earlier runs remain unchanged.

## Original evidence and behavior

Start at the [original binary index](../../../../../research/binary-index/README.md), complete indexed extents and retained raw assembly for [construction](original-00468310.asm.txt) / [setup](original-00468630.asm.txt). The unresolved sky parent `0045adf0` calls these entries at `0045b1a2` / `0045b236`. All 14 direct E8 targets and the sole HIGHLOW operand at `0046836b` are byte-checked before native transport. Independent review also checked setup callers `0045bb82` / `0045c2c3` and their unused return contract.

- Construction sparsely initializes the original fields and byte selectors, preserving unknown bytes. Allocate a 12B group node, retain the null-node branch, initialize its two words and group-table identity, then reread signed byte stride/extra to compute wrapping `(stride*rows+extra)*8`. There is no invented array failure guard.
- Create/append passes `0x8008` and `0x8009` with subkind0/flags32. Descriptor pointer stores precede count stores. The table and signed selectors are reread between these stores, so an overlapping first write can redirect the next one. First count is wrapping `extent<<4`; second count retains the supplied bits. Final row/default counts use captured stack inputs, not helper-mutated object fields.
- Setup forwards `(index,source,a,b,c,enabled)` to canonical `00468440`, creates/appends `0x800d`, `0x800c`, then0, writes the two additional descriptors through wrapping signed-byte stride/index arithmetic, and finalizes the reread current group. The receiver is reloaded after pass creation and before append/finalization. No setup EAX value is promised.

## Ownership and native proof

The current 1,636-row registry, explicit body ranges and indexed extents have no overlap with either entry. The full Run914 compiler closure is checked (521 roots, 984 files, no missing quoted includes). Existing [Run737](../737-scene-pass-children/README.md) pass providers and [Run738](../738-scene-blur-stage-child/README.md) stage provider are imported through their actual declarations, including the pointer-typed stage overload. Canonical allocator and pass/stage source hashes and actual shared COFF are pinned; no provider is copied or redefined by production code.

Existing group identity `005b3c94` is already used as a raw token by earlier canonical group lifecycle sources. This packet imports an **extern-only transported host identity**, not a new game table definition. Two original DWORDs (`0044c380`, `0053f1b0`) are pinned without inferring broader table extent or implementing either slot. Fixture token storage is not a game owner. No new readonly or mutable storage is introduced; correct host table ownership remains an integration gate.

[Validation](validation.json): authoritative attempt002 PASS, **128 comparisons**, 64 per `/Od` and `/O2`, **14/14 material controls detected**. The [fixture](native-fixture.cpp.in) executes both complete original bodies; only heap/pass/stage boundaries and the stored table identity are transported. It does not substitute an algorithm for either new body.

Compare whole 32KiB arenas, unknown receiver/node bytes, ordered calls and intermediate receiver snapshots, allocation sizes, exact forwarded arguments, constructor self return, stack cleanup, all nonvolatile registers, x87 status/control and two raw live extended values. Two CW settings exercise PC24/down and PC64/up without introducing an unrelated FP census. Cases cover signed byte extremes, wrapped row/index arithmetic, zero/large row counts, heap/child-induced field changes, null node under the explicit controlled append contract, node/self overlap, descriptor/receiver overlap, and first stores redirecting selectors or the table pointer. Stride reload order is additionally established by raw/source inspection; no separate stride-alias-only acceptance is claimed.

Controls detect unknown-state clearing, wrong dispatch input/stride/allocation extra, unsigned selector conversion, pass-kind/count-shift errors, stale selector/table/owner reads, incorrect stage forwarding and omitted finalization. Independent read-only review found no issue in this domain and rehashed all 192 input / 197 output pins, canonical ownership inputs and raw relocations. The [read-only auditor](audit-proof.py) reuses the existing shared native auditor.

Receipt: `local/experiments/v2-sky-row-construction-926/002/receipt.json`, SHA256 `8d29c0f8f575e6a77bf53d48741c10f57e11cd85c49f136542fef76688f7dac7`. Attempt001's `/Od` and `/O2` bodies passed, then Windows refused to launch a mutation executable whose name contained `dispatch` (`WinError740`). Attempt002 changes only control names to neutral words; no algorithm or case change was needed. This is a preserved launch failure, not an antivirus finding or differential algorithm failure.

## Boundary and next step

Bounded mapped arenas, single-threaded execution, DF=0 and the stated logged heap/pass/stage contracts only. Actual canonical child algorithms retain their earlier accepted proof domains; their **real composition is not re-proved by these controlled transports**. A null group passed to the controlled append endpoint is not a claim that the real append or live allocation-failure path is safe. Invalid pointers, arbitrary aliases, actual heap/device/pass implementations and group virtual dispatch remain outside this packet.

No registry/CMake/shared-build/frontier change; Run914 remains 521 TUs, 36 unresolved names /37 references, no EXE or gameplay acceptance. Next: compose these entries with the actual canonical pass/stage graph and a proved host group table when admitting `0045adf0`; remaining real noise and vertex algorithms still block that parent batch. Freeze this packet and keep later work in subsequent runs.
