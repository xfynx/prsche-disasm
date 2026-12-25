# Run2010: startup layer 00539b30

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`.

Instruction-preserving translation of the 68-byte original body at `00539b30`:
`int __fastcall startup_vtable_callee_00539b30(void* self, void* unused_edx, int a, int b, int c, int d)`. It writes the four supplied values into the caller-provided transform/matrix object at the original field offsets (and zeroes the remaining fields), returning through the original `ret`/cleanup sequence. This is the corrected fastcall provider for the symbol requested by Run1459 and supersedes the differently-named `render_display_transform_compose_00539b30` declaration in Run484.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00539b30-2010/001/receipt.json): PASS at `/Od` and `/O2`, 10/10 material mutations detected (`first-field`, `second-field`, `third-field`, `fourth-field`, argument-source controls, `ret-width`, `zero-store`).
