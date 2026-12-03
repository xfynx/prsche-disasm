# Run922: composed sky-block lifecycle

Coordinator-owned standalone composition of seven already recovered sky bodies, **2,110B**, and three canonical helpers, **271B**. No new function or data owner is introduced. Porsche.exe SHA256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

## Actual graph and evidence

Start at the [original binary index](../../../../../research/binary-index/README.md). [Scope evidence](scope-evidence.json) and [native configuration](native-config.json) pin the complete original bodies, readonly backing, current production sources and unchanged Run914 baseline. The [fixture](native-fixture.cpp.in) composes:

- [Run919](../919-sky-block-construction/README.md) constructor `0045dd90` with actual blend and row initialization.
- [Run916](../916-sky-block-update/README.md) updater `0045df50` with actual selector, blend and refresh.
- [Run920](../920-sky-selector-domain/README.md) selector `0045cef0` and unchanged blend `0045e160`, replacing rather than supplementing Run917's TU. The record18 view reuses the actual Run918 offset owner.
- [Run918](../918-sky-cached-refresh/README.md) refresh `0045e3d0`, pixel update `0045e550` and gradient address `0045cc20`.
- Actual rand-unit `005561d0`, CRT chop64 `005a0f98` and full [Run638](../638-render-seed-prng/README.md) PRNG `00538040`, including all six mutable state words. Candidate rand/CRT use the unchanged frozen canonical excerpts; the candidate PRNG compiles the complete canonical source through Run918's fixture-only private rename.

The oracle runs all ten raw original algorithm bodies, not candidate children. Every external E8 and absolute memory operand is checked before relocation. Original tables remain one contiguous raw 684B PE span, with original pointer identities independently checked. Production constants, records, index/pointer transport, full matrix, null sky globals and PRNG initial state are asserted before resets. Allocation and virtual-notification endpoints alone are controlled transports shared by both sides; no fixture provider enters the game graph.

## Bounded lifecycle proof

[Validation](validation.json): authoritative attempt002 PASS, **2,304 stage comparisons**, 1,152 each at `/Od` and `/O2`, **6/6 material controls detected**. Twelve scenarios cover all three types, zero/one/two alpha sources and equal-image early-out, under four RC modes and x87 PC24/53/64. Each performs eight ordered stages:

1. Construct an 8x8 block, blend and initialize 200 rows.
2. Empty-sky blend.
3. Nonempty-sky selection and activation.
4. Refresh with real row allocation/pixel/gradient children.
5. Continue refresh.
6. Supply the explicit input TTL=1 and refresh through lifetime exhaustion. Existing active rows may remain; this is not global deactivation or elapsed-wall-time proof.
7. Supply an empty sky and refresh through deactivation.
8. Blend after deactivation.

Compare whole object, block/200 rows, maps, images, masks, sky, gradient and six PRNG words after every stage, including unknown bytes/guards, accumulated ordered allocation/notification/PRNG sample logs, used constructor EAX, stack cleanup, all nonvolatile registers, x87 exception/condition flags/TOP and unchanged CW. Controls detect removal of constructor blend, activation flag, refresh edge, selector result, empty-sky blend and a lifetime arithmetic error. These are native differences, not build-only mutation successes.

Authoritative receipt: `local/experiments/v2-sky-block-lifecycle-922/002/receipt.json`, SHA256 `7f5da2dc969de050e3077d6964059a9918557bca3ec8a50f38aa88e3732afea1`. The existing read-only native auditor rehashed 189 inputs and 173 outputs. Attempt001 also passed and is preserved; attempt002 adds only the explicit TTL input. Independent Sol review decoded every raw original algorithm body, checked relocation and arena bounds, re-extracted all 19 body/data hashes and rehashed the complete receipt, with no findings in the declared domain.

## Boundary and next step

This closes the lower graph-composition gap for fixed valid mapped arenas, dimension8, centers4/4, types0..2, DF=0 and masked x87 exceptions. It does not expand the individual packets' arbitrary-pointer, alias, exception or live-device domains. It does not prove actual heap/virtual implementations, a parent constructor, live rendering, startup or gameplay. Opacity bodies compile with Run919 but are not credited as new graph coverage here.

No CMake, registry, shared-build or linker-frontier change. Run914 remains 521 TUs and 36 unresolved names /37 references, no EXE. Next: finish the immediate children of reachable `0045adf0`, then accept that parent and its complete canonical graph in one frozen shared batch. Keep this successful packet and its inputs frozen.
