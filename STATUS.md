# Recovery status

Updated 2026-12-17. The latest shared build is [Run999](iterations/v2/001-original-recovery/runs/999-audio-wrapper-link-admission/README.md): 580 compiled sources, **26 unresolved names / 28 references**, no executable. It resolves the existing `005897c0` wrapper and leaves its shared backend dependency `00589fe0` unresolved.

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,466 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,306 indexed addresses have no registry entry.** Another 169 registered addresses fall outside the automatic entry list. The registry contains 1,636 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

The [Run999 audit](iterations/v2/001-original-recovery/runs/999-audio-wrapper-link-admission/validation.json) verifies the one-source build delta from Run998, the unique COFF provider for `005897c0`, its unchanged storage owners, and the reused Run986 native receipt. The linker resolves one name but reports a second reference to the already-unresolved `00589fe0`, so the reference count is unchanged. PASS covers the scoped integration and expected linker diagnostics, not a successful link. Startup, renderer and gameplay remain unverified.

The first open dependency in the [active plan](iterations/v2/001-original-recovery/PLAN.md#accepted-audio-wrapper-link-admission-2026-12-17) is `00589fe0`. Run995 still depends on the sky effect C vtable slots; Run996 Group 2 still depends on `0040ca20` and its callees. Neither standalone result changes the shared linker count.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the remaining blockers and earlier checkpoints, including Run914. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs and external-port smoke results.
