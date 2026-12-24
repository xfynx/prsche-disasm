# Run1705: startup layer 0042f900

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 1503-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 46 mutations detected.

One 1503-byte body at `0042f900..0042fede`, the requested `?callee_0042f900@porsche@@YIIPAX0@Z` (`unsigned int __fastcall porsche::callee_0042f900(void*,void*)`). The body uses ECX as receiver, ignores incoming EDX, takes no stack argument, ends in plain `ret`, and returns the receiver in EAX, so the requested mangling and ABI stand. [Scope evidence](scope-evidence.json) pins all instructions, body hash and relocations (2 data operands, 96 direct calls).

## Recovered behavior

A scene-object constructor and initializer:

- Calls pair getters `00420860` and `00420b90`, passes five zero words plus the four returned dwords to `00433f90(self, ...)`, stores the vtable literal `0x5b3120` at `[self]`, then computes two seed values: `ftol(0.6 * low(00420860()))` into a saved local and `ftol(0.4 * low(00420860()))` into another local, with the signed `/ 10` magic (`0x66666667`) applied to the high dwords.
- Performs nine `0x34` allocations through `0059ef90`; on success each builds 9 stack arguments from pair getters (`00420860`/`00420b90`), the arithmetic helper `004205a0` and the magic division, pushes the factory chain `00420490 -> 004204b0/4d0/4f0 -> 004205e0/600/620 -> 00430ed0(obj, ...)`, and stores the result at `+0xc4`, `+0xd8`, `+0xc8`, `+0xdc`, `+0xcc`, `+0xe0`, `+0xd0`, `+0xe4`, `+0xd4` (zero on failure). The blocks differ in their scaling/shift/no-shift formulas and choice of `4b0/4d0/4f0` and `5e0/600/620`.
- Calls `00420b90` and passes its returned pair to `00430870(self, low, high)`.
- Replays the `0041e160`/`00536da0` pointer setup with `0xc` through `00431400`, copies receiver `+0x10`/`+0x14` via `004345d0`, computes the x87 expression `((self[+0x14] - 004205c0()) - 00431400_output_float) - (004205c0() / 2 signed)` with `fild/fsub/fsubr`, converts through `005a0f98`, copies again, and calls `004340a0(self, low, high)` with the pending 64-bit word.
- Calls `0041e160`/`00536da0` for four final pairs with pushed `0xd`, `0xe`, `0xf`, `0x10`, storing the results at `+0x104`, `+0x108`, `+0x10c`, `+0x110`, then returns `self`.

The full instruction stream is preserved verbatim in [the source](startup_layer_0042f900_1705.cpp).

## State ownership

Owner declarations are in [startup_layer_0042f900_1705_owner.hpp](startup_layer_0042f900_1705_owner.hpp). Canonical `porsche/` declaration reused: `startup_network_allocate_0059ef90` (`porsche/application_alloc.hpp`). Owned/provided callees reused: `0041e160` (Run1583), `00536da0` (Run1625), `005a0f98` (Run522), `004345d0` (Run965 header declares `void __fastcall`, but its body returns EAX=out pointer and this body consumes it, so the transport declaration returns `uint32_t*`; ABI reconciliation noted). Read-only doubles: `005b2da8` reuses Run530 `audio_stream_metric_threshold_005b2da8` (0.4); new `005b2db0` (0.6; no prior owner found; no data-cell owner conflict found). Vtable literal `005b3120` left as the original literal (no virtual call through it in this body).

Unowned callees admission would expose: `00420490`, `004204b0`, `004204d0`, `004204f0`, `004205a0`, `004205c0`, `004205e0`, `00420600`, `00420620`, `00420860`, `00420b90`, `00430870`, `00430ed0`, `00431400`, `00433f90`, `004340a0`.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-0042f900-1705/001/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 46/46 mutations detected**. Twenty scenarios and four x87 control words fill the arena/receiver fields, exercise allocation failure at every one of the nine allocations, cover all nine factory blocks and their differing `00420490`/`4b0`/`4d0`/`4f0`/`5a0`/`5c0`/`5e0`/`600`/`620`/`430ed0` chains, `00430870` pair arguments, the `00431400` output pointers, x87/ftol expression, final four pointer pairs and return register. Every case compares ordered endpoint logs with all arguments, cells, whole arena, return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Three candidate anchors (`pair-second-target`, `first-430ed0-ecx`, `block5-ecx`) were non-unique in the generated source and were not kept as controls. Attempt 001 passed with all 46 retained controls; attempts were not rewritten.

## Admission

Unowned callees admission would expose the 16 transport endpoints listed above. Data-cell conflicts: none for the new `005b2db0`; `004345d0` return-type ABI differs from Run965 canonical header (recorded). No startup or gameplay acceptance.
