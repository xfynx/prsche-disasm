# Run1181: closure callee 00533f00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 4 mutations detected.

One 52-byte body at `00533f00..00533f33`, a `00414db0` frontier-closure callee. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the three call relocations.

## Recovered behavior

`std::uint32_t __cdecl child_00533f00(std::uint32_t path, std::uint32_t group)` - an open/wait/complete helper. It opens `child_00568260(path, group, 0)` and keeps the handle in `esi`. When the handle is nonzero it waits with `file_wait_00567f70(handle)` and then completes with `operation_complete_00567df0(handle)`, returning the completion result in `eax`; when the handle is zero it returns `0`. It preserves `esi`/`edi` and has no frame; cdecl cleanup by the caller.

## State ownership

Reused canonical declarations from `porsche/files.hpp`: `file_wait_00567f70(std::uint32_t)` (registry-owned by `file_wait.cpp`) and `operation_complete_00567df0(std::uint32_t)` (registry-owned by `files.cpp`). Unowned callee declared by this packet: `child_00568260(std::uint32_t, std::uint32_t, std::uint32_t)`, cdecl 32-bit - admission would expose it, and its own closure reaches `00568e90`, `005682a0`, `005684e0` and `00568200`. `00533f00` is absent from `source/recovered/functions.json`; no owner conflict.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-533f00-1181/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected**. Four x87 control words cross 20 scenarios: path/group pairs, open results zero and nonzero, and completion results across the return range.

Each case compares the whole 4 KiB arena, the ordered callee log with normalized pointers and arguments, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with all three calls relocated to the fixture's own declarations. Mutations are material: open type, group argument, handle branch and wait argument.

No dropped controls. Not admitted: no startup or gameplay acceptance.
