# Run2000: startup layer 0048d770

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Instruction-preserving translation of the original body at `0048d770`: `unsigned int __cdecl sink_0048d770(void*)`. The body reads the network/active state cell, checks its early byte/flag, walks a root/record table with sentinel/range checks, compares candidate key/value offsets, and clamps the resulting selection. No absolute data cells are owned by the packet; unknown pointers remain parameter-relative and are checked against the original `scope-evidence.json` instructions.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 003 receipt](../../../../../local/experiments/v2-layer-0048d770-2000/003/receipt.json): PASS at `/Od` and `/O2`, 14/14 material mutations detected. Attempts 001-002 are preserved failures from fixture/config fixes before attempt 003.
