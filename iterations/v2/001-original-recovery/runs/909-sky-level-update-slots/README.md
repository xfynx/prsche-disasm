# Run909

Extends Run908's sky family with four standalone vtable methods (388 original bytes): BasicSky slot 0 `0045b340..0045b375` (54B), MultiSky slot 0 `0045bce0..0045bd34` (85B), BasicSky slot 3 `0045b520..0045b59a` (123B), and MultiSky slot 3 `0045bf00..0045bf7d` (126B). Run905 pins the four vtable cells. [Scope evidence](scope-evidence.json) records calculations, ABI, state and ownership.

Slot 0 updates owned blocks, then rereads the selector and destination before virtual dispatch. MultiSky also rereads its signed block count after each callback. Slot 3 selects one of two context parameter sets and preserves the original fourth/third/second/first x87 FLD/FSTP transport, including signaling-NaN quieting; its fifth word is copied raw or is `1.0f`.

## Index supplement

The automatic index labels `0045b520` and `0045bf00` but has no function records. [The raw CFG supplement](original-index-supplement.json) retains both complete conditional arms, both RET exits, instruction bytes/SHA and following padding; neither body ends at its first RET. All four entries and body ranges are absent from the current 1,636-row registry.

## Native proof

[Validation](validation.json): PASS, 128 cases (64 at each of `/Od` and `/O2`), 6/6 detected mutations. The shared native runner executes copied original bodies with raw-target-verified call relocations; it compares ordered callbacks, object/map state, ESP, EBX/ESI/EDI/EBP and x87 exception flags/TOP. Cases cover callback-induced selector/map/next-block/count changes and binary32 signed zero, subnormals, finite values, infinities, qNaNs and sNaNs under masked x87 control `0x037f`. Receipt: `local/experiments/v2-sky-level-update-909/002/receipt.json`. Attempt001's compile failure is preserved.

## Boundary

Standalone wrapper proof with typed unresolved `0045df50` and `00460f40` callbacks, not their algorithms or live renderer acceptance. Tested multi counts are `-2,-1,0,1,2,3` with valid up-to-three-block storage; pointer arenas are nonaliasing, callbacks return normally, and unmasked x87 exceptions/concurrency are not claimed. No game storage, registry row or shared build is added. [Run910](../910-sky-level-render-slots/README.md) proves slot 1 separately; the helper algorithms and constructors remain open.
