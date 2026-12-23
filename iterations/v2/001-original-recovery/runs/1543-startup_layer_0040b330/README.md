# Run1543: startup-layer callee 0040b330

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte count and hash; the [fixture](native-fixture.cpp.in) backs the three session-random cells with proof-only transport. Attempt 002: 5 mutations detected.

## Recovered behavior

One 90-byte body at `0040b330..0040b38a`, the requested `?callee_0040b330@porsche@@YAXPAX@Z` (`void __cdecl callee_0040b330(void*)`). It multiplies `session_random_multiplier_005d102c` by `session_random_state_005d1028`, stores the full product in `session_random_product_00655a0c`, keeps the low 16 bits as the next state, selects one of four float constants (`1.0f`, `0.9f`, `0.8f`, `0.7f`) by bits 8-9 of the product, and writes the selected word into the object at `+0xeec`. It touches no callee and no x87 state.

## State ownership

- `005d1028`, `005d102c`, `00655a0c`: canonical provider Run1008 `session_random_state_005d1028`, `session_random_multiplier_005d102c`, `session_random_product_00655a0c` (`std::uint32_t`); the same names are used by Run851 and Runs1007-1524. Owner conflicts in the tree: Run1286 `session_cell_005d1028`/`_005d102c`/`_00655a0c`, Run1414 `startup_random_lo_005d1028`/`startup_random_hi_005d102c`/`startup_random_result_00655a0c`, Run1427 `random_seed_005d1028`/`random_state_005d102c`/`random_value_00655a0c`, Run1437 `seed_005d1028`/`seed_005d102c`/`value_00655a0c`, Run1444 `word_005d1028`/`_005d102c`/`_00655a0c`. These name the same three cells; Run1008 is reused and the conflicts are recorded, not resolved here.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-startup-layer-40b330-1543/002/receipt.json): **80 cases at /Od and 80 at /O2**, both variants PASS; **5/5 mutations detected**.

Twenty scenarios cross four x87 control words with mixed high bits in the state so every 2-bit table index is exercised. Each case compares the whole arena, the `eax` return, the two changed globals, stack balance and x87 control word plus status flags/top. The three cells are patched at relocation offsets `0x004`, `0x013`, `0x018`, `0x04c`.

Mutants kept: table index `shr 8` -> `shr 4`; index mask `and 3` -> `and 2`; state mask `and 0xffff` -> `and 0xff`; destination `+0xeec` -> `+0xee8`; product `imul` -> `add`.

Dropped control: nonvolatile register comparison across the two `invoke` call sites was not material (the fixture's own /Od register allocation differs per call site), so only stack balance is compared.

## Admission

No callees. Admission would expose no unowned function; the three data cells are owned by Run1008 (with the recorded conflicts). No startup or gameplay acceptance.
