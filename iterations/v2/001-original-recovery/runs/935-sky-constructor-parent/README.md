# Run935: sky constructor parent

Recovers the original **1140-byte** sky object constructor at `0045adf0..0045b263` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_constructor_parent_935.cpp), [declarations](sky_constructor_parent_935.hpp), [scope evidence](scope-evidence.json), [native configuration](native-config.json), [read-only audit](audit-proof.py).

## Intake, ABI and ownership

- `__fastcall` with `ECX=self`, unused `EDX`, four stack arguments (descriptor pointer, object pointer, object pointer, flags whose low byte is stored at `+0x58`) and **`RET 16`**. Sole direct caller `0045d961`; the Ghidra index and the static relocation scan agree.
- The 1,636-row registry and complete `body_ranges` have no owner or overlap. No data operands: the vtable identity `005b3e8c` and the four name literals are owned by this run and relocated by the fixture.
- All 19 direct callees are bound as **logged fixture endpoints** in this packet; each callee keeps its own earlier accepted proof domain (Runs899/903/904/911/919/921/923/924/925/926/927/930/932/933), and the canonical strncmp/allocator/parser identities are preserved through the same endpoints.

## Recovered behavior

Parses the descriptor name (12 repeated word reads per slot pass, `#` prefix gate), branches on the `no`/`noise`/`none`/`flat` names, allocates and constructs the sky source, map, grid, rows, vertices and blocks, fills the `+0x3c..+0x50` slots, and finishes the blur state with the canonical stage/commit pair. All writes, reads, loop bounds and pointer arithmetic are the original instructions.

The recovered TU is a literal transcription: all 382 instructions and 29 branch targets are original; the 50 calls are bound to named providers.

## Native proof

[Validation](validation.json): authoritative attempt025 PASS, **64 original/C++ comparisons** (8 scenarios at each of four x87 control words, at `/Od` and `/O2`) and **6/6 material controls**. Receipt: `local/experiments/v2-sky-constructor-parent-935/025/receipt.json`.

The fixture executes the complete raw original constructor with all 50 calls relocated, and compares the whole 64 KiB arena (object, descriptor, argument objects, allocated buffers), ordered endpoint-call log, x87 status/control word, stack balance, four nonvolatile registers and two live x87 registers. Scenarios vary the descriptor name (`other`, `flat`, `noise`, `none`, `#no`, `flatx`, `noise-x`, `nonex`), stored value and flag byte.

Preserved failed attempts: 001-012 (compile/relocation fixes), 013-018 (unbounded fixture state: invalid descriptor text pointer and object pointers), 019-024 (controls that were not material; the pair-gate control required a `#`-prefixed name and the alloc-size control a logged size). Attempt025 is the authoritative clean PASS.

## Boundaries

The parent's own body is proved exactly; its children are controlled endpoints here, not re-proved compositions. Object fields and buffers are arbitrary bounded fixture state. Unmapped pointers, threads, exception-enabled x87, live rendering and shared-build admission remain outside this packet.

No registry, CMake or shared-build change: Run914 remains 521 TUs, 36 unresolved names / 37 references, no EXE, and no startup or gameplay acceptance.

## Reproduce

```powershell
py -3 scripts/research/verify-v2-native-batch.py --config iterations/v2/001-original-recovery/runs/935-sky-constructor-parent/native-config.json --attempt <NNN>
py -3 iterations/v2/001-original-recovery/runs/935-sky-constructor-parent/audit-proof.py --attempt 25
```
