# Run2011: startup layer 00539b80

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Instruction-preserving translation of the 69-byte original body at `00539b80`:
`int __fastcall startup_vtable_callee_00539b80(void* self, void* unused_edx, int a, int b, int c)`. It initializes the caller-provided transform/matrix object to the original identity/axis layout and stores the three supplied values at the original offsets, returning through the original cleanup sequence. This is the corrected fastcall provider for the symbol requested by Run1459 and supersedes the differently-named `render_display_transform_init_00539b80` declaration in Run484.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539b80-2011/001/receipt.json): PASS at `/Od` and `/O2`, 11/11 material mutations detected (identity/constant fields, argument sources/stores, `zero-store`, `ret-width`).
