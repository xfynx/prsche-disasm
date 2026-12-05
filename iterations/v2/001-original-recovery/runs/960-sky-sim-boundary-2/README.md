# Run960: startup simulation boundary 2 (PARTIAL)

PARTIAL packet for `004a8a80..004a8b76` (247B) from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_sim_boundary_2_960.cpp), [declarations](sky_sim_boundary_2_960.hpp), [native configuration](native-config.json).

## Established

- Complete 68-instruction transcription with all nine call targets bound.
- ABI: cdecl, no arguments, plain `RET`, two exits.
- Registry and `body_ranges`: no owner or overlap.

## NOT established

- No native differential PASS after attempts 001-022. The body reads and writes absolute game addresses (`0065xxxx`, `005dxxxx`) and MSVC inline asm cannot express every absolute store with a register source, so the fixture needs either exact host mappings at the original addresses (attempted; the fixed-address allocation is not available in the test process) or a pointer-based transport that preserves all table semantics. That design is still open.
- Not admitted to any build.

## Next step

Choose a transport that keeps the two game tables' contents identical on both sides, e.g. reserve the original addresses in a dedicated region at process start or map every table read/write through one pointer table.
