# Run1570: bulk data owners for the consolidated chain

Chains Run1565 and adds one generated TU, `startup_data_1570.cpp` (produced by `local/experiments/v2-startup-admission-1188/make-data-owners-1570.py`), which supplies the missing data definitions in bulk instead of one cell per batch.

## Generation

- Input: the unresolved names of `build-1565.log` (UTF-16LE aware).
- The 396 unresolved data names (`@@3...`) group into **277 distinct original VAs**.
- **258 definitions** were emitted, one per VA: types decoded from the MSVC mangled suffixes, scalar values taken from the exact PE bytes (file-backed) or loader zero. 73 pointer-like cells are emitted as `nullptr` with their PE value recorded, 61 are loader-zero.
- **119 `alternatename` aliases** map every other spelling of the same VA onto the single definition, so storage is never split.
- Not defined, only reported: 3 string cells (`3QBDB`) and 16 names with an unknown type suffix. Report: `local/experiments/v2-startup-admission-1188/startup_data_1570_report.json`.

## Measurement

Paired against `build-1565.log` (`local/builds/v2/a1570`, Release `porsche_original_game_link`, log `build-1570.log`):

- unresolved names **474 -> 248**, references **581 -> 302** (226 names closed)
- `LNK2019` 473 -> 247, no compile errors
- `LNK4006` 0 -> 44 and `LNK2005` 20: the bulk pass exposes further duplicate spellings that were previously never referenced together; they are the next canonicalization target, not accepted storage splits
- frontier names that remain are listed in `measurement-1570.json`

No startup, rendering or gameplay acceptance is claimed.
