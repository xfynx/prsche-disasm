# Recovery status

Updated 2026-12-04. The latest audited shared build is [Run914](iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/README.md). The latest standalone continuation is [Run920](iterations/v2/001-original-recovery/runs/920-sky-selector-domain/README.md), [Run921](iterations/v2/001-original-recovery/runs/921-sky-parent-constructor/README.md) and [Run922](iterations/v2/001-original-recovery/runs/922-sky-block-lifecycle/README.md).

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,466 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,306 indexed addresses have no registry entry.** Another 169 registered addresses fall outside the automatic entry list. The registry contains 1,636 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

Run914 compiles 521 translation units across eight projects. It replaces the two canonical scene TUs with [Run913's extended-x87-return corrections](iterations/v2/001-original-recovery/runs/913-trig-extended-abi/README.md), retaining all other bodies and storage. Both actual shared-build trig leaves match the original 13 bytes after the verified tau relocation. The Win32 link remains **36 unresolved names / 37 references**, with no new names; audit PASS: 392 native cases, 38 mutations, 1,293 pins. No executable; startup/gameplay remain unaccepted. [Shared audit](iterations/v2/001-original-recovery/runs/914-trig-extended-abi-integration/validation.json)

Runs920-922 close the selector's mapped record18 omission, prove the 312B grid-index constructor, and compose seven real lower sky bodies with the canonical PRNG. Together they pass 4,731,978 native comparisons and 25/25 material controls; the selector exhausts all low-word samples for types0..2 across RC/PC settings. Existing original retry/opacity behavior and unknown state remain intact. The reachable parent still needs noise, vertex, row and numeric-parser children; live rendering and game integration remain open. These standalone packets do not change registry counts or Run914's linker result.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the scene/sky, network and camera-transform blockers. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs, external-port smoke results and earlier checkpoints.
