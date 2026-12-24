# Run1710: canonicalize four single-pair duplicate owners

Next batch of the same-VA duplicate-owner canonicalization under the
`005e8b58` policy (precedents: `ec4ae562`, `7b1147a4`, `496dd137`, `bee46bd8`,
`54c45210`, `a28f1e56`, `e48925bf`, `95abeb49`, `84b9a663`). It chains Run1690
unchanged and edits only the losing runs; no new source is added.

## Chosen owners

Four single-pair duplicates with the smallest blast radius still present in
`build-1690.log`:

| VA | Bytes / original SHA-256 | Canonical owner | Losing run | Evidence |
|---|---|---|---|---|
| `004058a0` | 97B, `38f5ca951e1c3d3cbf1ccc4c73d9246bcf0a6a089f9f2b1679d44c417b993346` | Run976 `session_extension_b_tick_004058a0` | Run996 split TU | First definition (commit `67ac5882`, 2026-12-07); Run996 README itself labels its closure "for Run982's `0059f8f0` and Run976's `004058a0`". Same `void __fastcall(void*, void*)` ABI as the Run889 consumer `session_extension_service_889.cpp` vtable entry and declaration; bodies match the same original bytes. |
| `0059f8f0` | 595B, `88a574a3ad40f6ce9ee75e012bb60ae594577c0c8c55188cf643b9c9f997463f` | Run982 `scene_mapped_file_open_0059f8f0` | Run996 split TU | First definition (commit `0b747c7d`, 2026-12-07); Run996 README explicitly calls it "Run982's `0059f8f0`". Consumers Run810 and Run1556 declare the same `unsigned char __fastcall(void*, void*, char const*, unsigned int)` ABI; both copies implement the same original body and tail-jump to the same core. |
| `00414db0` | 242B, `adb486b7b8b64293ef18ac2c366f29990717f79ab2616f691759e9d88d1527ed` | Run976 `startup_sequence_call_00414db0` | Run1186 | First definition (commit `67ac5882`, 2026-12-07). Run1186 was added later (2026-12-20) as a "replacement candidate for Run976" and its README records that Run976 already recovered and proved the body. Same `void __cdecl()` ABI and identical original bytes; Run976 was ABI-reconciled on 2026-12-24 and re-proved at attempt 010. |
| `006a3b38` | 4B data cell, loader-zero (outside file-backed PE sections) | Run848 `transform_matrix_006a3b38` | Run1120 `canonical_transform_1120.cpp` | Original packet and sole writer (`set_transform_matrix_00559a40` in `camera_transform_848.cpp`); commit `dd682ecf` explicitly names Run848 the owner and labels `canonical_transform_1120.cpp` a "fixture-only excerpt ...; no game provider". The game chain accidentally compiled that excerpt via 1128, creating a second `const void*` definition. Every consumer (`1120..1123`, `1129..1131`, `986`) declares the same `extern const void*` and reads only. |

All four original body hashes were recomputed from `local/game/Porsche.exe`
SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3789ff39`.
`006a3b38` lies outside the file-backed sections and stays loader-zero, matching
the Run848 initializer and Run1120 fixture assertion.

## Edits

- `runs/996-startup-scene-leaves-closure/session_extension_b_tick_split_996.cpp`:
  definition renamed to `session_extension_b_tick_004058a0_proof_996`; comment
  names Run976 as canonical owner.
- `runs/996-startup-scene-leaves-closure/scene_mapped_file_open_split_996.cpp`:
  definition renamed to `scene_mapped_file_open_0059f8f0_proof_996`; internal
  `_core` unchanged; comment names Run982 as canonical owner.
- `runs/996-startup-scene-leaves-closure/native-fixture.cpp.in`: declares the
  two `_proof_996` copies in `namespace porsche` and binds the two end-to-end
  case groups to them.
- `runs/1186-startup-root/startup_root_1186.cpp`: definition renamed to
  `startup_sequence_call_00414db0_proof_1186`; comment names Run976.
- `runs/1186-startup-root/native-fixture.cpp.in`: declares and invokes the
  `_proof_1186` copy.
- `runs/1120-transform-kernel-55a060/canonical_transform_1120.cpp`: removed the
  redundant `const void* transform_matrix_006a3b38 = nullptr;` definition;
  ownership comment names Run848.
- `runs/1120-transform-kernel-55a060/native-fixture.cpp.in`: defines
  `transform_matrix_006a3b38` as proof-only fixture storage next to the other
  Run1120 transport globals.

No header, CMake input, native-config mutation or canonical-owner source was
changed. All edited files are UTF-8 without BOM and LF. Old attempts are
untouched, including Run976 attempts 001-010, Run982 attempts 001-008, Run848
attempts 001-002, and the previous attempts of the three edited runs.

## Proofs

New attempts only:

- Run996 attempt **010**: PASS at `/Od` and `/O2`, `PASS cases=120`,
  **15/15** mutations detected (`local/experiments/v2-startup-scene-leaves-closure-996/010/receipt.json`).
- Run1186 attempt **004**: PASS at `/Od` and `/O2`, `PASS cases=80`,
  **6/6** mutations detected (`local/experiments/v2-startup-root-1186/004/receipt.json`).
- Run1120 attempt **006**: PASS at `/Od` and `/O2`, `PASS cases=80`,
  **3/3** mutations detected (`local/experiments/v2-transform-kernel-55a060-1120/006/receipt.json`).

Canonical owners were not edited; their authoritative receipts remain
Run976/010 (PASS, 10/10 mutations), Run982/008 (PASS, 10/10 mutations) and
Run848/002 (PASS, 7/7 mutations).

## Paired grouped build

Fresh configure/build of `local/builds/v2/a1710`, Release
`porsche_original_game_link`, log `build-1710.log` (UTF-16LE), configure log
`configure-1710.log`, paired measurement `measurement-1710.json` in
`local/experiments/v2-startup-admission-1188/`.

Against `build-1690.log`:

- compile errors: 0 -> 0; link reached in both; no executable
- unresolved frontier: **556 names / 642 references -> 556 / 642**, identical
  name sets (0 closed, 0 newly listed)
- `LNK4006`: **146 -> 142** rows; `LNK2005`: **125 -> 125** rows
- distinct duplicate symbols: **134 -> 130**
- removed duplicates: exactly `?session_extension_b_tick_004058a0@porsche@@YIXPAX0@Z`,
  `?scene_mapped_file_open_0059f8f0@porsche@@YIEPAX0PBDI@Z`,
  `?startup_sequence_call_00414db0@porsche@@YAXXZ`, and
  `?transform_matrix_006a3b38@porsche@@3PBXB`
- added duplicates: none

## Remaining duplicate VAs

130 duplicate symbols remain in `build-1710.log`: 109 `startup_data_1570` vs
`startup_data_corrected` data cells (including `fixture_arena`), 13
`entry_fe_service` 835/849/1011 functions (`00461370`, `004618b0`, `00463260`,
`00465790`, `00473420`, `00474060`, `004816f0`, `004817d0`, `00484450`,
`00484500`, `00484630`, `0048a060`, `00532910`), audio-mixer `00598230` and
`00596cd0`, 5 shared proof fixtures (`005327e0`, `005327f0`, `005561d0`,
`005a0f98`, `005b23f0`), and the single remaining startup pair `004690f0`
(Run976 vs Run1052). No startup, rendering or gameplay acceptance is claimed.
