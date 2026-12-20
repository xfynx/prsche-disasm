# Run1213: startup branch callee 005a6c90

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 4 mutations detected.

One 52-byte body at `005a6c90..005a6cc3` (19 instructions, two exits), an unowned callee of the `00414db0` startup-branch closure. [Scope evidence](scope-evidence.json) pins every instruction and the body hash; the body has no relocations. The registry had no owner for `005a6c90`.

## Recovered behavior

Original `__allmul`: `std::uint64_t __stdcall child_005a6c90(std::uint64_t a, std::uint64_t b)`. Two 64-bit stack arguments, 64-bit product in EDX:EAX, callee pops 16 bytes (`ret 0x10`).

- Both high words zero: 32x32 `mul` of the low words.
- Otherwise the 64-bit cross products: `EAX:EDX = a_lo*b_lo`, high = `high(a_hi*b_lo) + low(a_lo*b_lo) + low(a_hi*b_hi)`.

## State ownership

No calls, no data references, no globals. EBX is saved and restored on the slow path.

## Owner conflicts

- `prototypes.h` (Run179, Ghidra inference) declares `longlong __allmul(uint,int,uint,int)` as `__stdcall`; it agrees on `__stdcall` and `ret 0x10`. This packet declares the two 64-bit arguments instead of four 32-bit words; the body reads `[esp+4]`, `[esp+8]`, `[esp+0xc]`, `[esp+0x10]`.
- No registry or source-tree owner exists for `005a6c90`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-callee-5a6c90-1213/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`combine-words`, `slow-path-gate`, `cross-add`, `low-product-add`). Four x87 control words cross 20 scenarios varying all four 32-bit words across the fast and slow paths. Each case pushes the four words, calls the original patched bytes and the C++ translation through the same pointer, and compares EAX, EDX, ECX, flags, callee stack cleanup (`ret 0x10`), each invocation's nonvolatile registers before/after the call, x87 control/status/top, both live 80-bit registers and the whole arena. The arena fill is a non-periodic LCG.

No startup or gameplay acceptance.
