# Recovery status

Updated 2026-12-08. The latest shared build is [Run998](iterations/v2/001-original-recovery/runs/998-frontier-closure-admission-6/README.md) (579 sources; `004a8660`, `004af5c0`, `004b0a20`, `0045b5a0`, `0059f8f0` closed, `00589fe0` exposed; frontier 27 names / 28 references, no EXE). Standalone [Run995](iterations/v2/001-original-recovery/runs/995-sky-effect-c-closure/README.md) (`0045bf80`) and [Run996](iterations/v2/001-original-recovery/runs/996-startup-scene-leaves-closure/README.md) Group 2 (`004058a0`) are verified and awaiting slot/helper closures.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,466 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,306 indexed addresses have no registry entry.** Another 169 registered addresses fall outside the automatic entry list. The registry contains 1,636 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run998 receipt](iterations/v2/001-original-recovery/runs/998-frontier-closure-admission-6/validation.json) records 579 compiled sources, up from 566 in Run993. Five linker names closed and one shared audio backend name (`00589fe0`) was exposed, reducing the frontier from 31 names / 32 references to **27 unresolved names / 28 references**. PASS covers compilation and the expected linker frontier, not a successful link. No executable was produced; startup, renderer and gameplay remain unverified.

The next dependency listed in the [active plan](iterations/v2/001-original-recovery/PLAN.md#accepted-frontier-closure-admission-6-2026-12-08) is `00589fe0`, also required by the standalone `005897c0` wrapper. Run995 still depends on the sky effect C vtable slots; Run996 Group 2 still depends on `0040ca20` and its callees. Neither standalone result changes the shared linker count.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
