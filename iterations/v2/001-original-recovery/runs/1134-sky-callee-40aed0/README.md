# Run1134: sky callee 0040aed0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: 6 mutations detected.

One 29-byte body at `0040aed0..0040aeec`, an unowned callee of the `00414f80` sky branch, reached from `00406b40` (Run1084) at its tail call. [Scope evidence](scope-evidence.json) pins every instruction, body hash and relocation. The registry had no owner for `0040aed0`.

## Recovered behavior

Loads the global dword `005e6e30` into `EAX`. If it is zero, returns immediately. Otherwise passes it to `00531f90` (FE heap free), adjusts the stack, stores zero back into `005e6e30` and returns. `EAX` holds the free result on the release path and zero otherwise. No arguments, no nonvolatile registers touched.

## State ownership

Reuses the canonical `free_00531f90` (`heap.cpp`, `std::uint32_t __cdecl(void*)`, native-differential-verified). No registry owner for the `.data` cell `005e6e30`; the fixture declares it as proof-only `data_005e6e30` and does not claim a production layout. No owner conflict for this VA.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-sky-callee-40aed0-1134/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 6/6 mutations detected**. Four x87 control words cross 20 scenarios whose global values cover zero, low bits, byte boundaries, sign and high-bit patterns; each case compares the ordered endpoint log with arguments, the global cell, the whole arena, the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Mutations cover the gate, the test mask, the call argument, the cleared value, a partial byte clear and clearing from the return value. No control was dropped.

Not admitted: the grouped build would expose the still-unowned transitive callees of the sky branch. No startup or gameplay acceptance.
