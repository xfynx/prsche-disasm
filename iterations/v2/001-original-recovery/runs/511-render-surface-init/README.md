# Run511: surface bounds and initialization

Native004 PASS at `/Od` and `/O2`:271,360 cases /225,280 virtual events per
variant,542,720 comparisons /450,560 events total. All15 mutations detected.
Passed source/header/config/fixture/scope/ownership/index inputs are frozen.

Two complete originals/759B:00538da0/732B initialization and00556d00/27B signed
dimension getter. scope.json records raw SHA/bytes/instructions, original driver
vtable evidence, six-word ABI and FP boundaries. The getter is absent as an
indexed function entry; original-index-supplement.json records its completeRET8
and both005bc3f0/005bc41c vslot+18 references. Cached469 driver constructors and
503/506 tracing are reused. Driver construction itself remains deferred.

Initialization reads canonical movie-service0069ed0c, then its driver word and
the driver's actual vtable+18. The generic indirect call transports ECXdriver,
output-width and output-height pointers, with calleeRET8. No fixed function
identity replaces this virtual call. The common real target converts signed
canonical496 texture width/height via FILD/FSTP32; height reload follows the first
output write, preserving aliases with those original global cells. The496
constructor's existing six-word prototype is correct and needs no repair.

The implementation uses ordinary C++ clipping/field layout with bounded x87
operations and explicit10B extended temporaries. FNSTSW C0/C3 masks preserve
unordered behavior. Right, clipped height, half height, center Y and delta Y
retain their original FLOAT32 spill boundaries; bottom, clipped width, half
width and center X retain extended intermediates where required. Opaque words
at+1e8/+1ec are copied as bits. Object gaps are preserved; no convenience null
guards or new writable owners are introduced. Unmasked-fault timing and
concurrent observation of intermediate stores are outside this proof domain.

The only new original storage is readonly half005b23f0/4B (3F000000). The actual
382 rectangle_zero_005b23f8 owner is linked/reused. ownership-search.json scans
507's actual277 compiler roots and quoted headers plus pending504/506/508/510:
838 files, no previous half owner. Native setup checks both loaded scalar words
against the pinned raw original and verifies readonly mapped protection.
Canonical movie storage is linked from game_setup_globals.cpp; fixture transport
views of texture dimensions reuse the original496 symbol contract. No fixture
provider enters the production graph.

The oracle covers full original initialization with the actual raw getter and
alternate callbacks. A naked recorder independently verifies ECX, two adjacent
output pointers and nestedRET8 through outer stack/nonvolatile checks. Callbacks
edit object/driver/global state and x87 precision/rounding controls. The sweep
crosses48 finite/special/cancellation scenes,4 unaligned receivers, core/float2
facades, PC24/53/64, all rounding modes and depths0..5. Direct getter cases cross
signed dimension extremes, output/global exact/partial aliases and depths0..7.
Another4096 deterministic finite scenes exercise clipping/scale adjustments.
All1024 object/guard bytes, global/driver/resource state, callback pre-state,
used getter EAX and x87 control/status/tag/occupied80-bit values are compared.
Empty register payloads and instruction/data addresses are excluded.

Mutations detect wrong half, signed conversion, cached height across an alias,
wrong virtual slot, unordered/clamp/area masks, premature32-bit spills, metadata
and adjustment defects. A bottom spill changes clipped height1 to0 at PC53 for
height1 plus Y16777216; a cached-height mutation fails the original global alias.
003 ordinary comparisons pass but dropping onlyC3 from the bound-clamp mask
survives;004 retains the named mask check using the material omitted-C0 variant.
001 preserves a reserved ASM parameter-name error;002 a raw-zero relocation
count error;005 a missing-return compile error after the ABI change;006 an
ESP/ABI mismatch in the fixture for kind=1. Attempt 007 (receipt
`local/experiments/v2-render-surface-init-511/007/receipt.json`) PASS re-proves
the corrected fastcall ABI for `render_surface_init_bits_00538da0`:
`unsigned int __fastcall(void* surface, void* unused_edx, uint width,
uint height, uint x, uint y, uint opaque1e8, uint opaque1ec)` with `ret 0x18`,
matching Run2007's direct call; the `__cdecl` display facade is retained and
calls the fastcall provider. The original void-semantics function leaves
non-zero leftover EAX on its non-empty path from FNSTSW; no caller uses that
EAX (Run2007's sole caller Run1658 ignores it), and the fastcall provider
returns 0u on all exits. This residual return register is recorded as outside
the observed caller contract.

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/511-render-surface-init/native-config.json --attempt 4
```

Receipt: local/experiments/v2-render-surface-init-511/004/receipt.json.
coff.json rechecks223 input pins/245 outputs and records strong/undefined
providers. Integration adds render_surface_init_511.cpp and this include path;
coordinator owns registry/CMake/shared build/audit. Actual driver providers,
unmapped/null/failing producers, unmasked FP faults, concurrency and live
startup/display/gameplay remain open.
