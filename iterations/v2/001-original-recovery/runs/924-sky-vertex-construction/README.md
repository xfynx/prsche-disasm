# Run924: bounded BasicSky scroller construction

Implements the **765B original constructor** `0045e8e0..0045ebdc`, immediately called by parent `0045adf0` at `0045b14f`. Module SHA-256: `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_924.cpp), [header](sky_vertex_924.hpp), [scope evidence](scope-evidence.json), [original assembly](original-0045e8e0.asm.txt). **Three child algorithms are controlled transports here, not accepted composition.**

## Original body and ABI

Original ABI: ECX=self, four stack DWORDs `(dimension, tile, layers, parameter_records)`, RET16, EAX=self. The C++ fastcall transport reserves unused EDX and preserves exactly those stack arguments. The indexed 765B extent includes the final RET16; no index supplement is needed.

- Perform the original sparse initialization, including the two three-record groups with 24B stride and only four DWORDs cleared per record. Preserve their holes and all other unknown receiver bytes. Store the base vptr, wrapped dimension+1, fixed fields 0x20/4 and random cursor; make **13 actual canonical random-unit calls** and binary32 stores; then store the derived vptr and zero only bytes `0x70..0x74`.
- Call parameter child `0045f1b0(self, records)` before reading the mutable dimension-plus-one field. Square it with wrapping32, store the vertex count, and allocate `count*layers*8` bytes through the canonical array allocator. After allocation reread both the live layer limit and each layer's stride count; store the original pointer arithmetic into receiver slots.
- Resquare the current dimension-plus-one for three count/pointer pairs. Allocate their arrays in original order, rereading the second and third count fields between calls. Make the fifth allocation using the **captured stack dimension's** wrapping square*4; this dimension is not replaced by a child-mutated receiver field.
- Clear the original sparse 12 DWORDs. For each of three pair arrays use signed-positive count gating and forward two-DWORD stores, rereading the pointer before the second word and the count after each pair. A receiver-overlap case makes the second store reduce its own count; the original single-iteration result is preserved.
- Call reset `0045f3c0`, then generator `0045ec40`, then reread the index-buffer pointer from the receiver. The tail uses captured dimension/tile, signed IDIV, tile grouping and wrapped byte winding exactly as the separate grid constructor proved in [Run921](../921-sky-parent-constructor/README.md). No division guard, clamp, allocator-null guard, guessed child algorithm or extra initialization is introduced.

## Graph, RTTI and canonical state

[Run892](../892-scene-flare-effects/README.md) supplies the retained original dossier. All direct CALL instructions are independently matched against the shipped PE's E8 bytes/displacements. The oracle uses the entire original 765B body, relocating only original calls and the two vtable identities. It composes the actual original 39B random-unit body against [the frozen canonical expression excerpt](canonical-rand-excerpt.cpp) on the C++ side. The lower PRNG-word producer, allocator and three algorithm children are fixture-only endpoints.

Raw MSVC COL/type-descriptor decoding establishes **two slots each**, not three:

- `005b3f1c..005b3f23`: `Scroller_Base`; COL at `005c47a0`, type descriptor `005cf338`, slots `005a1056` and `0045e8c0`.
- `005b3f28..005b3f2f`: `Scroller_BasicSky`; COL at `005c47f0`, type descriptor `005cf358`, slots `0045f0a0` and `0045ebe0`.

The intervening `005b3f24` is the derived COL cell; the following `005b3f30` is scalar data, not a third slot. These are **typed extern-only production boundaries**. The fixture retains and checks the exact two raw cells of each table before vptr normalization; no new game table storage or virtual-slot implementation is supplied or accepted.

All 1,636 registry rows, explicit full body ranges and indexed extents have no overlap with this constructor. The complete Run914 closure is searched: **521 compiled roots / 984 files**, no unresolved quoted includes and no existing constructor, three child or vtable owner. Canonical allocator and rand bindings are found throughout that closure. The original checkout's actual application_alloc COFF is freshly rehashed against Run919's captured provider proof. No new readonly or mutable game storage owner and no accepted ABI changes.

## Native checks

[Validation](validation.json): **248 original/C++ comparisons**, 124 per `/Od` and `/O2`, and **17/17 material mutations detected**. Authoritative receipt: `local/experiments/v2-sky-vertex-construction-924/001/receipt.json`; the first attempt passed. [Config](native-config.json), [fixture](native-fixture.cpp.in), [read-only auditor](audit-proof.py).

Whole 0x80000-byte arenas/guards and ordered full-receiver snapshots at every PRNG, allocation and child endpoint are compared, together with used EAX/self, RET16 stack cleanup, EBX/ESI/EDI/EBP, x87 control/status/TOP and one live extended stack value. The actual parent's `(15,5,1)` call is included. Cases cover layers -1..3, dimensions1..12 and tiles1..3, incomplete groups, byte-index wrapping, signed-negative dimensions/divisors, wrapped signed-negative array counts, zero-size/no-write paths, harmless null allocations, allocator/parameter child field mutation, overlapping arrays, zero-loop receiver/count overlap, and last-child pointer changes. Two control words exercise PC24/RC-down and PC64/RC-up; broader random-unit proof is reused, not replaced by a new FP census.

Mutations independently detect unknown-field clearing, wrong vptr, random count/store offset, parameter/reset/generator omission, layer stride/limit, stale square and allocation sizes, zero-pair/count behavior, wrong captured dimension, stale grid pointer and index winding. The shared read-only auditor rehashes **205 input pins**, all outputs/logs, raw PE/data bodies and compiler dependency closure.

```powershell
py -3 iterations/v2/001-original-recovery/runs/924-sky-vertex-construction/audit-proof.py
```

## Explicit remainder

This is bounded constructor body/call-transport proof, **not acceptance of parameter-record interpretation or live scroller geometry**. Unrecovered children remain `0045f1b0` (523B, calls canonical extended trig), `0045f3c0` (172B, additionally calls unproved `0045ee80`), and leaf generator `0045ec40` (248B). Prove those algorithms and compose them before admitting this constructor through `0045adf0`. Virtual slots, parameter-record aliasing/data validity and the complete parent remain unaccepted.

Domain: mapped sufficiently sized receiver/array arenas, bounded signed loops, DF=0 and the stated controlled transports. Invalid pointer/null dereferences, division faults, huge writes/loops, cross-field aliases outside the tested overlap cases, arbitrary child implementations, live heap/device effects, concurrency, startup/rendering and gameplay are outside it. Unknown state is preserved rather than zeroed for convenience.

No registry, CMake, root-plan, shared-build or linker-frontier change. Frozen Run921 is untouched. Coordinator owns acceptance/integration/publication; this worker made no commit or push.
