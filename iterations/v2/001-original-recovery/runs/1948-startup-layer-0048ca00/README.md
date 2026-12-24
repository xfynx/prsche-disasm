# Run1948: startup layer 0048ca00

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 63-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 11 mutations detected.

One 63-byte body at `0048ca00..0048ca3e` (automatic-index extent `body_bytes=63`, checked against the SHA-checked file-backed PE bytes `8b0d708c620085c974168b410885c0740f8a81bf00000084c07505e900210000a11c74650068dc995e0050e85094f8ffa118c85c0083c40840a318c85c00c3`, body hash `7f02c8399fc665d7d9249821af8ce4fedba511bdb6ba7cf00bb43c46df3f7e45`), the requested `?callee_0048ca00@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_0048ca00(void*, void*)`). Nineteen instructions end at the plain `ret` at `0048ca3e`; one `0x90` pad byte follows at `0048ca3f` before the next indexed body at `0048ca40`. No index entry overlaps or lies inside the body. `gen-body` needed no supplement because the automatic-index extent matches the SHA-checked raw PE bytes. No 3DNow!, no external handler jump and no indirect calls. One external tail `jmp` to `0048eb20` and one direct `call` to `00415e80` are pinned in [scope evidence](scope-evidence.json) and mapped in [relocation table](relocation_table.inc), together with four data operands. `dumpbin /symbols` confirms the exact symbol `?callee_0048ca00@porsche@@YIXPAX0@Z` (`void __fastcall porsche::callee_0048ca00(void *,void *)`) in the `/Od` body object.

## Recovered behavior

The requested fastcall ABI is kept: ECX and EDX inputs are overwritten/ignored, no stack argument is consumed, and there is no return value. It reads `ptr = startup_network_00628c70`. When `ptr != null`, `[ptr+8] != 0` and byte `[ptr+0xbf] == 0`, it tail-jumps to `0048eb20` with ECX=`ptr` and the incoming EDX unchanged. Otherwise it calls `00415e80(dword[data_0065741c], &startup_tag_005e99dc)`, then loads dword `[data_005cc818]`, removes the two call arguments, increments the dword by one and stores it back, and returns. No x87 use.

## State ownership

Owner declarations are in [startup_layer_0048ca00_1948_owner.hpp](startup_layer_0048ca00_1948_owner.hpp).

- `00628c70`: canonical `porsche/startup_services.hpp` `void* startup_network_00628c70`; admitted `porsche_original.lib` defines `?startup_network_00628c70@porsche@@3PAXA` in SECT3. **Owner conflicts recorded:** `application_core_address_00628c70` (`uint32[0x400]` in Run1566/Run1567; aliased in Run1580), the `application_core_address_00628c70` address-view function in `porsche/application_context_core_candidate.hpp`, and `data_00628c70` unsigned int scalar variants in Run1153/Run1626. Bound here as the canonical `void*` cell.
- `0065741c`: declared `std::uint32_t* data_0065741c` (admitted `porsche_game_entry_bridges.lib` defines `?data_0065741c@porsche@@3PAIA` from Run1580 pointer storage; Run1712 binds the scalar `?data_0065741c@porsche@@3IA` and `?startup_0065741c@porsche@@3IA` spellings to it). **Owner conflicts recorded:** `data_0065741c[0x400]` arrays (Run1567/Run1568), `startup_0065741c` (Run1645), `data_0065741c` uint32 scalars (Run1678/Run1688/Run1703/Run1789/Run1801), and the `application_state_006573e8` word index `0x0065741c` view in `source/recovered/application_globals.cpp`.
- `005e99dc`: `StartupTag_1645 startup_tag_005e99dc` (two uint32 cells `text_a` at `005e99dc` and `text_b` at `005e99e0`; Run1645/Run1706 shape). Admitted `porsche_game_entry_bridges.lib` defines `?startup_tag_005e99dc@porsche@@3UStartupTag_1645@1@A`. **Owner conflict recorded:** no canonical `porsche/` declaration; Ghidra records only a `DAT_005e99dc` `undefined1` scalar view. The body uses only the object address as the second argument.
- `005cc818`: declared `std::uint32_t* data_005cc818` (admitted `porsche_game_entry_bridges.lib` defines `?data_005cc818@porsche@@3PAIA` from Run1580 pointer storage). **Owner conflicts recorded:** `startup_flags_005cc818` as `StartupFlags_1641` (Run1641 shape, defined in the admitted bridge lib by Run1735's data block; Run1645's `StartupFlags_1645` view is bound to it by Run1735 `/alternatename`) and `data_005cc818[0x400]` array (Run1567). The byte cells `005cc81c/005cc81d` in the same region are separately named by Run1089/Run1133/Run481 and Run1567; this body only touches the dword at `005cc818`.

Unowned callees admission would expose:

- `00415e80` `callee_00415e80` (`unsigned int __cdecl(void*, void*)`, Run1645 stand-in). It is already an unresolved name in `build-1879.log` (`?callee_00415e80@porsche@@YAIPAX0@Z`), so this packet keeps it exposed rather than introducing it.
- `0048eb20` `callee_0048eb20` (`void __fastcall(void*, void*)`; 715-byte body `0048eb20..0048edea`, indexed in the automatic index but absent from `functions.json` and from every `runs/*/*.cpp` definition). This tail target is newly exposed when `0048ca00` is provided.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0048ca00-1948/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 11/11 mutations detected** (`source-cell`, `ptr-field`, `flag-offset`, `flag-branch`, `tail-target`, `first-arg-source`, `tag-arg`, `counter-load`, `counter-step`, `counter-store`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios covering null startup-network pointer, zero `[ptr+8]`, non-zero `[ptr+0xbf]` and the tail-jump path, with a non-periodic arena, varied receiver/EDX sentinels, distinct `+0x08/+0x0c/+0xbe/+0xbf` pointer fields, rotating counter values including `0xffffffff` wrap, and both unowned callees replaced by logging stubs. Each case resets the arena and all bound globals between original and C++ invocations and compares the whole arena, all global cells, the tag struct, the ordered call log with arguments, return EAX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

- Attempt 001: `od-link` failed with LNK2019/LNK2001 for `?startup_network_00628c70@porsche@@3PAXA` because the fixture included the canonical extern declaration but omitted the fixture definition of that global. Added `void* startup_network_00628c70 = nullptr;` in the `porsche` namespace of the fixture; attempt 002 compiled, linked and passed. No controls were dropped.

## Admission

Callees `00415e80` and `0048eb20` are unowned, so admission would continue to expose `00415e80` and newly expose `0048eb20`. The recorded owner conflicts at `00628c70`, `0065741c`, `005e99dc` and `005cc818` remain documented above. `build-1879.log` baseline: 334 unresolved names / 440 references; this packet closes `?callee_0048ca00@porsche@@YIXPAX0@Z` and would add one new unresolved name `?callee_0048eb20@porsche@@YIXPAX0@Z`. No startup or gameplay acceptance.
