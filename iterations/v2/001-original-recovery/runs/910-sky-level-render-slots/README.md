# Run910: sky-level render slots

Recovers the two BasicSky/MultiSky slot-1 bodies identified by Run905: `0045b380..0045b511` (402B) and `0045bd40..0045bef7` (440B). Both targets were labels rather than functions in the automatic Ghidra index. The [supplement](original-index-supplement.json) and [scope evidence](scope-evidence.json) pin their complete raw-PE CFGs, vtable cells, call targets and ABI. There are no overlaps with the existing 1,636 registry rows.

Both algorithms snapshot the camera height, gather four indexed float4 corners for each of nine tiles, apply their distinct height/center-tile gates, and submit mutable-count rows, tail and draw operations. The C++ retains original x87 less/unordered and equal/unordered decisions, MultiSky's conditional sign reflection, and pointer/count rereads across callbacks. Existing display, half and zero owners are imported; no production global storage is added.

[Native validation](validation.json): PASS, **624 cases** (312 at each of `/Od` and `/O2`), **6/6 mutations detected**. The fixture checks raw constants and every direct-call/absolute-data relocation before executing original code. Cases cover branch-relevant heights including signed zero and quiet NaN, negative/zero/one/three row counts, visible/rejected quads, all 16 corner DWORDs, callback-induced camera/pointer/count changes, ordered helper calls, complete arena bytes, stack/nonvolatile-register preservation and x87 stack balance. Receipt: `local/experiments/v2-sky-level-render-910/001/receipt.json`.

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/910-sky-level-render-slots/native-config.json --attempt <fresh-number>
```

## Boundary

Standalone proof only. The six callees (`0045aaf0`, `0045abb0`, `004687f0`, `00468830`, `004687c0`, `00468410`) are typed, controlled transports, not recovered providers. Real camera producers, renderer/geometry behavior, constructors, lifetimes and shared-game integration remain open. No new registry or CMake claim is made by this packet.
