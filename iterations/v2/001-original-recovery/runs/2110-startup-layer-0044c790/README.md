# Run2110: startup layer 0044c790

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 109 body bytes and hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: **PASS**, 160 comparisons at /Od + /O2 and 17/17 material mutations.

One 109-byte body at `0044c790..0044c7fc` (automatic-index `body_bytes=109`, checked against the SHA-checked file-backed PE bytes; body hash `113f52c4efb8cb9c442cf8efa19af2221d083e8899066d52c4673024fad4d4ba`), the build-2090 unresolved symbol `?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z` (`unsigned char __fastcall lookup_key_less_0044c790(const void*, void*, const void*)`). Header symbol confirmed with `dumpbin /symbols` on the compiled body object. The target was unprovided: absent from `source/recovered/functions.json`, no definition in non-probe `source/recovered` or `runs/*/*.cpp` (Run2054 only declares/calls it), and unresolved in `build-2090.log`. No 3DNow!, no external handler jump, no mid-function entry, no call instructions, no absolute data cells.

## Recovered behavior

`unsigned char __fastcall lookup_key_less_0044c790(const void* node_key, void* unused_edx, const void* key)`: ECX is the node key pointer, EDX is ignored/overwritten, stack arg1 at `[esp+4]` is the key pointer, both exits are `ret 4`, and AL carries the boolean result.

It returns true iff `node_key < key`: compares dword `[node_key]` with `[key]` unsigned, then dword `[node_key+4]` with `[key+4]` unsigned, then the NUL-terminated byte strings at `+8` byte-by-byte unsigned (unrolled two bytes per iteration). Equal keys return 0. On a string mismatch the body computes the comparison with `sbb eax,eax; sbb eax,-1`, tests the sign and moves the `setl` result into AL; the upper 24 bits of EAX are left as `0xffffff00` on the `dl < bl` path and 0 on the `dl > bl` path, which the fixture compares as part of the full return register.

## State ownership

Owner declarations are in [startup_layer_0044c790_2110_owner.hpp](startup_layer_0044c790_2110_owner.hpp). Caller Run2054 (`0044c800`) declares the exact requested symbol and ABI and passes the key pointer; no caller declaration needs alignment. Ghidra's zero-argument prototype is disproved by the stack argument read, `ret 4` and AL return. No canonical `porsche/` declaration exists for `0044c790`.

No absolute data cells, no data owners and no data-cell owner conflicts. Unowned direct callees admission would expose: none (no call instructions).

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0044c790-2110/002/receipt.json): **80 cases at `/Od` + 80 at `/O2` = 160 comparisons; 17/17 mutations detected** (`first-dword-offset`, `key-dword-offset`, `second-node-offset`, `second-key-offset`, `first-nul-test`, `first-nul-branch`, `second-node-byte`, `second-key-byte`, `second-byte-compare`, `node-stride`, `key-stride`, `second-nul-test`, `equal-value`, `equal-setl`, `mismatch-setl`, `early-neg`, `stack-unwind`). Four x87 control words `{0x037f, 0x007f, 0x027f, 0x0b7f}` cross 20 scenarios with a non-periodic arena fill and key pairs covering dword less/greater/equal, string equal/prefix/first-byte/second-byte mismatches, NUL termination and high-byte unsigned ordering. Each case resets the arena between original and C++ invocations and compares the whole arena, return EAX/ECX/EDX, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

## Failed attempts and dropped controls

Attempt 001 is preserved: `first-nul-test` was non-material because no scenario had an equal even first string byte followed by a later difference (the test only runs after equal first bytes). Scenarios 18 and 19 were changed to `"b"`/`"ba"` and `"ba"`/`"b"` so the first-byte NUL test sees an even non-zero equal byte. `mismatch-sub` was dropped as non-material: replacing `sbb eax,-1` with `sbb eax,0` changes the intermediate EAX sign but after `setl`/`mov al,cl` the boolean and full EAX are identical. Attempt 002 passed both variants and all 17 remaining material controls.

## Admission

No unowned direct callees, no data cells and no new data owner. This packet provides the requested exact symbol `?lookup_key_less_0044c790@porsche@@YIEPBXPAX0@Z`. No registry update, commit or push; no startup or gameplay acceptance.
