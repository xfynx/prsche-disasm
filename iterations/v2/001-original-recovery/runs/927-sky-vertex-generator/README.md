# Run927: BasicSky vertex generator

Recovers the original **248-byte leaf** at `0045ec40..0045ed37` from Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Source](sky_vertex_generator_927.cpp), [raw disassembly](original-0045ec40.asm.txt), [index/ownership evidence](scope-evidence.json).

## Address, ABI and arithmetic

- Both actual callers move ESI to ECX before calling: `0045eae6` in the [Run924 constructor](../924-sky-vertex-construction/README.md) and `0045f151` in `0045f0a0`. The latter gates on byte `self+0x74`. The leaf takes ECX=self, no stack operands, returns via plain `RET`, and has no used result. The existing Run924 fastcall declaration transports only ECX; EDX is unused.
- The raw PE body decodes to 84 instructions, one RET, no calls, no absolute-address operands and only internal branches. It runs byte-for-byte unchanged in the oracle. The full 1,636-row registry scan includes entry addresses, explicit body ranges and indexed extents; the Run914 source/include scan covers 521 roots and 984 files. Neither finds overlap or an existing owner.
- For each positive live layer, add the two origin terms per coordinate in original operand order and round the sums to binary32 before the point loop. Read the output pointer at `self+4+4*layer` and x/y step factors at `self+0xec+0x18*layer` once for that layer.
- For each row, keep `row*y_step` in ST0 across all columns. The x and y values add their own displacement component and rounded origin before the binary32 output store. Multiply and add at the current x87 precision/rounding; never round the row product to binary32. A nonpositive width still computes and stores both layer origins to scratch, with their original x87 effects, but never dereferences output or displacement data.
- The x store can change width `+0x78` or displacement pointer `+0x5c`; reread both before indexing y. Read width again after y and before the next row decision; reread the layer bound `+0x20` before advancing. Preserve signed loop tests, wrapping x86 pair-address arithmetic, store order, and all unknown receiver bytes outside those output stores. No production global or table storage is added.

## Native checks

[Validation](validation.json): **696 comparisons** across Win32 `/Od` and `/O2` (528 direct leaf, 168 composed constructor) and **10/10 material controls**. Attempt001 passed, with 194 input pins and all receipt outputs rehashed. [Configuration](native-config.json), [fixture](native-fixture.cpp.in), [read-only audit](audit-proof.py).

The direct matrix checks full guarded arenas, plain RET stack cleanup, four nonvolatile registers, x87 control/status, TOP, and up to six live extended values. It includes all four rounding directions at PC24/53/64, no-layer and nonpositive-width paths, multi-layer square grids, rounding/cancellation/overflow, masked NaN/subnormal behavior, unaligned buffers, overlapping output/displacement streams, and stores that overwrite their own live receiver fields. Specific alias witnesses check the x-to-y width and pointer rereads, y-to-loop width reread, and live layer bound. A material control that narrows the row product to binary32 fails; controls also cover step stride, incorrect origin terms and unknown-field writes.

The composition uses the unmodified Run924 constructor source and E8 edge; the original oracle calls the untouched raw generator from the raw original constructor. It also executes original random-unit/PRNG bodies versus the frozen Run913 unit expression and full canonical Run638 PRNG source, checking initial raw state before relocation and comparing final state. Cases include the original parent arguments `(15,5,1)`, alternate live width and relocated output, empty layers, ordered controlled parameter/allocator/reset snapshots, 5 allocations, EAX=self and RET16. The final grids and unchanged memory are checked together.

```powershell
py -3 iterations/v2/001-original-recovery/runs/927-sky-vertex-generator/audit-proof.py --attempt 1
```

Mapped, bounded MSVC x86 only. The remaining `0045f1b0` parameter and `0045f3c0` reset algorithms, allocator runtime, virtual methods, and live parent `0045adf0` are not promoted by this proof. Unmasked traps, arbitrary pointer/loop ranges, concurrency and live rendering/startup/gameplay are outside the tested domain. Registry, CMake and Run914's audited frontier are unchanged.
