# Run938: sky vertex cluster admission

Admits the proved sky vertex cluster into the shared game build and measures the link frontier. Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Build configuration](build-config.json), [CMake extension](CMakeLists.txt), [acceptance configuration](acceptance.json), [validation](validation.json).

## Scope

Eight accepted translation units are added to the existing `porsche_game_entry_bridges` target on top of Run914:

- Run932 interpolation leaves `0045f160`/`0045f180`
- Run930 ring update `0045ee80`
- Run929 vertex reset `0045f3c0`
- Run931 parameter pass `0045f1b0`
- Run933 column pass `0045ed40`
- Run927 vertex generator `0045ec40`
- Run934 pass driver `0045f0a0`
- Run928 noise kernel `0044f2f0`

Each TU keeps its own accepted standalone proof; this batch does not re-prove them. Include directories are declared through the same CMake target, and only existing canonical owners are imported (Run221 `_DAT_005b24a8`, Run511 `005b23f0`, Run917 `005b2600`, Run732 noise tables, Run913 rand unit and trig, Run522 conversion, Run382/Run552 scalars).

## Measured result

Configure attempt002, build attempt001: **529 compiled sources** (521 before), linker frontier **unchanged at 36 unresolved names / 37 references**, no sky symbol on the frontier, no new names, no closed names, no EXE. Acceptance audit PASS with **1,208 native cases**, **100 mutation controls**, 1,311 source pins.

The unchanged frontier means the admitted cluster currently has no unresolved external of its own beyond providers already in the build (and any unreachable objects are discarded by the linker). It does not mean the sky is reachable from startup: the parent's upward caller chain still has to be established before these objects affect runtime behavior.

## Boundaries

This is compilation and link-frontier measurement, not startup/gameplay acceptance and not renderer output. The build produces no executable. Runtime reachability, device submission and live rendering remain open.

## Reproduce

```powershell
py -3 scripts/research/build-v2-game-batch.py --config iterations/v2/001-original-recovery/runs/938-sky-vertex-admission/build-config.json --phase configure --attempt 002
py -3 scripts/research/build-v2-game-batch.py --config iterations/v2/001-original-recovery/runs/938-sky-vertex-admission/build-config.json --phase build --attempt 001
py -3 scripts/research/audit-v2-native-game-batch.py --config iterations/v2/001-original-recovery/runs/938-sky-vertex-admission/acceptance.json
```
