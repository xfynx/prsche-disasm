# Recovery status

Updated 2026-12-20. The latest shared build is [Run1128](iterations/v2/001-original-recovery/runs/1128-transform-admission/README.md): 675 compiled sources, **25 unresolved names / 27 references**, no executable - the second frontier reduction of the session, closing the transform dispatch `0055a930` through its 24-TU cluster. Runs1038-1132 proved the cluster bodies and Run1128 admitted them after a measured declaration reconciliation (50 -> 25 names). The audit passes with 17,256 native cases, 502 mutations and 1,611 source pins.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,521 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,251 indexed addresses have no registry entry.** Another 177 registered addresses fall outside the automatic entry list. The registry contains 1,699 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run1023 audit](iterations/v2/001-original-recovery/runs/1023-session-record-link/validation.json) verifies thirteen native batches (6,710 cases, 105 mutations) and 1,463 source pins against 601 compiled sources. This is not a successful link. Startup, renderer and gameplay remain unverified.

Current blockers include the audio backend 00589fe0 and the session names 005a2a10, 005a1060 and 0049f160.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
