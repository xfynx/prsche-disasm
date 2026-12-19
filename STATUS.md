# Recovery status

Updated 2026-12-20. The latest shared build is [Run1021](iterations/v2/001-original-recovery/runs/1021-session-track-ring-link/README.md): 599 compiled sources, **28 unresolved names / 30 references**, no executable. The session helper `0040ca20`, player refresh `00499520`, track relocate `00474440` and ring search `00481400` closed; each admission so far exposed the next callee, so the frontier stays level. The audit passes with 6,550 native cases, 100 mutations and 1,459 source pins.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,521 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,251 indexed addresses have no registry entry.** Another 177 registered addresses fall outside the automatic entry list. The registry contains 1,699 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run1021 audit](iterations/v2/001-original-recovery/runs/1021-session-track-ring-link/validation.json) verifies twelve native batches (6,550 cases, 100 mutations) and 1,459 source pins against 599 compiled sources. This is not a successful link. Startup, renderer and gameplay remain unverified.

Current blockers include the audio backend 00589fe0 and the exposed session names 00481190, 005a2a10, 005a1060 and 0049f160.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
