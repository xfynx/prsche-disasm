# Recovery status

Updated 2026-12-18. The latest shared build is [Run1000](iterations/v2/001-original-recovery/runs/1000-sky-session-link-wiring/README.md): 583 compiled sources, **26 unresolved names / 28 references**, no executable. Existing providers close `0045bf80` and `004058a0`; the link now names their remaining dependencies `005b3eb8` and `0040ca20` directly.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,470 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,302 indexed addresses have no registry entry.** Another 170 registered addresses fall outside the automatic entry list. The registry contains 1,641 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run1000 audit](iterations/v2/001-original-recovery/runs/1000-sky-session-link-wiring/validation.json) verifies the three-source build delta from Run999, unique COFF ownership, and the reused native receipts from Runs995 and 996. PASS covers the scoped integration and expected linker diagnostics, not a successful link. Startup, renderer and gameplay remain unverified.

The [active plan](iterations/v2/001-original-recovery/PLAN.md#accepted-sky-and-session-link-wiring-2026-12-18) tracks the unresolved `00589fe0` audio backend, the sky effect C vtable, and the session helper tick and its callees.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
