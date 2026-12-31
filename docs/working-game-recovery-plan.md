# Porsche source recovery and playable-build plan

**Handoff prepared:** 2026-12-31. Code baseline inspected at `8380b730`
(latest code commit before this planning/documentation batch).

**Purpose:** durable handoff for a fresh coordinator/LLM. This is the long
roadmap; the active, short handoff remains
[`iterations/v2/001-original-recovery/PLAN.md`](../iterations/v2/001-original-recovery/PLAN.md).
The source-of-truth rules are in [`AGENTS.md`](../AGENTS.md) and
`.agents/skills/porsche-recovery/SKILL.md`.

## 1. Goal and what counts as done

The objective has two conjunctive parts:

1. **Full original-source recovery:** every indexed original executable body
   and relevant data/ABI owner is represented by evidence-backed C/C++ in the
   canonical project, including uncovered/supplemented entries, with the
   original behavior and call/return ABI understood. Pseudo-C export by itself
   is a navigation aid, not source recovery.
2. **A working game built from those sources:** the canonical Win32 x86 exe
   starts, renders usable menus, accepts input, starts and completes races,
   and exercises the original game modes, saves and career paths with the
   original behavior. A linked exe, a blue clear screen, or a silent startup
   is not “playable”.

Keep three status axes separate in every report:

- **Analysis coverage:** indexed/covered functions, disassembly/pseudo-C
  failures, unclassified executable bytes and data ranges.
- **Source/proof coverage:** registered full bodies, partial-only addresses,
  unregistered addresses, ABI evidence, native proof and accepted owners.
- **Runtime/gameplay:** link, startup, file/resource load, window/mode,
  rendered menu, input, race, results, saves/careers, shutdown.

Never convert “function registered”, “build succeeds”, or “no crash” into a
claim of full decompilation or gameplay parity.

## 2. Baseline: measured facts and open gaps

Latest shared recovery metric (run `py -3 scripts/research/recovery-progress.py`
again before publishing a new baseline):

- Corpus: 25 modules; 36,583/36,587 indexed functions have pseudo-C exports;
  3,199,385 executable-section bytes remain unclassified (may be code, data,
  or padding). Four export failures need explicit triage.
- Porsche.exe SHA `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`:
  5,772/5,772 indexed functions have pseudo-C; 139,408 executable-section
  bytes remain unclassified. Latest registry metric: 1,521 registered
  addresses, 266 partial-only, 4,251 without a registry entry, plus 177
  registered addresses outside the automatic index. Count unique VAs for this
  module SHA.
- On 2026-12-31 the canonical configure/build completed successfully using
  the two commands in section 6; output was
  `local/builds/v2/game/bin/Release/porsche_original_game_link.exe` (757,760
  bytes, 13:11 local time). This proves compile/link only, not visible UI or
  gameplay acceptance.
- Canonical project: flat [`game/`](../game/README.md); build only at
  `local/builds/v2/game` using the command in section 5. No nested run CMake
  chain and no writes to read-only `local/game`.
- Committed runtime closures include the original-order host startup, FE
  record display/serialization, pixel surface upload, display-driver W-API
  compatibility, diagnostic unblocking, base scene-pass slots and a host
  bridge for still-unrecovered vtables. Consult the current STATUS and the top
  of the active PLAN for commit-by-commit details; do not redo them.
- Proof debt: some late-December production TUs (notably the FE display
  closure, `render_surface_upload.cpp`, `scene_pass_slots_005b3bf0.cpp` and
  the host-default vtable bindings) were integrated from PE-byte/pseudo-C
  analysis and exercised in runtime, but do not yet have shared `/Od` + `/O2`
  native differential/mutation receipts for every body. Treat them as
  **translated/integrated/runtime-observed, proof pending** until receipts
  exist. A visual smoke test is not a substitute for body acceptance.
- Latest verified runtime state: fullscreen 640x480x16 under opengl1z, FE
  records get processed and dumped to `fe_out.txt`, upload slot 1 is reached
  and returns success, no modal driver diagnostic, no AV during bounded
  cdb runs. **The displayed frame is still only the game clear color.** No
  visible menu, input, race, career, save, audio or shutdown parity has been
  accepted.

Known gaps (all are hypotheses until rechecked on the current build):

- Main FE/background path progresses into display work, but scene-pass
  subclasses and render-context callbacks are still host defaults or
  unowned. The next crash/render stall moved through `scene_pass_finalize`
  after correcting the x86 stack-pop convention; do not restore the old
  “always ret 0” stubs.
- `application_main_game_setup` VA 004d3420 (8,589 bytes) remains a linker
  stub; follow its direct callers/callees and existing setup/session packets
  before attempting the whole body.
- OpenAL/FAudio is approved, but audio currently follows the original
  no-device path; deferred 3DNow! and codec bodies remain intentionally
  inactive. The current workaround is not audio acceptance.
- Other approved platform choices: D3D8 -> DXVK/d8vk, input -> SDL, Bink ->
  FFmpeg. Use these only for reached platform boundaries; do not invent game
  semantics or replace original gameplay algorithms.
- Around 164 `/alternatename` references currently map unresolved names to a
  common no-op linker stub. These close the link, not runtime semantics. Each
  alias needs an inventory entry: original VA/signature/callers, whether it
  is reached, consequence, recovery owner and retirement criterion. No claim
  that all 164 are harmless.

## 3. Workstream map and phase gates

Phases are ordered by the reachable game path, not by VA order. A phase can
continue only when its exit gate is demonstrated. Freeze each accepted batch;
do not fold later speculative code into a passing packet.

### Phase A — reproducible baseline and evidence ledger

1. Read AGENTS, root PLAN/STATUS, this plan, the active iteration PLAN, and
   the latest relevant run handoffs before editing.
2. Rebuild the canonical `game/` target. Capture linker frontier, compiler
   warnings/errors, duplicate owner diagnostics and output SHA/size.
3. Keep a blocker ledger with columns: subsystem/VA, evidence, direct caller,
   exact ABI, required data, existing provider, runtime reachability, status
   (proven/hypothesis), proof, next packet, acceptance test.
4. Re-run `recovery-progress.py`; do not infer whole-game completion from
   `unresolved=0` or successful link.

**Exit gate:** clean reproducible canonical build; current executable is from
that build; blockers and claims match artifacts.

### Phase B — visible front end (current priority)

The text FE body, serializer, file dump, pixel conversion and upload now exist.
The remaining critical path is render-context/scene passes -> font atlas/text
draw -> menu present.

1. **Map every vtable actually instantiated** by scene setup/factory paths.
   Sources include Run742 (`scene_stage_group_ctor_0059f070`) and Run778
   (`scene_pass_factory_default_0053f980`). For each table VA, dump exact PE
   slot words and find constructors, consumers and slot callsites. Do not rely
   solely on generated bridge comments.
2. **Replace host defaults with real providers slot-by-slot.** Current table
   families include 005b3bf0 (base family, its known slots are translated),
   005bbc3c, 005bbc60, 005b6a34, 005b69e4, 005b6a0c, 005b69bc,
   005bbc84, 005bbca8, 005bbccc, 005bbcf0, 005bbd14, 005bbd38,
   005bbd5c, 005bbd80, 005bbda4, 005bbdc8, 005bbdec, 005bbe10 and
   005c0898. The next apparent dispatch is around 0053f4b0 / render context
   0069e0d4; confirm it from the caller, live registers and original bytes.
3. Sort slots into ABI families: no-arg thiscall, one-stack-arg thiscall
   (`ret 4`), two-stack-arg (`ret 8`), cdecl, fastcall, return width and
   hidden state. A wrong `ret N` can present as delayed corruption, not an
   immediate failure. Make host vtable table memory writable only during
   pre-main binding, then freeze it.
4. Trace surface/font lifecycle with breakpoints: resource/shape load ->
   font preparation -> `0053cb40` upload (now real) -> scene-pass compilation
   -> draw calls -> present. Record object pointers, vtable identity,
   allocation sizes, upload return values and whether host stubs were touched.
5. Recover called bodies from PE bytes/pseudo-C, then add a shared native
   fixture with `/Od` and `/O2`, mutations for each material branch, and raw
   original inputs/intermediate state/output. Integrate exact provider TUs;
   update host vtable entries to those providers. Do not use “return success”
   stubs to make the frame advance.
6. If mode revalidation recurs, keep the current W-API IAT adapter and log
   the complete DEVMODE before/after each call. The last confirmed event is
   that the driver selects 640x480x16 successfully; the second WndProc
   revalidation can compose zero dimensions. Distinguish diagnostic-report
   suppression from actual mode correctness.

**Exit gate:** screenshot/video evidence shows original front-end content
(not just clear color), cdb confirms no stubbed draw callback on the active
path, basic keyboard/mouse navigation changes selection, and a menu can enter
game setup. Compare exact screen assets/transitions against the original.

### Phase C — menu navigation and game setup

1. Recover `application_main_game_setup` 004d3420 (8,589 bytes) as staged
   call-graph slices, not one guessed monolith. Start from calls made by the
   main FE loop and split setup stream parsing, mode selection, track/car
   choice, player/session object creation, transition and failure cleanup.
2. Query strings/imports/resources for every subsystem; trace callers/callees
   using the binary index, then inspect x86 bytes for control-flow ambiguity.
3. Reuse accepted session/setup providers already in the run archive and
   bind them with actual ABI; do not duplicate data owners. Track 32-bit
   original addresses separately from host pointers.
4. Test frontend: boot to menu; navigate with keyboard/mouse; enter Quick
   Race; choose car/track; back/cancel; verify state transitions and cleanup.

**Exit gate:** a user can reach and leave the setup screens without crash,
with screen/input behavior compared to the original.

### Phase D — race-loop vertical slice

Recover the minimum connected chain required to load one track/car and
complete one Quick Race: resource reads, scene/track construction, simulation
initialization, frame tick, input, renderer draw/present, results and
shutdown. Use runtime traces to prioritize reached unresolved parents; defer
archive-only bodies until a reached parent needs them.

Validate at each boundary with original inputs, data layouts, intermediate
state, outputs, call order and failure paths. A race loop that renders but
does not accept input or progress is not accepted. Compare physics/AI/damage
to the original through bounded native differential harnesses and gameplay
captures. Do not approximate physics or simulation.

**Exit gate:** a race starts, the car responds to input, race state advances,
finish/results work and the process returns to menus without AV or state leak.

### Phase E — careers, saves and complete gameplay

After the vertical slice, expand by feature dependency:

1. Quick Race options / opponents / setup variations.
2. Evolution campaign (garage, events, results, unlocks, progression).
3. Factory Driver tasks and their specialized constraints.
4. Used-car market, purchase/sale, damage/repair and money state.
5. Network/session paths (keep transport-specific domains explicit; IPX is
   absent on modern Windows; do not “prove” networking with the local shim).
6. Save/load, continuation after restart, shutdown, error/recovery paths.
7. Audio replacement (OpenAL/FAudio) as an independently accepted platform
   batch; compare event timing, spatial state, voices and lifecycle, not just
   successful device creation. Recover or explicitly emulate deferred 3DNow!
   with differential proof; never leave silent no-op callbacks as final.

**Exit gate:** validation backlog cases completed for both careers, racing,
used-car operations, damage, AI, audio, saves/load and shutdown; no feature
passes based only on screenshots or link success.

### Phase F — full corpus/source accounting

This phase overlaps runtime work and continues until every source module is
accounted for:

1. Triage all 25 modules by SHA; resolve four pseudo-C export failures and
   all unclassified executable-section ranges into code/data/padding or a
   documented unknown with evidence.
2. For Porsche.exe, close all 5,772 indexed bodies: full recovered source,
   ABI proof, accepted provider, explicit partial domain or a documented
   reason for non-host eligibility. Resolve missing coverage and same-SHA
   body-range overlaps; consult `original-index-supplement.json` for added
   CFGs.
3. Identify consumers of data tables/cells/strings/resources, preserve exact
   PE bytes when file-backed, verify fields and aliases across the entire
   compiled closure. Maintain one canonical owner per original VA.
4. Retire all `/alternatename` stubs and host scene/render defaults as their
   real bodies land. Keep an explicit allowlist only for approved platform
   replacements and genuinely unreachable/non-host bodies; every entry needs
   a caller/reachability rationale and user-approved semantics.
5. Final audit: registry completeness, ABI consistency, no duplicate owners,
   no unresolved names, no accidental raw-VA calls, full clean rebuild, all
   proof receipts hash-match current source, and runtime regression suite.

**Exit gate:** the progress script’s remaining indexed/partial/unregistered
counts are zero (extra entries outside index separately reviewed), module
bytes are classified, every reachable body has accepted source or a formally
approved platform/host exception, and gameplay acceptance above passes.

## 4. Immediate next package (resume here)

**Subsystem:** scene-pass render-context vtables, visible-menu gate.

1. Preserve the current clean pushed baseline (`8380b730`, then any newer
   pushed commit). Read exact slot arrays in `game/src/host_scene_pass_vtables.cpp`
   and original `.rdata` from `local/game/Porsche.exe`.
2. Build an indexed table per distinct table VA instantiated by Runs742/778:
   slot index/offset, original function VA, body size/range, caller ABI,
   consumer contract, registry status, compiled provider and whether the
   host entry is a placeholder. Focus first on vtable 005bbc60, 005b6a34,
   005b69e4, 005b6a0c, 005b69bc and 005bbe10; investigate 0053f4b0,
   0053f4f0, 0053f530, 0053f620, 0053f760, 0053f780 and 0053f7a0 as they
   appear in the factory path, but verify each VA/table relation.
3. Use a fresh cdb run from the canonical exe in the asset sandbox. Break on
   `scene_pass_finalize_0053f2a0`, `scene_pass_compile_0053f380`, every active
   host slot stub and the renderer present entry. Dump `self`, pass fields,
   vtable VA, current slot address, stack before/after, linked-list `next`,
   indices/counts, and buffer contents. The Run8/9 crash moved after adding
   the correct `ret 4` bridge; the Run20 smoke had no explicit AV check. Do
   not assume it is fixed until a new current build passes.
4. Recover the first smallest *reached* missing slot/callee cluster from raw
   bytes, integrate exact bodies in `game/src/` (or retain an accepted run TU),
   replace the corresponding host vtable entry, then native-compare `/Od` and
   `/O2` with material mutations. No generic all-zero vtable slots as a
   “render fix”.
5. One shared canonical build + one live run after the frozen packet. Capture
   a screenshot hash/color histogram and verify the first visible glyph or
   texture. If no visible pixel changes, trace upload -> pass compile -> draw
   -> present and revise the next packet based on the first boundary that
   fails.

**Do not start 004d3420 yet** unless a reached render/setup parent blocks on
it. Get a visible, navigable FE first; then use that concrete UI flow to scope
004d3420.

## 5. Handoff protocol for every future LLM

At session start:

```powershell
git status --short --branch
git log --oneline -8
Get-Content AGENTS.md
Get-Content PLAN.md
Get-Content STATUS.md
Get-Content iterations/v2/001-original-recovery/PLAN.md -TotalCount 180
py -3 scripts/research/recovery-progress.py
```

Then read only the latest relevant run README, proof receipts and owners for
the selected packet. Check `game/manifest.json`, all canonical headers/TUs,
and the original index/PE SHA. Never treat archived run directories as the
current build graph. Before editing, identify uncommitted work and preserve
it. Do not spawn workers unless explicitly requested by the user or project
instructions; if parallel work is later assigned, use disjoint file ownership.

For each packet record:

1. **Question/scope:** exact VA/range, function/data owner count, callers and
   next parent that needs it.
2. **Proven facts:** PE SHA, bytes/hash, ABI (`thiscall`/`fastcall`/cdecl,
   stack-pop, return width), relevant state offsets, imports, original call
   order and native receipt.
3. **Hypotheses:** explicitly separate from facts; state the smallest test
   that distinguishes them.
4. **Implementation/proof:** original and recovered build flags, inputs,
   intermediate state, outputs, mutations, stack/register checks, build log
   and audit receipt. Reuse unchanged receipts; never call a fixture a game
   provider.
5. **Integration/runtime:** exact names/references closed/new, duplicate
   owner audit, build SHA, startup/window/menu/race status, screenshot or
   input transcript, next blocker.
6. Update this plan at meaningful findings and at handoff. After each commit,
   report commit ID + `recovery-progress.py`; after each push, report branch
   and upstream alignment.

### Optional bounded parallel packets

Use only after the coordinator has confirmed current ownership/overlap and
the client actually exposes suitable workers/models. Do not assign a fixed
model name from an old plan; check the effective model and effort first.
Keep the coordinator responsible for ambiguity, registry edits, shared build,
acceptance and publication. Give workers disjoint paths and stop conditions.

- **Renderer packet (implementation + fixture):** one original pass-vtable
  family at a time; list exact original VAs/slot offsets/ABIs/callers first;
  worker owns only the assigned `game/src/scene_pass_<family>.cpp` and a
  matching `game/proofs/<packet>/` fixture/config. Acceptance: PE hash/body
  ranges checked, original behavior and call order translated, `/Od`/`/O2`
  comparisons plus material mutations pass, no unowned data or duplicate VA.
  Worker does not edit the manifest/registry or shared CMake graph.
- **Proof-debt packet:** add or extend shared native cases for a previously
  integrated body (FE serializer, 0053cb40 pixel cluster, 005b3bf0 slots).
  Own proof artifacts only; compare intermediate pixels/records, return,
  stack and state using the same original module SHA. Stop after producing a
  receipt or documenting a bounded mismatch; do not silently change the game
  provider to make fixture values agree.
- **Corpus inventory packet:** prepare candidate coverage rows for one module
  SHA from the binary index, original PE, decompilation failures and body
  ranges. Worker returns a proposed diff/report only. Coordinator checks
  duplicate entries, interior entries and overlaps before updating the
  authoritative registry.
- **Build/repro packet:** analyze stale docs/build commands or produce a
  deterministic inventory/report in an isolated output. It does not modify
  production source or run a second build in the canonical output directory.

When parallel work is unavailable or the next question is ambiguous, keep the
packet with the coordinator. Never let multiple agents edit one provider,
registry or build directory concurrently.

## 6. Canonical commands and acceptance

Build only the flat project and canonical output:

```powershell
& "local\tools\cmake-4.4.3-windows-x86_64\bin\cmake.exe" -S game -B local\builds\v2\game -G "Visual Studio 17 2022" -A Win32
& "local\tools\cmake-4.4.3-windows-x86_64\bin\cmake.exe" --build local\builds\v2\game --config Release --target porsche_original_game_link
py -3 scripts/research/recovery-progress.py
```

For a frozen body batch use the existing shared scripts/configs:

```powershell
py -3 scripts/research/run-v2-rea-session.py --config <rea-config> --attempt <N>
py -3 scripts/research/audit-v2-rea-session.py --config <rea-config> --attempt <N>
py -3 scripts/research/verify-v2-native-batch.py --config <native-config> --attempt <N>
py -3 scripts/research/build-v2-game-batch.py --config <build-config> --phase configure --attempt <N>
py -3 scripts/research/build-v2-game-batch.py --config <build-config> --phase build --attempt <N>
py -3 scripts/research/audit-v2-native-game-batch.py --config <acceptance-config>
```

Acceptance levels must be named explicitly:

- `pseudo-C exported` — analysis artifact only.
- `native-proven` — bounded comparisons and mutations passed.
- `integrated/builds` — canonical source graph compiles and links.
- `boots` — entry/CRT/filesystem/display are live.
- `renders` — visible game content, not just a clear color.
- `playable` — input navigates menus and completes a race.
- `original-like` — feature-by-feature parity evidence against the original.
- `fully recovered` — corpus/registry/body/data gates in Phase F are closed.

## 7. Scope boundaries and safety rails

- Keep `local/game` read-only. Do not alter immutable snapshots 001–011,
  failed attempts, or accepted proof receipts. No new iteration directories,
  nested CMake chains, or duplicate VA owners.
- The canonical game is Win32 x86. Raw original VAs are not host pointers;
  relocate only at a documented boundary with evidence. Preserve unknown or
  uninitialized state—do not zero it because it makes a test pass.
- Platform replacements are authorized only for the approved open subsystems
  (D3D8/DXVK, audio/OpenAL-FAudio, input/SDL, video/Bink-FFmpeg). Preserve
  original game algorithms and observable failure paths. Host shims must be
  documented, bounded, and retired or explicitly approved.
- Do not accept “screen non-black”, `fe_out.txt`, upload return 1, clean link,
  or no AV as playable. Require readable FE pixels, navigable input, race
  progression, results/save/load and regressions.
- Diagnose both successful and failing paths. A modal diagnostic suppression
  is not a fix for the underlying mode/render call; report it as host policy.
- Keep generated artifacts lean. Store complete traces/dumps in approved
  `local/experiments` paths only when needed by a proof; summarize the useful
  facts and exact command in the active handoff.
