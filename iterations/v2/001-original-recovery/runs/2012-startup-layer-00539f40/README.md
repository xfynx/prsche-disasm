# Run2012: startup layer 00539f40

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Instruction-preserving translation of the 15-byte original body at `00539f40`:
`int __fastcall startup_vtable_callee_00539f40(void* self, void* unused_edx)`. With `self` in ECX, it loads the counter field, increments it, stores the original flag byte, increments/stores the counter, and returns the value loaded from the object's `+4` field. Plain `ret` (no stack argument cleanup), matching the original 15-byte body; requested by Run1459 as the corrected symbol and supersedes Run484's differently-named cdecl declaration.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539f40-2012/001/receipt.json): PASS at `/Od` and `/O2`, 7/7 material mutations detected (`counter-load`, `flag-store-value`, `flag-store-offset`, `counter-step`, `counter-store`, `return-load`, `ret-width`).
