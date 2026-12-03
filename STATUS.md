# Recovery status

Updated 2026-12-04. The latest audited shared build is [Run914](iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/README.md). The latest standalone continuation is [Run917](iterations/v2/001-original-recovery/runs/917-sky-select-and-blend/README.md), [Run918](iterations/v2/001-original-recovery/runs/918-sky-cached-refresh/README.md) and [Run919](iterations/v2/001-original-recovery/runs/919-sky-block-construction/README.md).

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,466 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,306 indexed addresses have no registry entry.** Another 169 registered addresses fall outside the automatic entry list. The registry contains 1,636 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

Run914 compiles 521 translation units across eight projects. It replaces the two canonical scene TUs with [Run913's extended-x87-return corrections](iterations/v2/001-original-recovery/runs/913-trig-extended-abi/README.md), retaining all other bodies and storage. Both actual shared-build trig leaves match the original 13 bytes after the verified tau relocation. The Win32 link remains **36 unresolved names / 37 references**, with no new names; audit PASS: 392 native cases, 38 mutations, 1,293 pins. No executable; startup/gameplay remain unaccepted. [Shared audit](iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/validation.json)

Runs917-919 prove eight lower sky bodies (1,820B, 16,036 native comparisons, 50/50 mutations), including real selector, blending, cached refresh, pixel/gradient children, block construction and opacity. Original unusual retry/opacity behavior is retained; the constructor composes the actual new blend. The selector's mapped out-of-table record18 path remains outside its bounded proof. Parent constructors, live rendering and sky game integration remain open. These standalone packets do not change registry counts or Run914's linker result.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the scene/sky, network and camera-transform blockers. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs, external-port smoke results and earlier checkpoints.
