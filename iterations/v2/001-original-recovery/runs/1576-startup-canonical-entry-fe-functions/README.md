# Run1576: canonicalize four entry_fe_service functions on Run835 owners

Seventh batch of the same-VA duplicate-owner canonicalization approved under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`, `bee46bd8`,
`54c45210`, `a28f1e56`, `e48925bf`, `95abeb49`). It is the first batch of this
campaign with **two losing runs** for the same VAs, so the proof-only copies are
suffixed per run (`_proof_849`, `_proof_1011`) instead of the shared `_proof`
spelling used when only one losing TU existed.

This run only chains Run1565; the edits are in the losing runs (849, 1011).

## Chosen owners

Four `entry_fe_service` functions with the smallest blast radius: each is
defined in exactly the three TUs 835/849/1011 and called by no other compiled TU
(other runs only carry declarations in copied headers).

| VA | Bytes | Canonical owner | Redundant spellings | Evidence |
|---|---|---|---|---|
| `0042bcb0` | 17 | Run835 `assign_dword_if_nonnull_0042bcb0` | Run849, Run1011 | See below |
| `0046db70` | 37 | Run835 `copy_dword_range_0046db70` | Run849, Run1011 | See below |
| `00473240` | 239 | Run835 `sector_find_surface_00473240` | Run849, Run1011 | See below |
| `0056e8d1` | 36 | Run835 `vec3_dot_inner_0056e8d1` | Run849, Run1011 | See below |

Per-VA evidence, in order:

- **Definers.** A scan of every `.cpp`/`.hpp`/`.inc` under
  `iterations/v2/001-original-recovery/runs` finds exactly three definitions of
  each name: Run835's `entry_fe_service_835.cpp`, Run849's
  `entry_fe_service_849.cpp` and Run1011's `entry_fe_service_1011.cpp`. Every
  other mention is a declaration or a call (e.g. `702`, `832`, `1434` call
  `00465790`; `1006`, `1007`, `1008`, `1284`, `1286`, `1425`, `1438`, `1442`,
  `1469`, `1493`, `1494`, `1497`, `1514`, `1521`, `1525`, `1530` declare
  `00532910`), never a definition.
- **First definition.** Run835 is the original packet: its README records the
  closed `00465790` cluster (17 functions, 4,563B) and its header is the source
  of the cluster's bodies. Run849 and Run1011 are later copies of that TU
  (`entry_fe_service_849.cpp` and `entry_fe_service_1011.cpp` both start with
  "Run835: recovered bodies for entry_fe_service_00465790").
- **No later correction for these four.** Extracted bodies are byte-identical
  in all three TUs (SHA-256 prefixes `370522077afa1ef6` for `0042bcb0`,
  `e01efb248f10220d` for `0046db70`, `eba8e306347bae52` for `00473240`,
  `2680bbecb4da2051` for `0056e8d1`). The headers declare identical
  `__cdecl`/`__fastcall` signatures. The only deviations of the copies from 835
  are in other functions: Run849 ABI-corrected `00463260` (its README records
  the arena reference at offset 0x48, integrated by `f5e3ef3f`) and Run1011
  widened `004817d0` to
  `std::int32_t`. Neither VA is in this batch, so neither pulls ownership away
  from Run835 here. Run835's own TU history is only `66c319f0` (creation) and
  `3ed1e364`, which changed `00463260`'s state access and nothing in these four
  bodies.
- **Placement does not decide functions.** The `.data`/`.bss` ownership
  arguments that gave earlier batches to a particular run are data-section
  properties; these four functions have no section annotation.

The proof of all four bodies stays in every run: 835 keeps the canonical
definitions, 849 and 1011 keep `_proof_849`/`_proof_1011` copies that are still
compiled at `/Od` and `/O2` and still compared against the original x86.

## Edits

- `849-view-route-direction/entry_fe_service_849.cpp`: the four definitions
  become `..._proof_849`; the calls inside `00473420`, `00474060`, `00532910`
  and the surface helper use the proof copies; an ownership comment names
  Run835.
- `849-view-route-direction/native-fixture.cpp.in`: the four proof functions
  are declared in `namespace porsche`, and the leaf-math cases call
  `assign_dword_if_nonnull_0042bcb0_proof`/`copy_dword_range_0046db70_proof`.
- `1011-track-segment-eax/entry_fe_service_1011.cpp`: the same four definitions
  become `..._proof_1011`, with the same call-site updates.
- `1011-track-segment-eax/native-fixture.cpp.in`: the same declarations and
  case updates with the `_proof_1011` spellings.

No header, CMake input, native-config mutation or Run835 source was changed. All
edited files are UTF-8 without BOM and LF.

## Proofs

New attempts only; earlier attempts are preserved.

- Run849 native attempt `009`: PASS at `/Od` and `/O2`, marker
  `entry_fe_service_835_original_x86_vs_cpp=PASS`, **2/2 mutations detected**
  (`wrong-flag-width`, `adjacent-state-word`). Receipt:
  `local/experiments/v2-view-route-direction-849/009/receipt.json`.
- Run1011 native attempt `009`: PASS at `/Od` and `/O2`, same marker, **6/6
  mutations detected**. Receipt:
  `local/experiments/v2-track-segment-eax-1011/009/receipt.json`.

Attempts 849/007, 849/008 and 1011/008 are preserved as earlier rounds of this
batch (shared `_proof` spelling, superseded by the per-run suffixes; 849/008 was
superseded again after the fixture was rewritten and re-proved as 849/009).

Run835 was not edited; its attempt stays authoritative.

## Paired grouped build

Chain run `1566-startup-canonical-entry-fe-functions` includes Run1565's
CMakeLists. Release `porsche_original_game_link` in `local/builds/v2/a1566`;
log `local/experiments/v2-startup-admission-1188/build-1566.log`.

Against `build-1536.log` (the pre-policy baseline):

- `LNK4006`: **80 -> 36**; `LNK2005`: **33 -> 16**
- distinct same-VA duplicate symbols: **59 -> 24**
- frontier unchanged: **474 unresolved names / 581 references**, identical name
  sets (0 closed, 0 new)

Against a fresh build of the unmodified chain in the same tree
(`build-1566-baseline.log`, 44 `LNK4006` / 20 `LNK2005`, 28 duplicate symbols):
**36 `LNK4006` / 16 `LNK2005`, 24 duplicate symbols**. Exactly the four target
symbols disappear and no duplicate is added.

`build-1565.log` recorded 0 `LNK4006` / 20 `LNK2005`. That split is not
reproducible: the same unmodified sources rebuild with 44 `LNK4006` warnings.
The `LNK4006`/`LNK2005` split depends on static-library member order (which
definition the linker extracts first), so the union of duplicate symbols is the
stable metric; it drops by exactly the four VAs canonicalized here.

## Remaining

24 distinct same-VA duplicates remain in this build: the `entry_fe_service`
cluster (`00461370`, `004618b0`, `00463260`, `00465790`, `00473420`, `00474060`,
`004816f0`, `004817d0`, `00484450`, `00484500`, `00484630`, `0048a060`,
`00532910`), audio-mixer `00596cd0`/`00598230`, and shared fixtures
(`004058a0`, `00414db0`, `004690f0`, `005327e0`, `005327f0`, `005561d0`,
`005a0f98`, `005b23f0`, `006a3b38`).

Note: the run directory is numbered 1566; an unrelated untracked run
`1566-startup_layer_0048e1a0` from a parallel worker also exists in the tree and
one of the two should be renumbered at integration.
