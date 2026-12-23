# Run1541: startup-layer callee 00403000

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the three session-random globals and the argument record with proof-only transport. Attempt 001: 4 mutations detected.

## Recovered behavior

One 58-byte body at `00403000..0040303a`, the requested `?callee_00403000@porsche@@YAXPAX@Z` (`void __cdecl callee_00403000(void*)`). It multiplies `session_random_multiplier_005d102c` by `session_random_state_005d1028`, stores the product in `session_random_product_00655a0c`, keeps the low 16 bits as the new state, then uses bits 8-9 of the product as an index into the four dwords at `[[arg+0xe38]+0xc]` and stores the selected dword at `[arg+0xec8]`. `RET`.

## State ownership

- Reused canonical Run851 names `session_random_multiplier_005d102c`, `session_random_state_005d1028` and `session_random_product_00655a0c` (`std::uint32_t`, `session_reset_851.hpp`); Run851 is the provider for all three cells, so no owner conflict.
- `arg` is arena-backed; the `+0xe38` table pointer and `+0xec8` output cell are proof transport. No production ownership is claimed.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-startup-layer-403000-1541/001/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **4/4 mutations detected**.

Twenty scenarios cross four x87 control words with distinct multiplier/state/product values and an eight-entry table. Each case compares the three globals, the whole arena, the `eax` return, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. All four data operands are patched at their relocation offsets (`0x001`, `0x008`, `0x00f`, `0x01b`).

Mutants kept: multiply by the multiplier instead of the state; state mask `0xff`; table index mask `1`; output offset `+0xecc`.

## Admission

No callees. Admission would not expose any unowned function from this body; the three data cells are owned by Run851. No startup or gameplay acceptance.
