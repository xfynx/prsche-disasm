# Run1664: startup layer 0048ac90 (network client connect)

Porsche.exe SHA-256 `ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39`. [Native config](native-config.json) pins the 221-byte body and its hash; [fixture](native-fixture.cpp.in) contains proof-only transport. Attempt 002: PASS, 4 mutations detected.

One 221-byte body at `0048ac90..0048ad6a`, the requested `?network_client_connect_0048ac90@porsche@@YIIPAX0PBDI@Z` (`unsigned int __fastcall network_client_connect_0048ac90(void*, void*, const char*, unsigned int)`). [Scope evidence](scope-evidence.json) pins all 78 instructions, the body hash, 3 data relocations and 5 call relocations.

## Recovered behavior

A fastcall member with the receiver in ECX (`mov esi, ecx`), two stack arguments (`text` at `[esp+0x54]`, `port` at `[esp+0x58]`) and `ret 8`. It zeroes a 16-byte local block and calls `child_005a283c` (cdecl variadic) with `(text, "%d.%d.%d.%d.%d", &local12, &local8, &local4, &local0, &port)`. When the returned count is `>= 4` it masks the four local bytes to `0..255` and calls `formatter_entry_005a0fbf` with `"%d.%d.%d.%d"` into a stack buffer, then calls `network_address_parse_0055d5e0(self->[4], buffer, port, &local34)`. Otherwise it calls `network_address_parse_0055d5e0(self->[4], text, port, &local)`. Both paths then call `callee_0055d370(self->[4], &local, timer_rate_005deb48 << 4, 0)` and return its `EAX`. `self` is only read at `+4`; `timer_rate_005deb48` is read only.

## ABI and name

The requested mangling is `?network_client_connect_0048ac90@porsche@@YIIPAX0PBDI@Z` (`unsigned int __fastcall(void*, void*, const char*, unsigned int)`) and matches the canonical declaration in `porsche/network_constructors.hpp` and the Run1566 requester. `dumpbin /symbols` of the compiled body object shows exactly that symbol.

## State ownership

- Data cell `005deb48` (read only): canonical `porsche/file_events.hpp` `std::uint32_t timer_rate_005deb48`.
- Format strings `005d0670` (`"%d.%d.%d.%d"`) and `005d067c` (`"%d.%d.%d.%d.%d"`) have no canonical owner; they are fixture-defined as `network_format_four_005d0670` / `network_format_five_005d067c`.
- Callees: `child_005a283c` (Run1204 packet), `formatter_entry_005a0fbf` and `network_address_parse_0055d5e0` (canonical recovered `Porsche.exe/formatter_*.cpp` / `network_constructors.cpp` declarations), `callee_0055d370` (Run1602) all exist in the tree.

## Native proof

[Config](native-config.json), [fixture](native-fixture.cpp.in), authoritative [attempt 002 receipt](../../../../../local/experiments/v2-layer-0048ac90-1664/002/receipt.json): **80 cases at /Od + 80 at /O2 = 160 comparisons; 4/4 mutations detected** (`branch-flip`, `rate-scale`, `byte-mask`, `format-pointer`). Four x87 control words cross 20 scenarios covering both count branches, varied text strings, port values and timer rates; each case compares the whole arena, the ordered stub log (including string hash and varargs), the return register, x87 control/status/top, both live 80-bit registers, stack balance and nonvolatile registers.

Attempt 001 failed the `byte-mask` mutation: the stub did not write to the local pointer varargs, so the masked values were zero. The stub now writes deterministic scenario values through the pointer varargs.

## Failed attempts

- 001: `byte-mask` control undetected (see above).

## Admission

No unowned callee is exposed: all four callees have tree owners. The two format-string cells and `005deb48` are either fixture-defined or canonical. No startup or gameplay acceptance.
