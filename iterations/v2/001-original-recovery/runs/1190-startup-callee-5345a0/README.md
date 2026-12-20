# Run1190: startup branch callee 005345a0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 5 mutations detected.

One 62-byte body at `005345a0..005345de`, a callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`void __cdecl child_005345a0(void* self, void* argument)`. Reads the descriptor format word at `self+4` and `self+6`, asks `render_descriptor_bits_00537f90(self, argument)` for the pixel format, creates a display texture with `render_display_texture_create_00535950(width, height, bits, argument)`, then writes the owner `self` to `texture+0x28`, the address `self+0x10` to `texture+0x2c`, the byte `self[0]` to `texture+0xc` and finally resizes the texture block to `0x30` bytes through `resize_00569640`. No return value; `RET` leaves all 24 pushed bytes to the caller.

Note: `00537f90` is a one-argument cdecl boundary, but the body pushes two words before calling it. The first word is its real argument; the second stays on the stack and becomes the fourth argument of `00535950`. The packet preserves that exactly.

## State ownership

Reused canonical owners: `render_descriptor_bits_00537f90` (run 521 `render_descriptor.hpp`), `render_display_texture_create_00535950` (`render_display.hpp`), `resize_00569640` (`fe_stream.hpp`, defined in `heap.cpp`). All three are already owned in the registry, so admitting this packet exposes no new boundary. No data references.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5345a0-1190/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with varying descriptor words, owner bytes and argument pointers; the texture stub returns a distinct arena block per scenario and every callee logs its arguments. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

No startup or gameplay acceptance.
