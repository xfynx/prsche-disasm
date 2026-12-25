# Run2026: startup layer 00420e00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 6-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 3 mutations detected.

One 6-byte body at `00420e00..00420e05` (automatic-index `body_bytes=6`, checked against the SHA-checked file-backed PE bytes `a020c86000c3`; 2 instructions, body hash `45936f15ab9570b6ae0fa226f4edc2d120b7e3fdc18b08de3578090f7545e65c`, one plain `ret` exit at `00420e05`), the requested `?sink_00420e00@porsche@@YAEXZ` (`unsigned char __cdecl porsche::sink_00420e00(void)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1792 only declares and calls it), and unresolved in `build-1969.log` (`startup_layer_00423d70_1792.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins both instructions, the body hash, the single absolute data relocation at `+0x001` to `0060c820`, zero direct calls and the single `ret` exit. `dumpbin /symbols` confirms the exact requested symbol `?sink_00420e00@porsche@@YAEXZ` in both the `/Od` and `/O2` body objects; ABI correction: none. The caller declaration in Run1792's `startup_layer_00423d70_1792_owner.hpp` (`unsigned char __cdecl sink_00420e00();`) already matches this exact symbol and needs no alignment.

## Recovered behavior

`unsigned char __cdecl sink_00420e00(void)`: loads AL from the byte cell at `0060c820` (`mov al, byte ptr [data_0060c820]`) and returns with plain `ret`. It takes no stack arguments, preserves the upper 24 bits of EAX and leaves ECX/EDX and all nonvolatile registers unchanged. It writes no memory and uses no x87 state. No callees.

## State ownership

Owner declarations are in [startup_layer_00420e00_2026_owner.hpp](startup_layer_00420e00_2026_owner.hpp). No canonical `porsche/` declaration exists for this VA.

Existing data-cell owner reused (no canonical `porsche/` header): `0060c820` `data_0060c820` (`std::uint8_t`; Run1672 owner declaration, definition in Run1712's `startup_data_corrected.cpp`, also declared by Run1792). The fixture definition is proof-only transport. No data-cell owner conflict found. No unowned direct callees, so admission of this body alone exposes no callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00420e00-2026/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 3/3 mutations detected** (`cell-read-constant`, `cell-read-invert`, `upper-bits-clobber`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill (untouched), the byte cell set to a scenario-dependent value `(scenario*37 + mode*11 + 9) & 0xff` before each invocation, varied input EAX (including non-zero upper 24 bits)/ECX/EDX, and a raw-dword identity check of the `0060c820` immediate before patching it to the fixture cell. Each case resets the arena, cell and input registers between original and C++ invocations and compares the byte cell, the whole arena, full EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers. The fixture also asserts the production loader-zero value before any scenario.

## Failed attempts and dropped controls

Attempt 001 passed both variants and all 3 material controls; no failed attempts and no controls dropped.

## Admission

No unowned direct callees. Existing owner reused for `0060c820`; no data-cell owner conflict. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-1969.log` (concurrent workers active): **187 unresolved automatic-index function VAs remaining excluding the four host-ineligible 3DNow!/mid-function VAs (191 including them)**; this packet closes `00420e00`.
