# Run1382: startup batch callee 00403850

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins byte counts and hashes; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 010: 5 mutations detected.

One 250-byte body at `00403850..00403949`, the `?startup_403e40_call_00403850@porsche@@YIIPAX0II@Z` callee of `00403e40` from Run1287. [Scope evidence](scope-evidence.json) pins every instruction, body hash, relocation and data consumer.

## Recovered behavior

`std::uint32_t __fastcall self, unused_edx, a1, a2` (`ret 8`), receiver in ECX, `a1` a float passed as raw bits, `a2` a record pointer. Scales `delta(005e6654) * a1 * 005b24b8 * 005b2428`, truncates it, advances the state pair `005d1028/005d102c` (writing the product to `00655a0c` and the low 16 bits back to `005d1028`) and derives a bounded threshold from the product. If the truncated scale is not below that threshold it returns 0. Otherwise it takes `abs(self[4]->[0xed0] - a2[0xed0])`, and returns 0 when `a2[0x3a8]+005b24a8` is not below the difference or when the difference is not below `005b2404`. It then invokes `0040e860(a2, self[4])`, follows the float compares against `005b24a8` and `005b24c8`-style cells, and returns 1 when both compares fall through. All exits are `RET 8`.

## State ownership

Reused canonical `session_random_state_005d1028`, `session_random_multiplier_005d102c`, `session_random_product_00655a0c`, `rectangle_zero_005b23f8` and `_DAT_005b24a8` from `startup_batch_403e40_1287.hpp`; `session_ext_delta_ms_005e6654` from `session_extension_tick_896.hpp`; `data_005b240c` from `startup_batch_40a9b0_1282.hpp`. Run-local: `session_cell_005b24b8`, `data_005b2428`, `startup_const_005b2404` (declared float here, it is only compared as a float). One call boundary: `0040e860`, named `startup_403e40_call_0040e860`, `void __cdecl(void*, void*)`, stubbed in the fixture. It has no owner yet, so a grouped admission would still expose it. No owner conflicts were found in the registry for these cells.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 010 receipt](../../../../../local/experiments/v2-startup-batch-403850-1382/010/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 5/5 mutations detected**. Four x87 control words cross 20 scenarios with the receiver and both records in a 64 KiB non-periodic arena, all ten global cells varied (including NaN, infinity, negative and denormal bit patterns), random state/multiplier covering both sides of the threshold branch, and one forced scenario per control word that reaches the return-1 path. Each case compares the ordered call log with arguments, the whole arena and unknown bytes, every global, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempts 001-009 are preserved. The generated `fadd st,st(0), st(0)` spelling was corrected to `fadd st(0), st(0)`, and the first generated declaration was made `extern`. Dropped non-material controls (behavior unchanged under all 80 comparisons): `delta-sign`, `absolute-value`, `threshold-cell`, `tick-scale`, `range-cell`, `random-mask` and `delta-scale`; the x87 compares after the call run on an empty-stack indefinite value, so several of those sites cannot change the outcome.

ABI reconciliation 2026-12-24: `0040e860` returns its angle or dot product in `ST0` (both exits leave one x87 value), so the `void __cdecl startup_403e40_call_0040e860` declaration was corrected to the proved provider spelling `float __cdecl startup_403e40_helper_0040e860` (header, call site, fixture stub and call anchor); the stub now returns a deterministic float, which also gives the post-call x87 compares real operands. Attempt 012 re-proves the packet (`local/experiments/v2-startup-batch-403850-1382/012/receipt.json`, PASS, 5/5 mutations); attempt 011 is preserved as a failed compile before the call-site rename.
