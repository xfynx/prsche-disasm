# Run1178: closure callee 005a20d0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 232-byte body at `005a20d0..005a21b7`, a `00414db0` frontier-closure callee reached from `005a20a1`. [Scope evidence](scope-evidence.json) pins every instruction, body hash and the three call relocations.

## Recovered behavior

`std::uint32_t __cdecl child_005a20d0(const void* buffer, std::uint32_t size, std::uint32_t count, void* stream)` - a buffered stream write over a FILE-shaped object. It writes `size*count` bytes from `buffer` to `stream`, chunking through the stream buffer: when the stream flags (`[stream+0xc]` bit mask `0x10c`) are set and a buffered count remains (`[stream+4]`) it copies `min(remaining, buffered)` through `formatter_small_copy_005a7ad0`, advancing `[stream]` and draining `[stream+4]`; otherwise it writes whole chunks through `child_005a7886` (or a single byte through `child_005a77aa` when fewer than one chunk remains). Error results set `0x10` (short write) or `0x20` (error) in the flags. It returns `count` on a complete write, or the written item count (`(total-remaining)/size`) after an error or a short byte write. `push ebp/mov ebp,esp` frame with `leave`, cdecl cleanup by the caller.

## State ownership

Reused canonical `formatter_small_copy_005a7ad0(void*, const void*, std::uint32_t)` (`porsche/formatter_small_heap.hpp`, registry-owned by `formatter_small.cpp`). Unowned callees declared by this packet: `child_005a7886(void*, const void*, std::uint32_t)` and `child_005a77aa(void*)`, both cdecl 32-bit. The FILE-shaped stream is fixture transport, not game storage. `005a20d0` was absent from `source/recovered/functions.json`; no owner conflict, though Run1170 declares it as an endpoint in its own local header.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-closure-callee-5a20d0-1178/001/receipt.json): **96 cases at /Od + 96 at /O2 = 192 comparisons; 5/5 mutations detected**. Four x87 control words cross 24 scenarios: sizes 1..4, counts 0..8 plus a 0x2000-byte write, stream flags across `0`, `0x10c`, `0x4`, `0x108`, `0x100`, `0x8`, `0x20`, buffered counts 0..0x1000, chunk sizes 0..0x1000, and endpoint results -1/0/positive. Each case compares the whole 4 KiB arena (stream fields, buffer, destination and unknown bytes), the ordered callee log with normalized pointers and counts, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

The original body executes from its exact PE bytes with all three calls relocated to the fixture's own declarations. Mutations are material: size/count swap, copy count, buffer advance, error flag and return count.

Not admitted: no startup or gameplay acceptance. Grouped admission would expose the still-unowned `child_005a7886` and `child_005a77aa`.
