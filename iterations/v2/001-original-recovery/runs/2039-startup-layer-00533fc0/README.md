# Run2039: startup layer 00533fc0

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 72-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 001: PASS, 12 mutations detected.

One 72-byte body at `00533fc0..00534007` (automatic-index `body_bytes=72`, checked against the file-backed PE bytes; 23 instructions, body hash `295381059a061eb715e0b5b1b15606739c261f01ada168e6b93040b071ee07b2`, one plain `ret` exit at `00534007`), the requested `?sink_00533fc0@porsche@@YAIXZ` (`unsigned int __cdecl porsche::sink_00533fc0(void)`). The target was unprovided at handoff: absent from `source/recovered/functions.json`, no real definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run1627 declares and calls it), and unresolved in `build-2022.log` (`startup_layer_00534310_1627.obj` LNK2019). `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked PE bytes. No 3DNow!, no external handler jump, no mid-function entry and no overlapping or interior index entry. [Scope evidence](scope-evidence.json) pins all 23 instructions, the body hash, five absolute data operands, zero direct calls and the single `ret` exit. `dumpbin /symbols` of the compiled `/Od` and `/O2` objects confirms the exact requested symbol `?sink_00533fc0@porsche@@YAIXZ`. ABI correction: none; Run1627's declaration `unsigned int __cdecl sink_00533fc0();` already matches.

## Recovered behavior

`unsigned int __cdecl sink_00533fc0(void)` reads five entries of the canonical `window_shutdown_config_005de620[12]` array: dwords at `+0x20` (index 8), `+0x18` (index 6), `+0x14` (index 5) and `+0x1c` (index 7), plus the zero-extended byte at `+0x0d` (byte 1 of index 3). It computes `width = dword[+0x20] - dword[+0x18]`, `height = dword[+0x1c] - dword[+0x14]`, `rows = (byte[+0x0d] + 7) & ~7`, then `(width * height * rows)` in 32-bit two's-complement arithmetic with signed rounding of the product divided by 8: `cdq; and edx,7; add eax,edx; sar eax,3`. It adds `0x12`, and when `rows == 8` (input byte in `1..8`) adds `0x300`, returning the result in EAX. ESI is saved/restored; ECX/EDX are scratch; no memory is written.

## State ownership

Owner declarations are in [startup_layer_00533fc0_2039_owner.hpp](startup_layer_00533fc0_2039_owner.hpp). Canonical `porsche/window_shutdown.hpp` declaration reused: `window_shutdown_config_005de620[12]` (`std::uint32_t[12]`; admitted owner definition in `source/recovered/Porsche.exe/window_shutdown.cpp`). All five operands are entries of that array (`+0x20/+0x18/+0x14/+0x1c/+0x0d`); no new production data owner is needed and the fixture definition is proof-only transport.

**Data-cell conflict recorded:** `005de62d` (`+0x0d`) is zero-extended by this body (`xor ecx,ecx; mov cl, byte ptr [...]` into ECX); Run989's `render_scanline_dst_bpp` reads the same byte as signed `std::int8_t` (sign-extended). Canonical `window_shutdown.cpp` writes `+0x0c/+0x0d` from `window_shutdown_source_005de65c/5d`; no competing owner spelling was found for `005de634/38/3c/40`. No direct callees, so admission exposes no callee.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 001 receipt](../../../../../local/experiments/v2-layer-00533fc0-2039/001/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 12/12 mutations detected** (`eax-field-offset`, `edx-first-field`, `esi-field-offset`, `edx-second-field`, `depth-byte-offset`, `round-add`, `align-mask`, `remainder-mask`, `base-add`, `branch-threshold`, `branch-add`, `width-subtract`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios that vary all 12 array dwords, the `+0x0d` depth byte over `{0,1,2,7,8,9,15,16,0xff,0x80,0x7f,0x10,3,0xf9,4,0x20,0xd}` to cover both `rows == 8` and `rows != 8` branches and zero-product cases, with varied input EAX/ECX/EDX and an untouched non-periodic arena. Raw-dword identity checks precede all five array-operand patches. Each case resets the array, arena and input registers between original and C++ invocations and compares all 48 array bytes, the whole arena, EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

No failed attempts and no dropped controls; attempt 001 passed both variants and all 12 material controls.

## Admission

No unowned callees; no new production data owner (canonical array reused); the signed/unsigned byte-view conflict at `005de62d` is recorded. No registry update, commit or push; no startup or gameplay acceptance. Live-tree scan at handoff against `build-2022.log` (concurrent workers active): **133 unresolved automatic-index function VAs remaining**; this packet closes `00533fc0`.
