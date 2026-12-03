# Recovery status

Updated 2026-12-03. The latest audited shared build is [Run898](iterations/v2/001-original-recovery/runs/898-session-tick-and-render-noop-integration/README.md). The latest standalone continuation is [Run909](iterations/v2/001-original-recovery/runs/909-sky-level-update-slots/README.md) + [Run910](iterations/v2/001-original-recovery/runs/910-sky-level-render-slots/README.md).

## Original binary analysis

- **Corpus, 25 modules.** The automatic export produced pseudo-C for 36,583 of 36,587 indexed functions. Four exports failed. The listing leaves 3,199,385 executable-section bytes unclassified; those ranges can contain code, data or padding. [Corpus](research/v2/README.md)
- **Porsche.exe.** All 5,772 indexed functions have a pseudo-C export. There are 139,408 unclassified executable-section bytes. At 1,466 indexed entry addresses the registry records source recovery, including 266 with only partial status. **4,306 indexed addresses have no registry entry.** Another 169 registered addresses fall outside the automatic entry list. The registry contains 1,636 rows in total, including two records for one address. [Registry](iterations/v2/001-original-recovery/source/recovered/functions.json)

## Recovered game

Run898 compiles 521 translation units across eight projects. It integrates Run896's seven session tick bodies and reuses Run707's `00514990` provider via linker alias. The Win32 link has **36 unresolved names / 37 references**; audit PASS: 14 native cases, 8 mutations, 1,292 pins. No executable; startup/gameplay remain unaccepted. [Shared audit](iterations/v2/001-original-recovery/runs/898-session-tick-and-render-noop-integration/validation.json)

Runs909/910 extend [Run908's destructor proof](iterations/v2/001-original-recovery/runs/908-sky-level-destructor-family/README.md) with the six remaining BasicSky/MultiSky vtable methods: 1,230 original bytes, 752 native cases and 12/12 detected mutations. Both four-slot vtables now have standalone method coverage. Child update, visibility and row-processing algorithms remain controlled callback boundaries; constructors, live rendering and game integration are not accepted. These standalone packets do not change the registry or Run898 linker result.

The [active plan](iterations/v2/001-original-recovery/PLAN.md) records the scene/sky, network and camera-transform blockers. The [validation backlog](docs/recovery-validation-backlog.md) covers cross-subsystem and gameplay checks. The [previous status log](https://github.com/xfynx/prsche-disasm/blob/9bc538dcdaaa3915ac5d1e7e77dfd071d2056465/STATUS.md) preserves subsystem caveats, standalone proofs, external-port smoke results and earlier checkpoints.
