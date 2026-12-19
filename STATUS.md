# Recovery status

Updated 2026-12-20. The latest shared build is [Run1018](iterations/v2/001-original-recovery/runs/1018-session-track-link/README.md): 597 compiled sources, **28 unresolved names / 30 references**, no executable. The session helper `0040ca20`, player refresh `00499520` and track relocate `00474440` closed; the last admission exposed `00481400` and the frontier stayed level. The audit passes with 6,230 native cases, 94 mutations and 1,455 source pins.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,521 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,251 indexed addresses have no registry entry.** Another 177 registered addresses fall outside the automatic entry list. The registry contains 1,699 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run1018 audit](iterations/v2/001-original-recovery/runs/1018-session-track-link/validation.json) verifies eleven native batches (6,230 cases, 94 mutations) and 1,455 source pins against 597 compiled sources. This is not a successful link. Startup, renderer and gameplay remain unverified.

Current blockers include the audio backend 00589fe0 and the exposed session names 00481400, 005a2a10, 005a1060 and 0049f160.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
