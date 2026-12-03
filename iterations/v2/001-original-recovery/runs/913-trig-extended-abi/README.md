# Run913: extended trig return ABI

Corrects the accepted `005327e0` / `005327f0` providers: their previous C++ wrappers stored the x87 result to a binary64 local before returning, while the original 13-byte leaves return extended ST0 directly. At angle bits `0x3e000000`, the raw sine is `82a128500cf204b5fe3f` and cosine is `9d4492a35bf404b5fe3f`; the old wrappers rounded those low mantissa bits away.

The production replacements are [scene_stage_58b80_ctor_913.cpp](scene_stage_58b80_ctor_913.cpp) for the complete Run821 TU and [scene_flare_ctor_913.cpp](scene_flare_ctor_913.cpp) for the complete Run885 TU. Each file preserves every other byte of its frozen predecessor; only its single trig function changes to a naked x86 leaf: `FLD [ESP+4]`, `FMUL` the original tau bits `0x401921fb20000000`, `FSIN` or `FCOS`, `RET`. Existing public names, declarations and caller interfaces remain unchanged. The frozen originals are not edited. These sources must replace, not supplement, their old TUs.

[Scope evidence](scope-evidence.json) pins original bodies/tau, both old/new source hashes and exact single-body-only copy checks. The four regression COFF objects (`/Od` and `/O2`) contain the exact original 13-byte leaves after tau-address-only relocation normalization; the referenced eight tau bytes also match. No compiler-generated prologue, spill or epilogue remains.

[Validation](validation.json): both inherited native suites pass on attempt 001: **162 cases** (Run821: 50 per optimization; Run885: 31 per optimization), **24/24 mutations detected**. All inherited fixture/dependency domains and controls are retained; only the sine-sign mutation anchor changes to match the corrected leaf. [Run911](../911-sky-map-parameters/README.md) independently pins and executes the exact Run913 leaves, checks 80-bit ST0 at angle `0x3e000000` for both optimizations and proves the map-parameter consumer composition (128 cases / 8 mutations, counted separately). Its attempt 002 preserves the old-provider mismatch; corrected composition is attempt 004.

## Boundary

These are one-for-one provider corrections, not new recovered addresses or a broader game-fidelity claim. The inherited regression fixtures retain their bounded callbacks and tested floating-point domains. Shared source replacement, canonical ownership, build and acceptance are coordinator-owned; this packet does not itself claim a new game build or live renderer acceptance.
