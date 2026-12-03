# Run921: immediate sky-parent grid constructor

Recovers **one original body, 312B**, `00460d70..00460ea7`, reached at `0045b0b7` from the still-unaccepted `0045adf0` parent. Porsche.exe SHA-256: `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_grid_921.cpp), [header](sky_grid_921.hpp), [scope evidence](scope-evidence.json), [complete direct parent frontier](parent-dependencies.json).

## Accepted bounded behavior

- Original ECX receiver, three stack DWORDs `(dimension, tile, mode)`, RET12, EAX=self. The C++ fastcall transport reserves unused EDX and preserves exactly the original stack arguments. Both original RET12 exits are included; the existing automatic index extent is correct and needs no supplement.
- Store dimension at `self+8`, wrapping dimension+1 at `self+12`, then wrapping `dimension*dimension*4` at `self+0`. Call canonical cdecl `application_allocate_array_0059eff0` once, and store its returned pointer at `self+4`. Do not reinitialize fields mutated by allocation. Unknown bytes remain untouched.
- Mode **1** returns after allocation and before signed IDIV, even with zero tile or INT_MIN/-1. Other modes compute signed dimension/tile; quotient<=0 returns without output writes. A positive quotient produces square tile groups, each containing tile-by-tile cells when tile>0. Negative tile with a positive quotient still executes the outer loops but writes no indices.
- Output winding is upper-left, upper-right, lower-right, lower-left. Row stride is the captured dimension+1. Every index wraps to a byte, including the original low-byte signed IMUL products; grouping, truncating division and forward byte writes are preserved. No clamp, inferred divisibility precondition, null-allocation guard or invented initialization is added.

## Original graph and ownership

[Run892](../892-scene-flare-effects/README.md) dossiers supply the original assembly/decompilation; [the parent assembly](original-0045adf0.asm.txt) and [child assembly](original-00460d70.asm.txt) are retained locally to this packet. Every direct CALL in both bodies is independently matched against raw PE E8 bytes/displacements. The native oracle patches only the child's single original allocator CALL; no synthetic algorithm instructions replace the body.

The parent orders token parsing; two image resolutions/texture constructors; optional noise sources; block construction; one of two map-constructor branches; this grid constructor `(15,5,4)`; seven float conversions per input endpoint; vertex construction; blur state construction; a row constructor; image/alpha resolution; the second row constructor; opacity testing and blur commit. [Parent dependencies](parent-dependencies.json) records every repeated callsite and distinguishes registered canonical providers from standalone packets. Its exhaustive frontier completes the **selected two-constructor subset**, not a full frontier, listed in the earlier native-pinned scope evidence.

The 1,636-row registry, explicit full body ranges and automatic indexed extents have no overlap with this child. The complete Run914 closure is checked: **521 compiled roots, 984 files, no unresolved quoted includes**, and no existing child implementation. No new readonly or mutable storage owner. The canonical allocator header/definition are found through the closure, and the original checkout's actual Run914 application_alloc COFF is freshly rehashed against Run919's captured provider proof. No alternate allocator or accepted ABI changes are introduced.

## Native proof

[Validation](validation.json): **234 comparisons**, 117 at each `/Od` and `/O2`, **12/12 material mutations detected**. [Shared runner config](native-config.json) and [fixture](native-fixture.cpp.in) compare whole 0x110000-byte arenas and guards, arbitrary initial bytes, allocation size/order/intermediate fields, EAX/self, RET12 stack balance, EBX/ESI/EDI/EBP, x87 control/status and two live extended stack values. Cases include actual parent arguments, all small dimensions1..16/tiles1..6 with multiple modes, incomplete tile groups, signed negative quotients, both-negative arguments, wrapped sizes/byte indices, dimension257, allocator field mutation, output aliasing the receiver and receiver+4, and null output on no-write paths.

Authoritative receipt: `local/experiments/v2-sky-parent-constructor-921/002/receipt.json`. The [read-only proof auditor](audit-proof.py) reuses the shared native auditor and rehashes **181 input pins**, all outputs/logs, raw PE body and compiler dependencies. Attempt001 is preserved: its original/C++ comparisons passed, but a mode-predicate mutation reached divide-by-zero instead of the required divergence. Attempt002 changes only that mutation predicate to detect the wrong branch on the valid first case; no algorithm or baseline fixture revision was needed.

```powershell
py -3 iterations/v2/001-original-recovery/runs/921-sky-parent-constructor/audit-proof.py
```

## Remaining boundary and next step

This is standalone bounded child/ABI proof, **not acceptance of the 1,140B parent or composed sky graph**. Allocator behavior remains logged fixture-only transport, not a game provider or live heap claim. Mapped sufficiently sized output/receiver arenas, DF=0 and bounded loops are the domain. Invalid pointers, insufficient output, huge loops, mode!=1 divide faults and arbitrary cross-field aliases outside the tested receiver overlaps remain outside it. Unmasked faults and concurrent mutation are not admitted.

The exhaustive direct-parent remainder is **five bodies**: noise constructor `0045e680` (275B), vertex constructor `0045e8e0` (765B), row constructors `00468310` (256B) and `00468630` (219B), and original float conversion `005a21b8` (87B). `005a2210` is already registered to canonical formatter_text, not a missing strncmp implementation. These direct bodies and their transitive algorithms/ABIs must be proved or bound before parent acceptance; standalone child composition remains a separate check. Start with the float conversion/vertex pair or either independent row constructor, then return to the parent.

No registry, CMake, root-plan, shared build or linker-frontier change; no EXE/startup/rendering/gameplay claim. Coordinator owns integration/publication. No commit or push was made by this worker.
